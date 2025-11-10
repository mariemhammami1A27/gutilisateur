#include "gemployer.h"
#include "./ui_gemployer.h"
#include "connection.h"
#include <QMessageBox>
#include <QRegularExpression>
#include <QHeaderView>
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , nextUserId(1)
    , filterNom(true)
    , filterPrenom(true)
    , filterLogin(false)
    , filterRole(false)
{
    ui->setupUi(this);

    // Établir la connexion à la base de données
    Connection* conn = Connection::instance();
    if (conn->createConnect()) {
        qDebug() << "Connexion à la base de données réussie";
        loadUsersFromDatabase();
    } else {
        qDebug() << "Échec de la connexion à la base de données";
        QMessageBox::warning(this, "Erreur", "Impossible de se connecter à la base de données");
    }

    initializeTable();
    updateStatistics();

    connect(ui->lineEditSearch, &QLineEdit::textChanged, this, &MainWindow::on_lineEditSearch_textChanged);
    connect(ui->checkNom, &QCheckBox::stateChanged, this, &MainWindow::on_checkNom_stateChanged);
    connect(ui->checkPrenom, &QCheckBox::stateChanged, this, &MainWindow::on_checkPrenom_stateChanged);
    connect(ui->checkLogin, &QCheckBox::stateChanged, this, &MainWindow::on_checkLogin_stateChanged);
    connect(ui->checkRole, &QCheckBox::stateChanged, this, &MainWindow::on_checkRole_stateChanged);
    connect(ui->tableWidgetUsers, &QTableWidget::itemSelectionChanged, this, &MainWindow::on_tableWidgetUsers_itemSelectionChanged);

    ui->dateEditEmbauche->setDate(QDate::currentDate());
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::initializeTable()
{
    ui->tableWidgetUsers->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableWidgetUsers->setSelectionMode(QAbstractItemView::SingleSelection);
    ui->tableWidgetUsers->setAlternatingRowColors(true);
    ui->tableWidgetUsers->horizontalHeader()->setStretchLastSection(true);
}

void MainWindow::loadUsersFromDatabase()
{
    QSqlQuery query;
    if (query.exec("SELECT nom, prenom, login, mpd, dateambauche, salaire, role, statut FROM TABLE_UTILISATEUR")) {
        while (query.next()) {
            User user;
            user.id = nextUserId++;
            user.nom = query.value(0).toString();
            user.prenom = query.value(1).toString();
            user.login = query.value(2).toString();
            user.mdp = query.value(3).toString();
            user.dateEmbauche = query.value(4).toDate();
            user.salaire = QString::number(query.value(5).toDouble()) + " €";
            user.role = query.value(6).toString();
            user.statut = query.value(7).toString();

            usersList.append(user);
            addUserToTable(user);
        }
    } else {
        qDebug() << "Erreur lors du chargement des utilisateurs:" << query.lastError().text();
    }
}

bool MainWindow::saveUserToDatabase(const User &user)
{
    QSqlQuery query;
    query.prepare("INSERT INTO TABLE_UTILISATEUR (nom, prenom, login, mpd, dateambauche, salaire, role, statut) "
                  "VALUES (:nom, :prenom, :login, :mpd, :dateambauche, :salaire, :role, :statut)");

    query.bindValue(":nom", user.nom);
    query.bindValue(":prenom", user.prenom);
    query.bindValue(":login", user.login);
    query.bindValue(":mpd", user.mdp);
    query.bindValue(":dateambauche", user.dateEmbauche);

    // Extraire la valeur numérique du salaire
    QString salaireStr = user.salaire;
    salaireStr.remove(" €").remove(" - ").split(" ")[0];
    double salaire = salaireStr.toDouble();
    query.bindValue(":salaire", salaire);

    query.bindValue(":role", user.role);
    query.bindValue(":statut", user.statut);

    if (query.exec()) {
        return true;
    } else {
        qDebug() << "Erreur lors de l'insertion:" << query.lastError().text();
        return false;
    }
}

bool MainWindow::deleteUserFromDatabase(const QString &login)
{
    QSqlQuery query;
    query.prepare("DELETE FROM TABLE_UTILISATEUR WHERE login = :login");
    query.bindValue(":login", login);

    if (query.exec()) {
        return true;
    } else {
        qDebug() << "Erreur lors de la suppression:" << query.lastError().text();
        return false;
    }
}

void MainWindow::addUserToTable(const User &user)
{
    int row = ui->tableWidgetUsers->rowCount();
    ui->tableWidgetUsers->insertRow(row);

    ui->tableWidgetUsers->setItem(row, 0, new QTableWidgetItem(QString::number(user.id)));
    ui->tableWidgetUsers->setItem(row, 1, new QTableWidgetItem(user.nom));
    ui->tableWidgetUsers->setItem(row, 2, new QTableWidgetItem(user.prenom));
    ui->tableWidgetUsers->setItem(row, 3, new QTableWidgetItem(user.login));
    ui->tableWidgetUsers->setItem(row, 4, new QTableWidgetItem(user.role));
    ui->tableWidgetUsers->setItem(row, 5, new QTableWidgetItem(user.statut));
    ui->tableWidgetUsers->setItem(row, 6, new QTableWidgetItem(user.dateEmbauche.toString("dd/MM/yyyy")));

    QPushButton *btnSupprimer = new QPushButton("🗑️ Supprimer");
    btnSupprimer->setStyleSheet("QPushButton { background-color: #f44336; color: white; border-radius: 4px; padding: 4px; }");
    connect(btnSupprimer, &QPushButton::clicked, [this, user]() {
        if (deleteUserFromDatabase(user.login)) {
            for (int i = 0; i < usersList.size(); ++i) {
                if (usersList[i].id == user.id) {
                    usersList.removeAt(i);
                    break;
                }
            }

            for (int row = 0; row < ui->tableWidgetUsers->rowCount(); ++row) {
                if (ui->tableWidgetUsers->item(row, 0)->text().toInt() == user.id) {
                    ui->tableWidgetUsers->removeRow(row);
                    break;
                }
            }

            updateStatistics();
            QMessageBox::information(this, "Succès", "Utilisateur supprimé avec succès!");
        } else {
            QMessageBox::warning(this, "Erreur", "Erreur lors de la suppression de l'utilisateur");
        }
    });

    ui->tableWidgetUsers->setCellWidget(row, 7, btnSupprimer);
}

void MainWindow::updateStatistics()
{
    int totalUsers = usersList.size();
    int activeUsers = 0;
    int opticienCount = 0;
    int assistantCount = 0;

    for (const User &user : usersList) {
        if (user.statut == "Actif") {
            activeUsers++;
        }
        if (user.role == "Opticien") {
            opticienCount++;
        } else if (user.role == "Assistant") {
            assistantCount++;
        }
    }

    int inactiveUsers = totalUsers - activeUsers;

    ui->labelTotalUsers->setText(QString("Total utilisateurs: %1").arg(totalUsers));
    ui->labelActiveUsers->setText(QString("Utilisateurs actifs: %1").arg(activeUsers));
    ui->labelInactiveUsers->setText(QString("Utilisateurs inactifs: %1").arg(inactiveUsers));
    ui->labelRoleDistribution->setText(QString("Opticiens: %1 | Assistants: %2").arg(opticienCount).arg(assistantCount));
}

void MainWindow::on_btnAjouter_clicked()
{
    if (ui->lineEditNom->text().isEmpty() || ui->lineEditPrenom->text().isEmpty() ||
        ui->lineEditLogin->text().isEmpty() || ui->lineEditMdp->text().isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez remplir tous les champs obligatoires!");
        return;
    }

    User newUser = getFormData();
    newUser.id = nextUserId++;

    if (saveUserToDatabase(newUser)) {
        usersList.append(newUser);
        addUserToTable(newUser);
        updateStatistics();
        clearForm();
        QMessageBox::information(this, "Succès", "Utilisateur ajouté avec succès!");
    } else {
        QMessageBox::warning(this, "Erreur", "Erreur lors de l'ajout de l'utilisateur à la base de données");
    }
}

void MainWindow::on_btnReinitMdp_clicked()
{
    QList<QTableWidgetItem *> selectedItems = ui->tableWidgetUsers->selectedItems();
    if (selectedItems.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez sélectionner un utilisateur à supprimer!");
        return;
    }

    int row = selectedItems.first()->row();
    QString login = ui->tableWidgetUsers->item(row, 3)->text();
    int userId = ui->tableWidgetUsers->item(row, 0)->text().toInt();

    if (deleteUserFromDatabase(login)) {
        for (int i = 0; i < usersList.size(); ++i) {
            if (usersList[i].id == userId) {
                usersList.removeAt(i);
                break;
            }
        }

        ui->tableWidgetUsers->removeRow(row);
        updateStatistics();
        QMessageBox::information(this, "Succès", "Utilisateur supprimé avec succès!");
    } else {
        QMessageBox::warning(this, "Erreur", "Erreur lors de la suppression de l'utilisateur");
    }
}

// Les autres méthodes restent inchangées...
void MainWindow::on_btnGenererPDF_clicked()
{
    QMessageBox::information(this, "Génération PDF", "Fonctionnalité PDF en cours de développement...");
}

void MainWindow::on_btnApplySort_clicked()
{
    sortTable();
}

void MainWindow::on_btnResetSort_clicked()
{
    ui->comboBoxSortField->setCurrentIndex(0);
    ui->radioSortAsc->setChecked(true);
    ui->tableWidgetUsers->setRowCount(0);
    for (const User &user : usersList) {
        addUserToTable(user);
    }
}

void MainWindow::on_lineEditSearch_textChanged(const QString &text)
{
    filterTable(text);
}

void MainWindow::on_checkNom_stateChanged(int state)
{
    filterNom = (state == Qt::Checked);
    filterTable(ui->lineEditSearch->text());
}

void MainWindow::on_checkPrenom_stateChanged(int state)
{
    filterPrenom = (state == Qt::Checked);
    filterTable(ui->lineEditSearch->text());
}

void MainWindow::on_checkLogin_stateChanged(int state)
{
    filterLogin = (state == Qt::Checked);
    filterTable(ui->lineEditSearch->text());
}

void MainWindow::on_checkRole_stateChanged(int state)
{
    filterRole = (state == Qt::Checked);
    filterTable(ui->lineEditSearch->text());
}

void MainWindow::filterTable(const QString &searchText)
{
    if (searchText.isEmpty()) {
        ui->tableWidgetUsers->setRowCount(0);
        for (const User &user : usersList) {
            addUserToTable(user);
        }
        return;
    }

    ui->tableWidgetUsers->setRowCount(0);
    for (const User &user : usersList) {
        bool matches = false;
        QString searchLower = searchText.toLower();

        if (filterNom && user.nom.toLower().contains(searchLower)) {
            matches = true;
        }
        if (filterPrenom && user.prenom.toLower().contains(searchLower)) {
            matches = true;
        }
        if (filterLogin && user.login.toLower().contains(searchLower)) {
            matches = true;
        }
        if (filterRole && user.role.toLower().contains(searchLower)) {
            matches = true;
        }

        if (matches) {
            addUserToTable(user);
        }
    }
}

void MainWindow::sortTable()
{
    QString sortField = ui->comboBoxSortField->currentText();
    bool ascending = ui->radioSortAsc->isChecked();

    for (int i = 0; i < usersList.size() - 1; ++i) {
        for (int j = 0; j < usersList.size() - i - 1; ++j) {
            bool shouldSwap = false;

            if (sortField == "ID") {
                shouldSwap = ascending ? (usersList[j].id > usersList[j+1].id) : (usersList[j].id < usersList[j+1].id);
            } else if (sortField == "Nom") {
                shouldSwap = ascending ? (usersList[j].nom > usersList[j+1].nom) : (usersList[j].nom < usersList[j+1].nom);
            } else if (sortField == "Prénom") {
                shouldSwap = ascending ? (usersList[j].prenom > usersList[j+1].prenom) : (usersList[j].prenom < usersList[j+1].prenom);
            } else if (sortField == "Date d'embauche") {
                shouldSwap = ascending ? (usersList[j].dateEmbauche > usersList[j+1].dateEmbauche) : (usersList[j].dateEmbauche < usersList[j+1].dateEmbauche);
            } else if (sortField == "Rôle") {
                shouldSwap = ascending ? (usersList[j].role > usersList[j+1].role) : (usersList[j].role < usersList[j+1].role);
            } else if (sortField == "Statut") {
                shouldSwap = ascending ? (usersList[j].statut > usersList[j+1].statut) : (usersList[j].statut < usersList[j+1].statut);
            } else if (sortField == "Salaire") {
                shouldSwap = ascending ? (usersList[j].salaire > usersList[j+1].salaire) : (usersList[j].salaire < usersList[j+1].salaire);
            }

            if (shouldSwap) {
                usersList.swapItemsAt(j, j+1);
            }
        }
    }

    ui->tableWidgetUsers->setRowCount(0);
    for (const User &user : usersList) {
        addUserToTable(user);
    }
}

void MainWindow::clearForm()
{
    ui->lineEditNom->clear();
    ui->lineEditPrenom->clear();
    ui->lineEditLogin->clear();
    ui->lineEditMdp->clear();
    ui->dateEditEmbauche->setDate(QDate::currentDate());
    ui->comboBoxSalaire->setCurrentIndex(0);
    ui->radioOpticien->setChecked(true);
    ui->radioActif->setChecked(true);
}

MainWindow::User MainWindow::getFormData()
{
    User user;
    user.nom = ui->lineEditNom->text();
    user.prenom = ui->lineEditPrenom->text();
    user.login = ui->lineEditLogin->text();
    user.mdp = ui->lineEditMdp->text();
    user.dateEmbauche = ui->dateEditEmbauche->date();
    user.salaire = ui->comboBoxSalaire->currentText();
    user.role = ui->radioOpticien->isChecked() ? "Opticien" : "Assistant";
    user.statut = ui->radioActif->isChecked() ? "Actif" : "Inactif";

    return user;
}

QString MainWindow::generatePassword()
{
    return "TempPass123";
}

void MainWindow::on_btnUtilisateur_clicked()
{
    QMessageBox::information(this, "Navigation", "Vous êtes déjà dans la gestion des utilisateurs");
}

void MainWindow::on_btnClient_clicked()
{
    QMessageBox::information(this, "Navigation", "Redirection vers la gestion des clients...");
}

void MainWindow::on_btnRendezVous_clicked()
{
    QMessageBox::information(this, "Navigation", "Redirection vers la gestion des rendez-vous...");
}

void MainWindow::on_btnProduit_clicked()
{
    QMessageBox::information(this, "Navigation", "Redirection vers la gestion des produits...");
}

void MainWindow::on_btnFournisseur_clicked()
{
    QMessageBox::information(this, "Navigation", "Redirection vers la gestion des fournisseurs...");
}

void MainWindow::on_tableWidgetUsers_itemSelectionChanged()
{
}

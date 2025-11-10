#ifndef GEMPLOYER_H
#define GEMPLOYER_H

#include <QMainWindow>
#include <QTableWidgetItem>
#include <QRadioButton>
#include <QDate>
#include <QtSql>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnAjouter_clicked();
    void on_btnReinitMdp_clicked();
    void on_btnGenererPDF_clicked();
    void on_btnApplySort_clicked();
    void on_btnResetSort_clicked();
    void on_lineEditSearch_textChanged(const QString &text);
    void on_checkNom_stateChanged(int state);
    void on_checkPrenom_stateChanged(int state);
    void on_checkLogin_stateChanged(int state);
    void on_checkRole_stateChanged(int state);
    void on_btnUtilisateur_clicked();
    void on_btnClient_clicked();
    void on_btnRendezVous_clicked();
    void on_btnProduit_clicked();
    void on_btnFournisseur_clicked();
    void on_tableWidgetUsers_itemSelectionChanged();

private:
    Ui::MainWindow *ui;

    struct User {
        int id;
        QString nom;
        QString prenom;
        QString login;
        QString mdp;
        QDate dateEmbauche;
        QString salaire;
        QString role;
        QString statut;
    };

    QList<User> usersList;
    int nextUserId;
    bool filterNom;
    bool filterPrenom;
    bool filterLogin;
    bool filterRole;

    void initializeTable();
    void addUserToTable(const User &user);
    void updateStatistics();
    void filterTable(const QString &searchText);
    void sortTable();
    void clearForm();
    User getFormData();
    QString generatePassword();
    bool saveUserToDatabase(const User &user);
    bool deleteUserFromDatabase(const QString &login);
    void loadUsersFromDatabase();
};

#endif // GEMPLOYER_H

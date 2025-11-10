/********************************************************************************
** Form generated from reading UI file 'gemployer.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GEMPLOYER_H
#define UI_GEMPLOYER_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *mainHorizontalLayout;
    QVBoxLayout *sidebarLayout;
    QLabel *sidebarLogo;
    QPushButton *btnUtilisateur;
    QPushButton *btnClient;
    QPushButton *btnRendezVous;
    QPushButton *btnProduit;
    QPushButton *btnFournisseur;
    QSpacerItem *sidebarSpacer;
    QVBoxLayout *contentLayout;
    QGroupBox *formGroupBox;
    QGridLayout *formGridLayout;
    QLabel *labelNom;
    QLineEdit *lineEditNom;
    QLabel *labelPrenom;
    QLineEdit *lineEditPrenom;
    QLabel *labelLogin;
    QLineEdit *lineEditLogin;
    QLabel *labelMdp;
    QLineEdit *lineEditMdp;
    QLabel *labelDate;
    QDateEdit *dateEditEmbauche;
    QLabel *labelSalaire;
    QComboBox *comboBoxSalaire;
    QGroupBox *roleGroupBox;
    QHBoxLayout *roleLayout;
    QRadioButton *radioOpticien;
    QRadioButton *radioAssistant;
    QGroupBox *statusGroupBox;
    QHBoxLayout *statusLayout;
    QRadioButton *radioActif;
    QRadioButton *radioInactif;
    QHBoxLayout *buttonsLayout;
    QPushButton *btnAjouter;
    QPushButton *btnReinitMdp;
    QPushButton *btnGenererPDF;
    QGroupBox *searchGroupBox;
    QHBoxLayout *searchLayout;
    QLabel *labelSearch;
    QLineEdit *lineEditSearch;
    QLabel *labelFilterBy;
    QCheckBox *checkNom;
    QCheckBox *checkPrenom;
    QCheckBox *checkLogin;
    QCheckBox *checkRole;
    QHBoxLayout *tableStatsLayout;
    QTableWidget *tableWidgetUsers;
    QGroupBox *statsGroupBox;
    QVBoxLayout *statsLayout;
    QLabel *labelChartPlaceholder;
    QLabel *labelTotalUsers;
    QLabel *labelActiveUsers;
    QLabel *labelInactiveUsers;
    QLabel *labelRoleDistribution;
    QSpacerItem *statsSpacer;
    QGroupBox *sortGroupBox;
    QHBoxLayout *sortLayout;
    QLabel *labelSortBy;
    QComboBox *comboBoxSortField;
    QRadioButton *radioSortAsc;
    QRadioButton *radioSortDesc;
    QPushButton *btnApplySort;
    QPushButton *btnResetSort;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1600, 900);
        MainWindow->setMinimumSize(QSize(1400, 800));
        MainWindow->setStyleSheet(QString::fromUtf8("/* ===== FEN\303\212TRE PRINCIPALE ===== */\n"
"QMainWindow {\n"
"    background: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:1,\n"
"        stop:0 #e3f2fd,\n"
"        stop:1 #bbdefb\n"
"    );\n"
"}\n"
"\n"
"QWidget#centralwidget {\n"
"    background: transparent;\n"
"}\n"
"\n"
"/* ===== SIDEBAR ===== */\n"
"QWidget#sidebarWidget {\n"
"    background: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:0,\n"
"        stop:0 #1565c0,\n"
"        stop:1 #1976d2\n"
"    );\n"
"    border-right: 2px solid #0d47a1;\n"
"}\n"
"\n"
"QLabel#sidebarLogo {\n"
"    font-size: 24pt;\n"
"    color: white;\n"
"    background: transparent;\n"
"    border-bottom: 1px solid rgba(255,255,255,0.2);\n"
"    padding: 10px;\n"
"}\n"
"\n"
"/* Boutons sidebar */\n"
"QPushButton[text=\"\360\237\221\244\"], \n"
"QPushButton[text=\"\360\237\221\245\"], \n"
"QPushButton[text=\"\360\237\223\205\"], \n"
"QPushButton[text=\"\360\237\233\215\357\270\217\"], \n"
"QPushButton[text=\"\360\237\217\242\"] {\n"
"    background: rgba(255,255,2"
                        "55,0.15);\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 15px 5px;\n"
"    font-size: 16pt;\n"
"    margin: 2px 5px;\n"
"}\n"
"\n"
"QPushButton[text=\"\360\237\221\244\"]:hover, \n"
"QPushButton[text=\"\360\237\221\245\"]:hover, \n"
"QPushButton[text=\"\360\237\223\205\"]:hover, \n"
"QPushButton[text=\"\360\237\233\215\357\270\217\"]:hover, \n"
"QPushButton[text=\"\360\237\217\242\"]:hover {\n"
"    background: rgba(255,255,255,0.25);\n"
"}\n"
"\n"
"QPushButton[text=\"\360\237\221\244\"]:pressed, \n"
"QPushButton[text=\"\360\237\221\245\"]:pressed, \n"
"QPushButton[text=\"\360\237\223\205\"]:pressed, \n"
"QPushButton[text=\"\360\237\233\215\357\270\217\"]:pressed, \n"
"QPushButton[text=\"\360\237\217\242\"]:pressed {\n"
"    background: rgba(255,255,255,0.35);\n"
"}\n"
"\n"
"QPushButton[text=\"\360\237\221\244\"]:checked {\n"
"    background: rgba(255,255,255,0.4);\n"
"    border: 1px solid rgba(255,255,255,0.6);\n"
"}\n"
"\n"
"/* ===== GROUPBOX ===== */\n"
"QGroupBox "
                        "{\n"
"    border: 2px solid #1565c0;\n"
"    border-radius: 8px;\n"
"    margin-top: 10px;\n"
"    background-color: rgba(255, 255, 255, 220);\n"
"    font: bold 12px \"Segoe UI\";\n"
"    color: #0d47a1;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"    padding: 5px 15px;\n"
"    background: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:0,\n"
"        stop:0 #42a5f5,\n"
"        stop:1 #1565c0\n"
"    );\n"
"    color: white;\n"
"    border-radius: 4px;\n"
"    font: bold 13px \"Segoe UI\";\n"
"    margin-left: 10px;\n"
"}\n"
"\n"
"/* Groupboxes sp\303\251cifiques pour r\303\264le et statut */\n"
"QGroupBox#roleGroupBox, QGroupBox#statusGroupBox {\n"
"    background-color: rgba(255, 255, 255, 200);\n"
"    border: 1px solid #90caf9;\n"
"    min-height: 70px;\n"
"}\n"
"\n"
"QGroupBox#roleGroupBox::title, QGroupBox#statusGroupBox::title {\n"
"    background: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:0,\n"
"      "
                        "  stop:0 #64b5f6,\n"
"        stop:1 #42a5f5\n"
"    );\n"
"    font: bold 12px \"Segoe UI\";\n"
"    padding: 3px 10px;\n"
"}\n"
"\n"
"/* ===== ZONE TRI AVANC\303\211 ===== */\n"
"QGroupBox#sortGroupBox {\n"
"    background-color: rgba(255, 255, 255, 220);\n"
"    border: 2px solid #1976d2;\n"
"    max-height: 80px;\n"
"}\n"
"\n"
"QGroupBox#sortGroupBox::title {\n"
"    background: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:0,\n"
"        stop:0 #42a5f5,\n"
"        stop:1 #1565c0\n"
"    );\n"
"    color: white;\n"
"    font: bold 12px \"Segoe UI\";\n"
"}\n"
"\n"
"/* ===== LABELS ===== */\n"
"QLabel {\n"
"    color: #0d47a1;\n"
"    font: 11pt \"Segoe UI\";\n"
"    background: transparent;\n"
"}\n"
"\n"
"/* Labels dans le formulaire */\n"
"QLabel#labelNom, QLabel#labelPrenom, QLabel#labelLogin, QLabel#labelMdp,\n"
"QLabel#labelDate, QLabel#labelSalaire {\n"
"    font: bold 11pt \"Segoe UI\";\n"
"    color: #1565c0;\n"
"    padding: 2px 5px;\n"
"}\n"
"\n"
"/* Labels dans la zone de recherche */\n"
"QLa"
                        "bel#labelSearch, QLabel#labelFilterBy, QLabel#labelSortBy {\n"
"    font: bold 11pt \"Segoe UI\";\n"
"    color: #0d47a1;\n"
"}\n"
"\n"
"/* Labels des statistiques */\n"
"QLabel#labelTotalUsers, QLabel#labelActiveUsers, QLabel#labelInactiveUsers,\n"
"QLabel#labelRoleDistribution {\n"
"    font: 11pt \"Segoe UI\";\n"
"    color: #37474f;\n"
"    background: rgba(255,255,255,0.7);\n"
"    border-radius: 5px;\n"
"    padding: 8px;\n"
"    margin: 2px 5px;\n"
"}\n"
"\n"
"QLabel#labelActiveUsers {\n"
"    color: #2e7d32;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QLabel#labelInactiveUsers {\n"
"    color: #c62828;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QLabel#labelChartPlaceholder {\n"
"    background: #f5f5f5;\n"
"    border: 2px dashed #90a4ae;\n"
"    border-radius: 10px;\n"
"    color: #546e7a;\n"
"    font: italic 10pt \"Segoe UI\";\n"
"}\n"
"\n"
"/* ===== LINEEDIT ===== */\n"
"QLineEdit {\n"
"    border: 1px solid #90caf9;\n"
"    border-radius: 5px;\n"
"    padding: 8px 12px;\n"
"    background: #ffffff;\n"
""
                        "    font: 11pt \"Segoe UI\";\n"
"    color: #263238;\n"
"    selection-background-color: #bbdefb;\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #1e88e5;\n"
"    background: #e3f2fd;\n"
"}\n"
"\n"
"QLineEdit:hover {\n"
"    border: 1px solid #64b5f6;\n"
"}\n"
"\n"
"QLineEdit::placeholder {\n"
"    color: #90a4ae;\n"
"    font-style: italic;\n"
"}\n"
"\n"
"/* Champ de recherche sp\303\251cifique */\n"
"QLineEdit#lineEditSearch {\n"
"    border: 2px solid #42a5f5;\n"
"    background: #fafafa;\n"
"}\n"
"\n"
"QLineEdit#lineEditSearch:focus {\n"
"    border: 2px solid #1565c0;\n"
"    background: #e3f2fd;\n"
"}\n"
"\n"
"/* ===== COMBOBOX ===== */\n"
"QComboBox {\n"
"    border: 1px solid #90caf9;\n"
"    border-radius: 5px;\n"
"    padding: 8px 12px;\n"
"    background: #ffffff;\n"
"    font: 11pt \"Segoe UI\";\n"
"    color: #263238;\n"
"    min-height: 20px;\n"
"}\n"
"\n"
"QComboBox:focus {\n"
"    border: 2px solid #1e88e5;\n"
"}\n"
"\n"
"QComboBox:hover {\n"
"    border: 1px solid #64b5f6;\n"
"}\n"
""
                        "\n"
"QComboBox::drop-down {\n"
"    border: none;\n"
"    width: 20px;\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: none;\n"
"    border-left: 4px solid transparent;\n"
"    border-right: 4px solid transparent;\n"
"    border-top: 4px solid #1565c0;\n"
"    width: 0px;\n"
"    height: 0px;\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    border: 1px solid #90caf9;\n"
"    background: white;\n"
"    selection-background-color: #bbdefb;\n"
"    font: 11pt \"Segoe UI\";\n"
"}\n"
"\n"
"/* ===== BOUTONS ===== */\n"
"QPushButton {\n"
"    background-color: qlineargradient(\n"
"        x1:0, y1:0, x2:0, y2:1,\n"
"        stop:0 #42a5f5,\n"
"        stop:1 #1565c0\n"
"    );\n"
"    color: white;\n"
"    border-radius: 8px;\n"
"    padding: 8px 16px;\n"
"    font: bold 11pt \"Segoe UI\";\n"
"    border: 1px solid #1565c0;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: qlineargradient(\n"
"        x1:0, y1:0, x2:0, y2:1,\n"
"        stop:0 #64b5f6,\n"
"        stop:1 #1e88e5\n"
"    );\n"
"  "
                        "  border: 1px solid #1976d2;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: qlineargradient(\n"
"        x1:0, y1:0, x2:0, y2:1,\n"
"        stop:0 #1565c0,\n"
"        stop:1 #0d47a1\n"
"    );\n"
"    border: 1px solid #0d47a1;\n"
"}\n"
"\n"
"/* Boutons sp\303\251cifiques avec ic\303\264nes */\n"
"QPushButton[text*=\"\342\236\225\"] {\n"
"    background-color: qlineargradient(\n"
"        x1:0, y1:0, x2:0, y2:1,\n"
"        stop:0 #4caf50,\n"
"        stop:1 #2e7d32\n"
"    );\n"
"    border: 1px solid #2e7d32;\n"
"}\n"
"\n"
"QPushButton[text*=\"\360\237\224\204\"] {\n"
"    background-color: qlineargradient(\n"
"        x1:0, y1:0, x2:0, y2:1,\n"
"        stop:0 #ff9800,\n"
"        stop:1 #ef6c00\n"
"    );\n"
"    border: 1px solid #ef6c00;\n"
"}\n"
"\n"
"QPushButton[text*=\"\360\237\223\212\"] {\n"
"    background-color: qlineargradient(\n"
"        x1:0, y1:0, x2:0, y2:1,\n"
"        stop:0 #f44336,\n"
"        stop:1 #c62828\n"
"    );\n"
"    border: 1px solid #c62828;\n"
"}\n"
"\n"
"/"
                        "* ===== TABLE WIDGET ===== */\n"
"QTableWidget {\n"
"    border: 1px solid #90caf9;\n"
"    border-radius: 6px;\n"
"    gridline-color: #bbdefb;\n"
"    background-color: #ffffff;\n"
"    font: 10pt \"Segoe UI\";\n"
"    alternate-background-color: #f5f5f5;\n"
"}\n"
"\n"
"QTableWidget::item {\n"
"    padding: 8px;\n"
"    border-bottom: 1px solid #e0e0e0;\n"
"}\n"
"\n"
"QTableWidget::item:selected {\n"
"    background: #bbdefb;\n"
"    color: #0d47a1;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QHeaderView::section {\n"
"    background-color: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:0,\n"
"        stop:0 #1e88e5,\n"
"        stop:1 #1565c0\n"
"    );\n"
"    color: white;\n"
"    padding: 8px;\n"
"    border: none;\n"
"    font: bold 10pt \"Segoe UI\";\n"
"}\n"
"\n"
"/* Colonne Action */\n"
"QTableWidget::item:last {\n"
"    background: #ffebee;\n"
"}\n"
"\n"
"/* ===== RADIOBUTTON ===== */\n"
"QRadioButton {\n"
"    color: #1565c0;\n"
"    font: 11pt \"Segoe UI\";\n"
"    spacing: 8px;\n"
"    backgroun"
                        "d: transparent;\n"
"}\n"
"\n"
"QRadioButton::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 2px solid #90caf9;\n"
"    border-radius: 8px;\n"
"    background: white;\n"
"}\n"
"\n"
"QRadioButton::indicator:checked {\n"
"    background-color: #1e88e5;\n"
"    border: 2px solid #0d47a1;\n"
"}\n"
"\n"
"QRadioButton::indicator:unchecked:hover {\n"
"    background: #e3f2fd;\n"
"    border: 2px solid #64b5f6;\n"
"}\n"
"\n"
"QRadioButton::indicator:checked:hover {\n"
"    background: #42a5f5;\n"
"    border: 2px solid #1565c0;\n"
"}\n"
"\n"
"/* ===== CHECKBOX ===== */\n"
"QCheckBox {\n"
"    color: #1565c0;\n"
"    font: 10pt \"Segoe UI\";\n"
"    spacing: 6px;\n"
"    background: transparent;\n"
"}\n"
"\n"
"QCheckBox::indicator {\n"
"    width: 14px;\n"
"    height: 14px;\n"
"    border: 1px solid #90caf9;\n"
"    border-radius: 3px;\n"
"    background: white;\n"
"}\n"
"\n"
"QCheckBox::indicator:checked {\n"
"    background: #42a5f5;\n"
"    border: 1px solid #1565c0;\n"
"}\n"
"\n"
"QCheckBox:"
                        ":indicator:unchecked:hover {\n"
"    background: #e3f2fd;\n"
"    border: 1px solid #64b5f6;\n"
"}\n"
"\n"
"/* ===== DATE EDIT ===== */\n"
"QDateEdit {\n"
"    border: 1px solid #90caf9;\n"
"    border-radius: 5px;\n"
"    padding: 6px;\n"
"    background: #ffffff;\n"
"    font: 11pt \"Segoe UI\";\n"
"    color: #263238;\n"
"}\n"
"\n"
"QDateEdit:focus {\n"
"    border: 2px solid #1e88e5;\n"
"    background: #e3f2fd;\n"
"}\n"
"\n"
"QDateEdit::drop-down {\n"
"    border: none;\n"
"    width: 20px;\n"
"}\n"
"\n"
"/* ===== SPACERS ===== */\n"
"QSpacerItem {\n"
"    background: transparent;\n"
"}\n"
"\n"
"/* ===== ZONE STATISTIQUES ===== */\n"
"QGroupBox#statsGroupBox {\n"
"    background-color: rgba(255, 255, 255, 240);\n"
"    border: 2px solid #42a5f5;\n"
"}\n"
"\n"
"QGroupBox#statsGroupBox::title {\n"
"    background: qlineargradient(\n"
"        x1:0, y1:0, x2:1, y2:0,\n"
"        stop:0 #66bb6a,\n"
"        stop:1 #4caf50\n"
"    );\n"
"    color: white;\n"
"}\n"
"\n"
"/* ===== SCROLLBARS ===== */\n"
"QScroll"
                        "Bar:vertical {\n"
"    border: none;\n"
"    background: #f1f1f1;\n"
"    width: 10px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: #90caf9;\n"
"    border-radius: 5px;\n"
"    min-height: 20px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical:hover {\n"
"    background: #64b5f6;\n"
"}\n"
"\n"
"QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical {\n"
"    border: none;\n"
"    background: none;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        mainHorizontalLayout = new QHBoxLayout(centralwidget);
        mainHorizontalLayout->setObjectName("mainHorizontalLayout");
        sidebarLayout = new QVBoxLayout();
        sidebarLayout->setObjectName("sidebarLayout");
        sidebarLogo = new QLabel(centralwidget);
        sidebarLogo->setObjectName("sidebarLogo");
        sidebarLogo->setMinimumSize(QSize(0, 60));
        sidebarLogo->setStyleSheet(QString::fromUtf8("font-size: 24pt; color: white; padding: 10px;"));
        sidebarLogo->setAlignment(Qt::AlignmentFlag::AlignCenter);

        sidebarLayout->addWidget(sidebarLogo);

        btnUtilisateur = new QPushButton(centralwidget);
        btnUtilisateur->setObjectName("btnUtilisateur");
        btnUtilisateur->setStyleSheet(QString::fromUtf8("\n"
"QPushButton {\n"
"    background: rgba(255,255,255,0.2); \n"
"    color: white; \n"
"    border: none; \n"
"    border-radius: 8px; \n"
"    padding: 15px 5px; \n"
"    font-size: 16pt;\n"
"    margin: 2px 5px;\n"
"}\n"
"QPushButton:hover { background: rgba(255,255,255,0.3); }\n"
"QPushButton:pressed { background: rgba(255,255,255,0.4); }\n"
"QPushButton:checked { background: rgba(255,255,255,0.5); }\n"
"         "));
        btnUtilisateur->setCheckable(true);
        btnUtilisateur->setChecked(true);

        sidebarLayout->addWidget(btnUtilisateur);

        btnClient = new QPushButton(centralwidget);
        btnClient->setObjectName("btnClient");
        btnClient->setStyleSheet(QString::fromUtf8("\n"
"QPushButton {\n"
"    background: rgba(255,255,255,0.1); \n"
"    color: white; \n"
"    border: none; \n"
"    border-radius: 8px; \n"
"    padding: 15px 5px; \n"
"    font-size: 16pt;\n"
"    margin: 2px 5px;\n"
"}\n"
"QPushButton:hover { background: rgba(255,255,255,0.2); }\n"
"         "));
        btnClient->setCheckable(true);

        sidebarLayout->addWidget(btnClient);

        btnRendezVous = new QPushButton(centralwidget);
        btnRendezVous->setObjectName("btnRendezVous");
        btnRendezVous->setStyleSheet(QString::fromUtf8("\n"
"QPushButton {\n"
"    background: rgba(255,255,255,0.1); \n"
"    color: white; \n"
"    border: none; \n"
"    border-radius: 8px; \n"
"    padding: 15px 5px; \n"
"    font-size: 16pt;\n"
"    margin: 2px 5px;\n"
"}\n"
"QPushButton:hover { background: rgba(255,255,255,0.2); }\n"
"         "));
        btnRendezVous->setCheckable(true);

        sidebarLayout->addWidget(btnRendezVous);

        btnProduit = new QPushButton(centralwidget);
        btnProduit->setObjectName("btnProduit");
        btnProduit->setStyleSheet(QString::fromUtf8("\n"
"QPushButton {\n"
"    background: rgba(255,255,255,0.1); \n"
"    color: white; \n"
"    border: none; \n"
"    border-radius: 8px; \n"
"    padding: 15px 5px; \n"
"    font-size: 16pt;\n"
"    margin: 2px 5px;\n"
"}\n"
"QPushButton:hover { background: rgba(255,255,255,0.2); }\n"
"         "));
        btnProduit->setCheckable(true);

        sidebarLayout->addWidget(btnProduit);

        btnFournisseur = new QPushButton(centralwidget);
        btnFournisseur->setObjectName("btnFournisseur");
        btnFournisseur->setStyleSheet(QString::fromUtf8("\n"
"QPushButton {\n"
"    background: rgba(255,255,255,0.1); \n"
"    color: white; \n"
"    border: none; \n"
"    border-radius: 8px; \n"
"    padding: 15px 5px; \n"
"    font-size: 16pt;\n"
"    margin: 2px 5px;\n"
"}\n"
"QPushButton:hover { background: rgba(255,255,255,0.2); }\n"
"         "));
        btnFournisseur->setCheckable(true);

        sidebarLayout->addWidget(btnFournisseur);

        sidebarSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        sidebarLayout->addItem(sidebarSpacer);


        mainHorizontalLayout->addLayout(sidebarLayout);

        contentLayout = new QVBoxLayout();
        contentLayout->setObjectName("contentLayout");
        formGroupBox = new QGroupBox(centralwidget);
        formGroupBox->setObjectName("formGroupBox");
        formGroupBox->setMinimumSize(QSize(0, 200));
        formGridLayout = new QGridLayout(formGroupBox);
        formGridLayout->setObjectName("formGridLayout");
        labelNom = new QLabel(formGroupBox);
        labelNom->setObjectName("labelNom");

        formGridLayout->addWidget(labelNom, 0, 0, 1, 1);

        lineEditNom = new QLineEdit(formGroupBox);
        lineEditNom->setObjectName("lineEditNom");

        formGridLayout->addWidget(lineEditNom, 0, 1, 1, 1);

        labelPrenom = new QLabel(formGroupBox);
        labelPrenom->setObjectName("labelPrenom");

        formGridLayout->addWidget(labelPrenom, 0, 2, 1, 1);

        lineEditPrenom = new QLineEdit(formGroupBox);
        lineEditPrenom->setObjectName("lineEditPrenom");

        formGridLayout->addWidget(lineEditPrenom, 0, 3, 1, 1);

        labelLogin = new QLabel(formGroupBox);
        labelLogin->setObjectName("labelLogin");

        formGridLayout->addWidget(labelLogin, 1, 0, 1, 1);

        lineEditLogin = new QLineEdit(formGroupBox);
        lineEditLogin->setObjectName("lineEditLogin");

        formGridLayout->addWidget(lineEditLogin, 1, 1, 1, 1);

        labelMdp = new QLabel(formGroupBox);
        labelMdp->setObjectName("labelMdp");

        formGridLayout->addWidget(labelMdp, 1, 2, 1, 1);

        lineEditMdp = new QLineEdit(formGroupBox);
        lineEditMdp->setObjectName("lineEditMdp");
        lineEditMdp->setEchoMode(QLineEdit::EchoMode::Password);

        formGridLayout->addWidget(lineEditMdp, 1, 3, 1, 1);

        labelDate = new QLabel(formGroupBox);
        labelDate->setObjectName("labelDate");

        formGridLayout->addWidget(labelDate, 2, 0, 1, 1);

        dateEditEmbauche = new QDateEdit(formGroupBox);
        dateEditEmbauche->setObjectName("dateEditEmbauche");
        dateEditEmbauche->setCalendarPopup(true);
        dateEditEmbauche->setDate(QDate(2024, 1, 1));

        formGridLayout->addWidget(dateEditEmbauche, 2, 1, 1, 1);

        labelSalaire = new QLabel(formGroupBox);
        labelSalaire->setObjectName("labelSalaire");

        formGridLayout->addWidget(labelSalaire, 2, 2, 1, 1);

        comboBoxSalaire = new QComboBox(formGroupBox);
        comboBoxSalaire->addItem(QString());
        comboBoxSalaire->addItem(QString());
        comboBoxSalaire->addItem(QString());
        comboBoxSalaire->addItem(QString());
        comboBoxSalaire->setObjectName("comboBoxSalaire");

        formGridLayout->addWidget(comboBoxSalaire, 2, 3, 1, 1);

        roleGroupBox = new QGroupBox(formGroupBox);
        roleGroupBox->setObjectName("roleGroupBox");
        roleGroupBox->setMinimumSize(QSize(0, 92));
        roleLayout = new QHBoxLayout(roleGroupBox);
        roleLayout->setObjectName("roleLayout");
        radioOpticien = new QRadioButton(roleGroupBox);
        radioOpticien->setObjectName("radioOpticien");
        radioOpticien->setChecked(true);

        roleLayout->addWidget(radioOpticien);

        radioAssistant = new QRadioButton(roleGroupBox);
        radioAssistant->setObjectName("radioAssistant");

        roleLayout->addWidget(radioAssistant);


        formGridLayout->addWidget(roleGroupBox, 3, 0, 1, 2);

        statusGroupBox = new QGroupBox(formGroupBox);
        statusGroupBox->setObjectName("statusGroupBox");
        statusGroupBox->setMinimumSize(QSize(0, 92));
        statusLayout = new QHBoxLayout(statusGroupBox);
        statusLayout->setObjectName("statusLayout");
        radioActif = new QRadioButton(statusGroupBox);
        radioActif->setObjectName("radioActif");
        radioActif->setChecked(true);

        statusLayout->addWidget(radioActif);

        radioInactif = new QRadioButton(statusGroupBox);
        radioInactif->setObjectName("radioInactif");

        statusLayout->addWidget(radioInactif);


        formGridLayout->addWidget(statusGroupBox, 3, 2, 1, 2);


        contentLayout->addWidget(formGroupBox);

        buttonsLayout = new QHBoxLayout();
        buttonsLayout->setObjectName("buttonsLayout");
        btnAjouter = new QPushButton(centralwidget);
        btnAjouter->setObjectName("btnAjouter");
        btnAjouter->setMinimumSize(QSize(120, 35));
        btnAjouter->setStyleSheet(QString::fromUtf8("background-color:rgb(53, 132, 228);"));

        buttonsLayout->addWidget(btnAjouter);

        btnReinitMdp = new QPushButton(centralwidget);
        btnReinitMdp->setObjectName("btnReinitMdp");
        btnReinitMdp->setMinimumSize(QSize(140, 35));
        btnReinitMdp->setStyleSheet(QString::fromUtf8("background-color:rgb(53, 132, 228);"));

        buttonsLayout->addWidget(btnReinitMdp);

        btnGenererPDF = new QPushButton(centralwidget);
        btnGenererPDF->setObjectName("btnGenererPDF");
        btnGenererPDF->setMinimumSize(QSize(120, 35));
        btnGenererPDF->setStyleSheet(QString::fromUtf8("background-color:rgb(53, 132, 228);"));

        buttonsLayout->addWidget(btnGenererPDF);


        contentLayout->addLayout(buttonsLayout);

        searchGroupBox = new QGroupBox(centralwidget);
        searchGroupBox->setObjectName("searchGroupBox");
        searchGroupBox->setMaximumSize(QSize(16777215, 100));
        searchLayout = new QHBoxLayout(searchGroupBox);
        searchLayout->setObjectName("searchLayout");
        labelSearch = new QLabel(searchGroupBox);
        labelSearch->setObjectName("labelSearch");

        searchLayout->addWidget(labelSearch);

        lineEditSearch = new QLineEdit(searchGroupBox);
        lineEditSearch->setObjectName("lineEditSearch");
        lineEditSearch->setMinimumSize(QSize(300, 30));
        lineEditSearch->setMaximumSize(QSize(300, 16777215));

        searchLayout->addWidget(lineEditSearch);

        labelFilterBy = new QLabel(searchGroupBox);
        labelFilterBy->setObjectName("labelFilterBy");
        labelFilterBy->setMaximumSize(QSize(500, 16777215));

        searchLayout->addWidget(labelFilterBy);

        checkNom = new QCheckBox(searchGroupBox);
        checkNom->setObjectName("checkNom");
        checkNom->setMaximumSize(QSize(90, 16777215));
        checkNom->setChecked(true);

        searchLayout->addWidget(checkNom);

        checkPrenom = new QCheckBox(searchGroupBox);
        checkPrenom->setObjectName("checkPrenom");
        checkPrenom->setMaximumSize(QSize(90, 16777215));
        checkPrenom->setChecked(true);

        searchLayout->addWidget(checkPrenom);

        checkLogin = new QCheckBox(searchGroupBox);
        checkLogin->setObjectName("checkLogin");
        checkLogin->setMaximumSize(QSize(90, 16777215));

        searchLayout->addWidget(checkLogin);

        checkRole = new QCheckBox(searchGroupBox);
        checkRole->setObjectName("checkRole");
        checkRole->setMaximumSize(QSize(90, 16777215));

        searchLayout->addWidget(checkRole);


        contentLayout->addWidget(searchGroupBox);

        tableStatsLayout = new QHBoxLayout();
        tableStatsLayout->setObjectName("tableStatsLayout");
        tableWidgetUsers = new QTableWidget(centralwidget);
        if (tableWidgetUsers->columnCount() < 8)
            tableWidgetUsers->setColumnCount(8);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidgetUsers->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidgetUsers->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidgetUsers->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidgetUsers->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidgetUsers->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidgetUsers->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableWidgetUsers->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableWidgetUsers->setHorizontalHeaderItem(7, __qtablewidgetitem7);
        tableWidgetUsers->setObjectName("tableWidgetUsers");

        tableStatsLayout->addWidget(tableWidgetUsers);

        statsGroupBox = new QGroupBox(centralwidget);
        statsGroupBox->setObjectName("statsGroupBox");
        statsGroupBox->setMinimumSize(QSize(300, 0));
        statsGroupBox->setMaximumSize(QSize(9100, 16777215));
        statsLayout = new QVBoxLayout(statsGroupBox);
        statsLayout->setObjectName("statsLayout");
        labelChartPlaceholder = new QLabel(statsGroupBox);
        labelChartPlaceholder->setObjectName("labelChartPlaceholder");
        labelChartPlaceholder->setMinimumSize(QSize(0, 200));
        labelChartPlaceholder->setStyleSheet(QString::fromUtf8("background: #f5f5f5; border: 2px dashed #ccc; border-radius: 10px; color: #666; font-style: italic;"));
        labelChartPlaceholder->setAlignment(Qt::AlignmentFlag::AlignCenter);

        statsLayout->addWidget(labelChartPlaceholder);

        labelTotalUsers = new QLabel(statsGroupBox);
        labelTotalUsers->setObjectName("labelTotalUsers");
        labelTotalUsers->setAlignment(Qt::AlignmentFlag::AlignCenter);

        statsLayout->addWidget(labelTotalUsers);

        labelActiveUsers = new QLabel(statsGroupBox);
        labelActiveUsers->setObjectName("labelActiveUsers");
        labelActiveUsers->setAlignment(Qt::AlignmentFlag::AlignCenter);

        statsLayout->addWidget(labelActiveUsers);

        labelInactiveUsers = new QLabel(statsGroupBox);
        labelInactiveUsers->setObjectName("labelInactiveUsers");
        labelInactiveUsers->setAlignment(Qt::AlignmentFlag::AlignCenter);

        statsLayout->addWidget(labelInactiveUsers);

        labelRoleDistribution = new QLabel(statsGroupBox);
        labelRoleDistribution->setObjectName("labelRoleDistribution");
        labelRoleDistribution->setAlignment(Qt::AlignmentFlag::AlignCenter);

        statsLayout->addWidget(labelRoleDistribution);

        statsSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        statsLayout->addItem(statsSpacer);


        tableStatsLayout->addWidget(statsGroupBox);


        contentLayout->addLayout(tableStatsLayout);

        sortGroupBox = new QGroupBox(centralwidget);
        sortGroupBox->setObjectName("sortGroupBox");
        sortGroupBox->setMaximumSize(QSize(16777215, 104));
        sortLayout = new QHBoxLayout(sortGroupBox);
        sortLayout->setObjectName("sortLayout");
        labelSortBy = new QLabel(sortGroupBox);
        labelSortBy->setObjectName("labelSortBy");

        sortLayout->addWidget(labelSortBy);

        comboBoxSortField = new QComboBox(sortGroupBox);
        comboBoxSortField->addItem(QString());
        comboBoxSortField->addItem(QString());
        comboBoxSortField->addItem(QString());
        comboBoxSortField->addItem(QString());
        comboBoxSortField->addItem(QString());
        comboBoxSortField->addItem(QString());
        comboBoxSortField->addItem(QString());
        comboBoxSortField->setObjectName("comboBoxSortField");

        sortLayout->addWidget(comboBoxSortField);

        radioSortAsc = new QRadioButton(sortGroupBox);
        radioSortAsc->setObjectName("radioSortAsc");
        radioSortAsc->setChecked(true);

        sortLayout->addWidget(radioSortAsc);

        radioSortDesc = new QRadioButton(sortGroupBox);
        radioSortDesc->setObjectName("radioSortDesc");

        sortLayout->addWidget(radioSortDesc);

        btnApplySort = new QPushButton(sortGroupBox);
        btnApplySort->setObjectName("btnApplySort");
        btnApplySort->setStyleSheet(QString::fromUtf8("background-color:rgb(53, 132, 228);"));

        sortLayout->addWidget(btnApplySort);

        btnResetSort = new QPushButton(sortGroupBox);
        btnResetSort->setObjectName("btnResetSort");

        sortLayout->addWidget(btnResetSort);


        contentLayout->addWidget(sortGroupBox);


        mainHorizontalLayout->addLayout(contentLayout);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Gestion des Utilisateurs - Opticlinic", nullptr));
        sidebarLogo->setText(QCoreApplication::translate("MainWindow", "\360\237\221\201\357\270\217", nullptr));
#if QT_CONFIG(tooltip)
        btnUtilisateur->setToolTip(QCoreApplication::translate("MainWindow", "Utilisateurs", nullptr));
#endif // QT_CONFIG(tooltip)
        btnUtilisateur->setText(QCoreApplication::translate("MainWindow", "\360\237\221\244", nullptr));
#if QT_CONFIG(tooltip)
        btnClient->setToolTip(QCoreApplication::translate("MainWindow", "Clients", nullptr));
#endif // QT_CONFIG(tooltip)
        btnClient->setText(QCoreApplication::translate("MainWindow", "\360\237\221\245", nullptr));
#if QT_CONFIG(tooltip)
        btnRendezVous->setToolTip(QCoreApplication::translate("MainWindow", "Rendez-vous", nullptr));
#endif // QT_CONFIG(tooltip)
        btnRendezVous->setText(QCoreApplication::translate("MainWindow", "\360\237\223\205", nullptr));
#if QT_CONFIG(tooltip)
        btnProduit->setToolTip(QCoreApplication::translate("MainWindow", "Produits", nullptr));
#endif // QT_CONFIG(tooltip)
        btnProduit->setText(QCoreApplication::translate("MainWindow", "\360\237\233\215\357\270\217", nullptr));
#if QT_CONFIG(tooltip)
        btnFournisseur->setToolTip(QCoreApplication::translate("MainWindow", "Fournisseurs", nullptr));
#endif // QT_CONFIG(tooltip)
        btnFournisseur->setText(QCoreApplication::translate("MainWindow", "\360\237\217\242", nullptr));
        formGroupBox->setTitle(QCoreApplication::translate("MainWindow", "Formulaire Utilisateur", nullptr));
        labelNom->setText(QCoreApplication::translate("MainWindow", "Nom :", nullptr));
        lineEditNom->setPlaceholderText(QCoreApplication::translate("MainWindow", "Entrez le nom", nullptr));
        labelPrenom->setText(QCoreApplication::translate("MainWindow", "Pr\303\251nom :", nullptr));
        lineEditPrenom->setPlaceholderText(QCoreApplication::translate("MainWindow", "Entrez le pr\303\251nom", nullptr));
        labelLogin->setText(QCoreApplication::translate("MainWindow", "Login :", nullptr));
        lineEditLogin->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nom d'utilisateur", nullptr));
        labelMdp->setText(QCoreApplication::translate("MainWindow", "Mot de passe :", nullptr));
        lineEditMdp->setPlaceholderText(QCoreApplication::translate("MainWindow", "Mot de passe", nullptr));
        labelDate->setText(QCoreApplication::translate("MainWindow", "Date embauche :", nullptr));
        labelSalaire->setText(QCoreApplication::translate("MainWindow", "Salaire :", nullptr));
        comboBoxSalaire->setItemText(0, QCoreApplication::translate("MainWindow", "2000 - 3000 \342\202\254", nullptr));
        comboBoxSalaire->setItemText(1, QCoreApplication::translate("MainWindow", "3000 - 4000 \342\202\254", nullptr));
        comboBoxSalaire->setItemText(2, QCoreApplication::translate("MainWindow", "4000 - 5000 \342\202\254", nullptr));
        comboBoxSalaire->setItemText(3, QCoreApplication::translate("MainWindow", "5000+ \342\202\254", nullptr));

        comboBoxSalaire->setPlaceholderText(QCoreApplication::translate("MainWindow", "S\303\251lectionnez le salaire", nullptr));
        roleGroupBox->setTitle(QCoreApplication::translate("MainWindow", "R\303\264le", nullptr));
        radioOpticien->setText(QCoreApplication::translate("MainWindow", "Opticien", nullptr));
        radioAssistant->setText(QCoreApplication::translate("MainWindow", "Assistant", nullptr));
        statusGroupBox->setTitle(QCoreApplication::translate("MainWindow", "Statut", nullptr));
        radioActif->setText(QCoreApplication::translate("MainWindow", "Actif", nullptr));
        radioInactif->setText(QCoreApplication::translate("MainWindow", "Inactif", nullptr));
        btnAjouter->setText(QCoreApplication::translate("MainWindow", "\342\236\225 Ajouter", nullptr));
        btnReinitMdp->setText(QCoreApplication::translate("MainWindow", "\360\237\224\204 Supprimer \303\251lement selectionner", nullptr));
        btnGenererPDF->setText(QCoreApplication::translate("MainWindow", "\360\237\223\212 G\303\251n\303\251rer PDF", nullptr));
        searchGroupBox->setTitle(QCoreApplication::translate("MainWindow", "Recherche et Filtrage", nullptr));
        labelSearch->setText(QCoreApplication::translate("MainWindow", "Rechercher :", nullptr));
        lineEditSearch->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nom, ID, pr\303\251nom, login...", nullptr));
        labelFilterBy->setText(QCoreApplication::translate("MainWindow", "Filtrer par :", nullptr));
        checkNom->setText(QCoreApplication::translate("MainWindow", "Nom", nullptr));
        checkPrenom->setText(QCoreApplication::translate("MainWindow", "Pr\303\251nom", nullptr));
        checkLogin->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
        checkRole->setText(QCoreApplication::translate("MainWindow", "R\303\264le", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidgetUsers->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidgetUsers->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Nom", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidgetUsers->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Prenom", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidgetUsers->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidgetUsers->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Role", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidgetUsers->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Statut", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidgetUsers->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "Date d'ambauche", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableWidgetUsers->horizontalHeaderItem(7);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainWindow", "Action", nullptr));
        statsGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\360\237\223\210 Statistiques Utilisateurs", nullptr));
        labelChartPlaceholder->setText(QCoreApplication::translate("MainWindow", "[Graphique des activit\303\251s]", nullptr));
        labelTotalUsers->setText(QCoreApplication::translate("MainWindow", "Total utilisateurs: 12", nullptr));
        labelActiveUsers->setText(QCoreApplication::translate("MainWindow", "Utilisateurs actifs: 8", nullptr));
        labelInactiveUsers->setText(QCoreApplication::translate("MainWindow", "Utilisateurs inactifs: 4", nullptr));
        labelRoleDistribution->setText(QCoreApplication::translate("MainWindow", "Opticiens: 7 | Assistants: 5", nullptr));
        sortGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\360\237\224\275 Tri Avanc\303\251 des Utilisateurs", nullptr));
        labelSortBy->setText(QCoreApplication::translate("MainWindow", "Trier par :", nullptr));
        comboBoxSortField->setItemText(0, QCoreApplication::translate("MainWindow", "ID", nullptr));
        comboBoxSortField->setItemText(1, QCoreApplication::translate("MainWindow", "Nom", nullptr));
        comboBoxSortField->setItemText(2, QCoreApplication::translate("MainWindow", "Pr\303\251nom", nullptr));
        comboBoxSortField->setItemText(3, QCoreApplication::translate("MainWindow", "Date d'embauche", nullptr));
        comboBoxSortField->setItemText(4, QCoreApplication::translate("MainWindow", "R\303\264le", nullptr));
        comboBoxSortField->setItemText(5, QCoreApplication::translate("MainWindow", "Statut", nullptr));
        comboBoxSortField->setItemText(6, QCoreApplication::translate("MainWindow", "Salaire", nullptr));

        radioSortAsc->setText(QCoreApplication::translate("MainWindow", "Croissant (A-Z)", nullptr));
        radioSortDesc->setText(QCoreApplication::translate("MainWindow", "D\303\251croissant (Z-A)", nullptr));
        btnApplySort->setText(QCoreApplication::translate("MainWindow", "\360\237\224\204 Appliquer", nullptr));
        btnResetSort->setText(QCoreApplication::translate("MainWindow", "\360\237\227\221\357\270\217 Reset", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GEMPLOYER_H

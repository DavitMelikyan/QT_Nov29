#include "mainwindow.hpp"
#include <QVBoxLayout>
#include <QRegularExpression>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), psswd(nullptr), indicator(nullptr), req(nullptr), prog(nullptr), btn(nullptr), input(nullptr), psswdHidden(false) {
    setupUI();
    setupConnections();
}

void MainWindow::setupUI() {
    psswd = new QLabel("Enter Password: ",this);
    indicator = new QLabel("Strength: ",this);
    req = new QLabel("Password Strength Criteria: At least 8 characters long, Contains uppercase letter, Contains lowercase letter, Contains digit (0-9), Contains special character (!@#$%^&*)",this);
    prog = new QProgressBar(this);
    btn = new QPushButton("Show/Hide Password", this);
    input = new QLineEdit(this);

    auto* cent = new QWidget(this);
    auto* layout = new QVBoxLayout(cent);
    layout->addWidget(psswd);
    layout->addWidget(input);
    layout->addWidget(prog);
    layout->addWidget(btn);
    layout->addWidget(indicator);
    layout->addWidget(req);

    req->setWordWrap(true);
    input->setPlaceholderText("Enter password");
    prog->setRange(0, 100);
    prog->setValue(0);

    setCentralWidget(cent);
    setFixedSize(450, 350);
    setWindowTitle("Password Strength Checker");
}

void MainWindow::setupConnections() {
    connect(input, &QLineEdit::textChanged, this, &MainWindow::evaluate);

    connect(btn, &QPushButton::clicked, this, [this]() {
        psswdHidden = !psswdHidden;
        input->setEchoMode(psswdHidden ? QLineEdit::Password : QLineEdit::Normal);
    });
}

void MainWindow::evaluate(const QString& s) {
    int count = 0;

    if (s.length() >= 8) ++count;
    if (s.contains(QRegularExpression("[A-Z]"))) ++count;
    if (s.contains(QRegularExpression("[a-z]"))) ++count;
    if (s.contains(QRegularExpression("[0-9]"))) ++count;
    if (s.contains(QRegularExpression("[!@#$%^&*]"))) ++count;

    int val = 0;
    QString level;
    QString color;

    switch (count) {
        case 0:
            level = "Very Weak";
            break;
        case 1:
            val = 20;
            level = "Very Weak";
            color = "#ff0000";
            break;
        case 2:
            val = 40;
            level = "Weak";
            color = "#ff8000";
            break;
        case 3:
            val = 60;
            level = "Medium";
            color = "#ffff00";
            break;
        case 4:
            val = 80;
            level = "Strong";
            color = "#80ff80";
            break;
        case 5:
            val = 100;
            level = "Very Strong";
            color = "#008000";
            break;
    }

    indicator->setText("Strength: " + level);
    prog->setValue(val);
    prog->setStyleSheet("QProgressBar::chunk { background-color: " + color + "; }");
}

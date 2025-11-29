#include "mainwindow.hpp"
#include <QVBoxLayout>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), amount(nullptr), perc(nullptr), nump(nullptr), tip(nullptr), total(nullptr), pers(nullptr), aminput(nullptr), percinput(nullptr), npinput(nullptr), calc(nullptr)
{
    setupUI();
    setupConnections();
}

void MainWindow::setupUI() {
    amount = new QLabel("Bill Amount:", this);
    perc = new QLabel("Tip Percentage", this);
    nump = new QLabel("Number of People", this);
    tip = new QLabel("Tip Amount: $0.00", this);
    total = new QLabel("Total Amount: $0.00", this);
    pers = new QLabel("Per Person: $0.00", this);
    aminput = new QLineEdit(this);
    percinput = new QLineEdit(this);
    npinput = new QLineEdit(this);
    calc = new QPushButton("Calculate", this);

    auto* cent = new QWidget(this);
    auto* layout = new QVBoxLayout(cent);
    layout->addWidget(aminput);
    layout->addWidget(percinput);
    layout->addWidget(npinput);
    layout->addWidget(calc);
    layout->addWidget(amount);
    layout->addWidget(perc);
    layout->addWidget(nump);
    layout->addWidget(tip);
    layout->addWidget(total);
    layout->addWidget(pers);
    layout->setAlignment(Qt::AlignCenter);

    aminput->setPlaceholderText("Enter the bill amount");
    percinput->setPlaceholderText("Enter the tip percentage");
    npinput->setPlaceholderText("Enter the number of people");

    setCentralWidget(cent);
    setFixedSize(400, 400);
    setWindowTitle("Tip Calculator");
}

void MainWindow::setupConnections() {
    connect(calc, &QPushButton::clicked, [this]() {
        double a = aminput->text().toDouble();
        double p = percinput->text().toDouble();
        int n = npinput->text().toInt();

        double t = a * p / 100;

        amount->setText("Bill Amount: " + QString::number(a));
        perc->setText("Tip Percentage: " + QString::number(p));
        nump->setText("Number of People: " + QString::number(n));
        tip->setText("Tip Amount: $" + QString::number(t));
        total->setText("Total Amount: $" + QString::number(a + t));
        pers->setText("Per Person: $" + QString::number((a + t) / n));
    });
}

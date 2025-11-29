#include "mainwindow.hpp"
#include <QVBoxLayout>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), cels(nullptr), btn(nullptr), in(nullptr), res(nullptr) {
    setupUI();
    setupConnections();
}

void MainWindow::setupUI() {
    cels = new QLabel("Celsius:", this);
    in = new QLineEdit(this);
    btn = new QPushButton("Convert", this);
    res = new QLabel("Fahrenheit:", this);

    cels->setStyleSheet("font-size: 20px;");
    res->setStyleSheet("font-size: 20px;");

    auto* cent =  new QWidget(this);
    auto* layout = new QVBoxLayout(cent);
    layout->addWidget(in);
    layout->addWidget(btn);
    layout->addWidget(cels);
    layout->addWidget(res);
    layout->setAlignment(Qt::AlignCenter);

    in->setPlaceholderText("Enter Celsius");


    setCentralWidget(cent);
    setFixedSize(350, 250);
    setWindowTitle("Temperature Converter");
}

void MainWindow::setupConnections() {
    connect(btn, &QPushButton::clicked, [this]() {
        double c = in->text().toDouble();
        double f = c * 9.0/5.0 + 32.0;
        cels->setText("Celsius: " + QString::number(c));
        res->setText("Fahrenheit: " + QString::number(f));
    });
}

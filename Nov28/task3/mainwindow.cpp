#include "mainwindow.hpp"
#include <QVBoxLayout>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), weight(nullptr), height(nullptr), bmi(nullptr), category(nullptr), winput(nullptr), hinput(nullptr), calc(nullptr) {
    setupUI();
    setupConnections();
}

void MainWindow::setupUI() {
    weight = new QLabel("Weight (kg):", this);
    height = new QLabel("Height (m):", this);
    bmi = new QLabel("Your BMI:", this);
    category = new QLabel("Category:", this);
    winput = new QLineEdit(this);
    hinput = new QLineEdit(this);
    calc = new QPushButton("Calculate BMI", this);

    auto* cent = new QWidget(this);
    auto* layout = new QVBoxLayout(cent);
    layout->addWidget(winput);
    layout->addWidget(hinput);
    layout->addWidget(calc);
    layout->addWidget(weight);
    layout->addWidget(height);
    layout->addWidget(bmi);
    layout->addWidget(category);
    layout->setAlignment(Qt::AlignCenter);

    winput->setPlaceholderText("Enter your weight (kg)");
    hinput->setPlaceholderText("Enter your height (m)");

    setCentralWidget(cent);
    setFixedSize(400, 350);
    setWindowTitle("BMI Calculator");
}

void MainWindow::setupConnections() {
    connect(calc, &QPushButton::clicked, [this]() {
        double w = winput->text().toDouble();
        double h = hinput->text().toDouble();

        if (h <= 0) {
            bmi->setText("Your BMI: invalid");
            category->setText("Category: invalid");
            return;
        }

        double b = w / (h * h);

        weight->setText("Weight (kg):" + QString::number(w));
        height->setText("Height (m):" + QString::number(h));
        bmi->setText("Your BMI:" + QString::number(b));
        if (b < 18.5) category->setText("Category: Underweight");
        else if (b  < 24.9) category->setText("Category: Normal weight");
        else if (b < 29.9) category->setText("Category: Overweight");
        else category->setText("Category: Obese");
    });
}

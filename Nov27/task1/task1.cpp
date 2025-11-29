#include "task1.hpp"
#include <QVBoxLayout>


MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), label(nullptr), btn(nullptr), count(0) {
    setupUI();
    setupConnections();
}


void MainWindow::setupUI() {
    label = new QLabel("Count: 0", this);
    btn = new QPushButton("+1", this);

    label->setAlignment(Qt::AlignCenter);
    label->setStyleSheet("font-size: 24px;");

    auto* cent = new QWidget(this);
    auto* layout = new QVBoxLayout(cent);
    layout->addWidget(label);
    layout->addWidget(btn);
    layout->setAlignment(Qt::AlignCenter);

    setCentralWidget(cent);
    setFixedSize(300, 200);
    setWindowTitle("My Counter");
}

void MainWindow::setupConnections() {
    connect(btn, &QPushButton::clicked, [this]() {
        ++count;
        label->setText("Count: " + QString::number(count));
    });
}

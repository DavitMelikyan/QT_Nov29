#ifndef MAINWINDOW_HPP
#define MAINWINDOW_HPP

#include <QMainWindow>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>


class MainWindow : public QMainWindow
{
    Q_OBJECT
private:
    QLabel* weight;
    QLabel* height;
    QLabel* bmi;
    QLabel* category;
    QLineEdit* winput;
    QLineEdit* hinput;
    QPushButton* calc;

    void setupUI();
    void setupConnections();
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow() = default;
};
#endif // MAINWINDOW_HPP

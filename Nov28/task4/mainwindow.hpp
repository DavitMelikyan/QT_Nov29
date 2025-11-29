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
    QLabel* amount;
    QLabel* perc;
    QLabel* nump;
    QLabel* tip;
    QLabel* total;
    QLabel* pers;
    QLineEdit* aminput;
    QLineEdit* percinput;
    QLineEdit* npinput;
    QPushButton* calc;

    void setupUI();
    void setupConnections();
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow() = default;
};
#endif // MAINWINDOW_HPP

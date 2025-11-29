#ifndef MAINWINDOW_HPP
#define MAINWINDOW_HPP

#include <QMainWindow>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>
#include <QProgressBar>

class MainWindow : public QMainWindow
{
    Q_OBJECT
private:
    QLabel* psswd;
    QLabel* indicator;
    QLabel* req;
    QProgressBar* prog;
    QPushButton* btn;
    QLineEdit* input;
    bool psswdHidden;

    void setupUI();
    void setupConnections();
    void evaluate(const QString& s);
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow() = default;
};
#endif // MAINWINDOW_HPP

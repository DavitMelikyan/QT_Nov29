#ifndef TASK1_HPP
#define TASK1_HPP

#include <QMainWindow>
#include <QLabel>
#include <QPushButton>

class MainWindow : public QMainWindow {
    Q_OBJECT
private:
    QLabel* label;
    QPushButton* btn;
    int count;

    void setupUI();
    void setupConnections();
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow() = default;
};

#endif // TASK1_HPP

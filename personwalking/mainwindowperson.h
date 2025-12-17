#ifndef MAINWINDOWPERSON_H
#define MAINWINDOWPERSON_H

#include <QMainWindow>
#include <QIcon>
#include "person.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindowPerson; }
QT_END_NAMESPACE

class MainWindowPerson : public QMainWindow
{
    Q_OBJECT

public:
    MainWindowPerson(QWidget* parent = nullptr);
    ~MainWindowPerson();

private slots:
    void on_pushButtonStart_clicked();
    void on_pushButtonStop_clicked();

private:
    Ui::MainWindowPerson* ui;
    Person* person;

    QIcon personIcon; // 改名，并且只需要一个 QIcon

    void stepUi();
    void setupImages();
    void updatePersonDisplay(); // 函数名修改，功能简化
    bool isStopped;
    // bool personOneOrTwo; // 删除这一行
};
#endif // MAINWINDOWPERSON_H
#include "mainwindowperson.h"
#include "ui_mainwindowperson.h"
#include <QPixmap>
#include <QGraphicsScene>
#include <QRect>
#include <QCoreApplication>
#include <QThread>
#include <QDebug>
#include <QMessageBox>

MainWindowPerson::MainWindowPerson(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindowPerson)
{
    ui->setupUi(this);
    this->setupImages();
    person = new Person();
    // this->personOneOrTwo = true; // 删除这一行
}

MainWindowPerson::~MainWindowPerson()
{
    delete ui;
    delete person;
}

void MainWindowPerson::setupImages() {
    // 加载背景图 (使用你的文件名: pawn store.png)
    QPixmap p(":/Img/pawn store.png");
    if (!ui->Background->scene()) {
        QGraphicsScene* s = new QGraphicsScene(this);
        ui->Background->setScene(s);
    }

    // 检查背景图是否加载成功
    if (p.isNull()) {
        qDebug() << "Failed to load background image: pawn store.png";
    }
    else {
        ui->Background->scene()->addPixmap(p);
    }


    // 加载人物图片 (使用你的文件名: human.jpg)
    this->personIcon = QIcon(":/Img/human.jpg");

    // 检查人物图是否加载成功
    if (this->personIcon.isNull()) {
        qDebug() << "Failed to load person image: human.jpg";
    }

    this->updatePersonDisplay();
}

// 简化这个函数，因为它不再需要切换图片了
void MainWindowPerson::updatePersonDisplay() {

    // 设置图标
    ui->PushPerson->setIcon(this->personIcon);

    // 设置图标大小 (你可以根据 human.jpg 的实际比例调整这里的 QSize)
    ui->PushPerson->setIconSize(QSize(50, 100));
}

void MainWindowPerson::stepUi() {
    QRect oldRect = ui->PushPerson->geometry();

    // 这里的 100 是假设人物宽度大概是100像素，用于判断是否到达边缘
    if (oldRect.x() > this->geometry().width() - 100) {
        oldRect.setX(50);
    }
    else {
        oldRect.setX(oldRect.x() + (int)person->getV());
    }
    // 确保按钮的宽度足够显示图标
    oldRect.setWidth(60);
    ui->PushPerson->setGeometry(oldRect);
}

void MainWindowPerson::on_pushButtonStart_clicked()
{
    // int frame = 0; // 不再需要帧计数器来切换动画
    bool ok = true;

    this->person->setA(this->ui->lineEditAccel->text().toDouble(&ok));
    if (!ok) {
        QMessageBox::warning(this, "Error", "Please enter a good number for acceleration!");
        return;
    }
    ok = true;
    this->person->setMaxSpeed(this->ui->lineEditMaxSpeed->text().toDouble(&ok));
    if (!ok) {
        QMessageBox::warning(this, "Error", "Please enter a good number for max speed!");
        return;
    }

    this->isStopped = false;
    this->ui->pushButtonStart->setEnabled(false);
    this->ui->lineEditAccel->setEnabled(false);
    this->ui->lineEditMaxSpeed->setEnabled(false);


    while (!this->isStopped) {
        QCoreApplication::processEvents();
        QThread::currentThread()->msleep(100);
        this->stepUi();
        // if (frame % 5 == 0) this->updatePersonDisplay(); // 不再需要在循环中更新图片
        person->step();
        qDebug() << person->getV();
        // frame++; // 不再需要帧计数器
    }
}


void MainWindowPerson::on_pushButtonStop_clicked()
{
    this->isStopped = true;
    this->ui->pushButtonStart->setEnabled(true);
    this->ui->lineEditAccel->setEnabled(true);
    this->ui->lineEditMaxSpeed->setEnabled(true);
}
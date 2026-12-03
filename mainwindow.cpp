#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "paintarea.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setCentralWidget(new PaintArea(this));
    resize(800, 600);
}

MainWindow::~MainWindow()
{
    delete ui;
}

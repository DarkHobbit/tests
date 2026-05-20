#include <QSortFilterProxyModel>
#include <QStandardItemModel>

#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QStandardItemModel* m = new QStandardItemModel(this);
    QStandardItem *parentItem = m->invisibleRootItem();
    QStandardItem* i0 = new QStandardItem("It0");
    i0->setEditable(false);
    QStandardItem* i01 = new QStandardItem("It01");
    i01->setEditable(false);
    i0->appendRow(i01);
    QStandardItem* i1 = new QStandardItem("It1");
    i1->setEditable(false);
    parentItem->appendRow(i0);
    parentItem->appendRow(i1);

    QSortFilterProxyModel* proxy = new QSortFilterProxyModel(this);
    proxy->setSourceModel(m);
    ui->treeView->setModel(proxy);
    connect(ui->treeView->selectionModel(), SIGNAL(selectionChanged(QItemSelection,QItemSelection)), this, SLOT(selecChanged()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::selecChanged()
{
    ui->listWidget->addItem(QString("Selection changed, %1 items selected")
        .arg(ui->treeView->selectionModel()->selectedRows().count()));
}

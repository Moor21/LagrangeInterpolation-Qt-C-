#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "lagrangeinterpolation.h"
#include <QToolTip>
#include <QIntValidator>
#include <QDoubleValidator>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    this->setWindowTitle("Lagrange Interpolation");
    numOfPointsVal = new QIntValidator(0,100,this);
    coordVal = new QDoubleValidator(-1000,1000,4,this);

    QColor graphColor(32, 32, 32);
    ui->setupUi(this);
    lagrange = new LagrangeInterpolation(ui->numOfPointsLine,ui->numOfPointsBtn,ui->xLine,ui->yLine, ui->coordinatesBtn,this);
    ui->widget->axisRect()->setBackground(QBrush(graphColor));
    ui->widget->yAxis->setTickLabelColor(Qt::darkGray);
    ui->widget->xAxis->setTickLabelColor(Qt::darkGray);
    ui->widget->setBackground(QBrush(graphColor));
    ui->widget->replot();
    connect(ui->numOfPointsBtn, SIGNAL(clicked()), lagrange, SLOT(setNumOfPoints()));
    connect(ui->coordinatesBtn, SIGNAL(clicked()), lagrange, SLOT(setCoordinates()));
    connect(ui->restart_btn, SIGNAL(clicked()), this, SLOT(restart()));
    connect(ui->drawGrapBtn, SIGNAL(clicked()), this, SLOT(drawGraph()));
    connect(ui->widget, &QCustomPlot::mousePress, this, &MainWindow::onMousePress);

    //styles
    ui->numOfPointsLine->setFixedSize(60,40);
    ui->xLine->setFixedSize(60,40);
    ui->yLine->setFixedSize(60,40);
    ui->coordinatesBtn->setFixedHeight(40);
    ui->numOfPointsBtn->setFixedHeight(40);
    ui->drawGrapBtn->setFixedSize(100,40);
    ui->restart_btn->setFixedSize(80,40);

    //validators
    ui->numOfPointsLine->setValidator(numOfPointsVal);
    ui->xLine->setValidator(coordVal);
    ui->yLine->setValidator(coordVal);
}
void MainWindow::onMousePress(QMouseEvent *event)
{
    double x = ui->widget->xAxis->pixelToCoord(event->pos().x());
    double y = ui->widget->yAxis->pixelToCoord(event->pos().y());
    qDebug() << "Clicked at: " << x << "," << y;

    QPoint pos = event->globalPosition().toPoint();
    QToolTip::showText(pos,  QString("X = %1\nY = %2").arg(x).arg(y), ui->widget);
}
void MainWindow::drawGraph()
{
    QColor pointColor(51,153,255);
    ui->widget->addGraph();
    ui->widget->graph(0)->setData(lagrange->getXvec(), lagrange->getYvec());
    ui->widget->graph(0)->setLineStyle(QCPGraph::lsNone);
    ui->widget->graph(0)->setScatterStyle(QCPScatterStyle(QCPScatterStyle::ssCircle, pointColor, QBrush(pointColor), 8));

    ui->widget->graph(0)->setLayer("overlay");
    ui->widget->addGraph();

    ui->widget->graph(1)->setData(lagrange->getFullXVec(), lagrange->getFullYVec());
    ui->widget->graph(1)->setPen(QPen(Qt::red, 2));
    ui->widget->graph(1)->setLineStyle(QCPGraph::lsLine);

    ui->widget->setInteraction(QCP::iRangeDrag,true);
    ui->widget->setInteraction(QCP::iRangeZoom, true);
    ui->widget->setInteraction(QCP::iSelectPlottables, true);
    ui->widget->xAxis->setLabel("X");
    ui->widget->yAxis->setLabel("Y");
     ui->widget->xAxis->setRange(lagrange->getXmin(), lagrange->getXmax());
     ui->widget->yAxis->setRange(lagrange->getYmin(), lagrange->getYmax());
    // ui->widget->rescaleAxes();
    ui->widget->replot();
    qDebug() << "drawGraph";
}
void MainWindow::restart()
{
        // 1. Удаляем старый объект
        if (lagrange) {
            lagrange->deleteLater();
            lagrange = nullptr;
        }

        // 2. Создаём новый объект (точно так же, как в конструкторе MainWindow)
        lagrange = new LagrangeInterpolation(
            ui->numOfPointsLine,
            ui->numOfPointsBtn,
            ui->xLine,
            ui->yLine,
            ui->coordinatesBtn,

            this
            );

        // 3. Подключаем кнопки к новому объекту
        connect(ui->numOfPointsBtn, SIGNAL(clicked()), lagrange, SLOT(setNumOfPoints()));
        connect(ui->coordinatesBtn, SIGNAL(clicked()), lagrange, SLOT(setCoordinates()));

        // 4. (по желанию) очищаем все поля
        ui->numOfPointsLine->clear();
        ui->xLine->clear();
        ui->yLine->clear();
        ui->widget->clearGraphs();
        ui->widget->replot();
        QMessageBox::about(this, "Restart", "Your window is restarted!");



}
MainWindow::~MainWindow()
{
    delete ui;
}

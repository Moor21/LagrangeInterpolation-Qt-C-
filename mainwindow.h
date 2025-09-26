#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include "lagrangeinterpolation.h"
#include <QMainWindow>
#include <QVector>
#include <QHBoxLayout>
#include <QWidget>
#include <QLineEdit>
#include <QIntValidator>
#include <QLabel>
#include <QPushButton>
#include <QMouseEvent>
#include <QColor>
#include <QToolTip>
#include <QIntValidator>
#include <QDoubleValidator>
QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void restart();
    void drawGraph();
    void onMousePress(QMouseEvent *event);
private:
    Ui::MainWindow *ui;
    LagrangeInterpolation *lagrange;
    QIntValidator *numOfPointsVal;
    QDoubleValidator *coordVal;
};
#endif // MAINWINDOW_H

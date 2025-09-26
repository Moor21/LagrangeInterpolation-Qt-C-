#ifndef LAGRANGEINTERPOLATION_H
#define LAGRANGEINTERPOLATION_H
#include <QVector>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QString>
#include <QMessageBox>
#include <qcustomplot.h>
class LagrangeInterpolation : public QObject
{
    Q_OBJECT
private:
    //max and min and range and step
    double h;
    int range;
    double xMax,xMin,yMax,yMin;
    //counter
    int clicked;
    //lines and buttons
    QLineEdit *numOfPointsLine;
    QPushButton *numOfPointsBtn;
    QLineEdit *xLine, *yLine;
    QPushButton *enterCoordinatesBtn;

    //booleans
    bool numOfPointsBool;
    bool enterCoordinatesBool;
    //vectors
    QVector<double> fullX, fullY;
    QVector<double> xVec;
    QVector<double> yVec;
    QVector<double> lagrangeBasicsVec;
    int N; // numOfPoints
private slots:
    void setNumOfPoints();
    void setCoordinates();
public:
    //Constructor
     LagrangeInterpolation(QLineEdit *numOfPointsLineC,QPushButton *numOfPointsBtnC,QLineEdit *xLineC, QLineEdit *yLineC, QPushButton *enterCoordinatesBtnC, QObject *parent = nullptr);
    ~LagrangeInterpolation();
    //methods for buttons

    double lagrangeInterpolationCouinting(double newX);
    //getters and setters
    QVector<double> getXvec();
    QVector<double> getYvec();
    QVector<double> getFullXVec();
    QVector<double> getFullYVec();
    void pushXYvec(double x, double y);
    //max and min methods
    double getXmax(); double getXmin();
    double getYmax(); double getYmin();

    //methods
    void fullRangeLagrangeInterpolation();
};

#endif // LAGRANGEINTERPOLATION_H

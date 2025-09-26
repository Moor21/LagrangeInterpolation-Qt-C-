#include "lagrangeinterpolation.h"

LagrangeInterpolation::LagrangeInterpolation(QLineEdit *numOfPointsLineC,QPushButton *numOfPointsBtnC,QLineEdit *xLineC, QLineEdit *yLineC,  QPushButton *enterCoordinatesBtnC,  QObject *parent) : QObject(parent){
    //range
    h = 0.1;
    range = 40;
    //numOfPoints
    numOfPointsLine = numOfPointsLineC;
    numOfPointsBtn = numOfPointsBtnC;
    //Coordinates
    xLine = xLineC;
    yLine = yLineC;
    enterCoordinatesBtn = enterCoordinatesBtnC;

    //booleans
    numOfPointsBool = true;
    enterCoordinatesBool = false;
    //buttons enabled
    numOfPointsBtn->setEnabled(true);
    enterCoordinatesBtn->setEnabled(false);
}
double LagrangeInterpolation::getXmax()
{
    return xMax + range;
}
double LagrangeInterpolation::getXmin()
{
    return xMin - range;
}
double LagrangeInterpolation::getYmax()
{
    return yMax + range;
}
double LagrangeInterpolation::getYmin()
{
    return yMin - range;
}
QVector<double> LagrangeInterpolation::getXvec()
{
    return xVec;
}
QVector<double> LagrangeInterpolation::getYvec()
{
    return yVec;
}
QVector<double> LagrangeInterpolation::getFullXVec()
{
    return fullX;
}
QVector<double> LagrangeInterpolation::getFullYVec()
{
    return fullY;
}
void LagrangeInterpolation::setNumOfPoints()
{
    qDebug() << "markovka";
    if(numOfPointsBool && !enterCoordinatesBool)
    {
        QString numOfPointsStr = numOfPointsLine->text();
        if(!numOfPointsStr.isEmpty())
        {
            N = numOfPointsStr.toInt();
            numOfPointsLine->setText("");
            numOfPointsBtn->setEnabled(false);
            enterCoordinatesBtn->setEnabled(true);
        }else
        {
            QMessageBox::warning(NULL, "Warning", "Please, enter the number of points!");
        }
    }
}
void LagrangeInterpolation::setCoordinates()
{
    qDebug() << "coordinates";
    if(xVec.size() < N && yVec.size() < N)
    {


            QString xLineStr = xLine->text();
            QString yLineStr = yLine->text();
            if(!xLineStr.isEmpty() && !yLineStr.isEmpty())
            {
                double x = xLineStr.toDouble();
                double y = yLineStr.toDouble();
                xVec.push_back(x);
                yVec.push_back(y);
                xLine->setText("");
                yLine->setText("");
                qDebug() << xVec.size();
            }


    }
    else if(xVec.size() == N)
    {

        xLine->setText("");
        yLine->setText("");
        enterCoordinatesBtn->setEnabled(false);
        QMessageBox::about(NULL, "Message", "All points are entered, you can plot the graph!");
        fullRangeLagrangeInterpolation();

    }

}
double LagrangeInterpolation::lagrangeInterpolationCouinting(double newX)
{
    double res = 0;
    lagrangeBasicsVec.clear();
    for(int li = 0; li < xVec.size(); li++)
    {
        double m = 1;
        double r = 1;
        for(int i = 0; i < li; i++)
        {
            m = m*(newX - xVec[i]);
            r = r*(xVec[li] - xVec[i]);
        }
        for(int i = li + 1; i < xVec.size(); i++)
        {
            m = m*(newX - xVec[i]);
            r = r*(xVec[li] - xVec[i]);
        }
        lagrangeBasicsVec.push_back(m/r);
    }

    for(int i = 0; i < yVec.size(); i++)
    {
        res += lagrangeBasicsVec[i] * yVec[i];
    }
    return res;
}
void LagrangeInterpolation::fullRangeLagrangeInterpolation()
{

    xMax = *std::max_element(xVec.begin(), xVec.end());
    xMin = *std::min_element(xVec.begin(), xVec.end());
    yMax = *std::max_element(yVec.begin(), yVec.end());
    yMin = *std::min_element(yVec.begin(), yVec.end());
    double rangeOfCountingMax = xMin+range;
    int numberOfPointsFullMax = (rangeOfCountingMax - xMin) / h;
    double xMaxClone = xMin, xMinClone = xMin;
    for(int i = 0; i < numberOfPointsFullMax; i++)
    {
        xMaxClone += h;
        double y = lagrangeInterpolationCouinting(xMaxClone);
        fullX.push_back(xMaxClone);
        fullY.push_back(y);
    }
    for(int i = 0; i < numberOfPointsFullMax; i++)
    {
        xMinClone -=h;
        double y = lagrangeInterpolationCouinting(xMinClone);
        fullX.push_front(xMinClone);
        fullY.push_front(y);
    }
    qDebug() << "FullX: " <<fullX;
    qDebug() << "FullY: " << fullY;
}
LagrangeInterpolation::~LagrangeInterpolation()
{
    numOfPointsBool = true;
    enterCoordinatesBool = false;
}

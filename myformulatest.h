#ifndef MYFORMULATEST_H
#define MYFORMULATEST_H

#include <QObject>

class MyformulaTest : public QObject
{
    Q_OBJECT
public:
    explicit MyformulaTest(QObject *parent = nullptr);
private slots:
    void MyFormula2();
    void MyFormula3();
    void MyFormula4();
    void MyFormula5();
    void MyFormula10();
    void MyFormula11();
    void MyFormula12();



};

#endif // MYFORMULATEST_H

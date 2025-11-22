#include "myformulatest.h"
#include "myformula.h"
#include <QtTest/QTest>

MyformulaTest::MyformulaTest(QObject *parent) : QObject(parent)
{}
void MyformulaTest::MyFormula2(){
    QCOMPARE(1.732, myformula::formula(2.0));
}

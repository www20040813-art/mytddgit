#include "myformulatest.h"
#include "myformula.h"
#include <QtTest/QTest>

MyformulaTest::MyformulaTest(QObject *parent) : QObject(parent)
{}
void MyformulaTest::MyFormula2(){
    QCOMPARE(1.732, myformula::formula(2.0));
}
void MyformulaTest::MyFormula3(){
    QCOMPARE(3.897, myformula::formula(3.0));
}
void MyformulaTest::MyFormula4(){
    QCOMPARE(6.928203230275509, myformula::formula(4.0));
}
void MyformulaTest::MyFormula5(){
    QCOMPARE(10.825317547305483, myformula::formula(5.0));
}
void MyformulaTest::MyFormula10(){
    QCOMPARE(43.30127018922193, myformula::formula(10.0));
}
void MyformulaTest::MyFormula11(){
    QCOMPARE(52.39453692895854, myformula::formula(10.0));
}
void MyformulaTest::MyFormula12(){
    QCOMPARE(62.35382907247958, myformula::formula(10.0));
}

#include "exampleclass.h"

ExampleClass::ExampleClass(QObject *parent) : QObject(parent)
{
}

void ExampleClass::startToWait()
{
    qDebug() << "Start";
    connect(this, &ExampleClass::readyToSay, this, &ExampleClass::sayHelloSlot);
    QThread::msleep(1000);
    emit readyToSay();
    qDebug() << "End";
}

void ExampleClass::sayHelloSlot()
{
    qDebug() << "Terve";
}

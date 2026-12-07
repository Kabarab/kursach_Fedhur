#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "triangle.h"
#include "prism.h"

#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButtonCalculate_clicked()
{
    double a = ui->doubleSpinBoxA->value();
    double b = ui->doubleSpinBoxB->value();
    double h = ui->doubleSpinBoxH->value();

    // Проверка данных
    if (a <= 0 || b <= 0 || h <= 0)
    {
        QMessageBox::warning(
            this,
            "Ошибка",
            "Все значения должны быть больше нуля!"
            );

        return;
    }

    // Создаем объекты классов
    Triangle triangle(a, b);
    Prism prism(a, b, h);

    // Выполняем расчеты
    double hypotenuse = triangle.calculateHypotenuse();
    double edgesSum = prism.calculateEdgesSum();

    // Вывод результатов
    ui->labelHypotenuse->setText(
        QString("Гипотенуза: %1")
            .arg(hypotenuse, 0, 'f', 2)
        );

    ui->labelEdgesSum->setText(
        QString("Сумма всех ребер: %1")
            .arg(edgesSum, 0, 'f', 2)
        );
}

void MainWindow::on_pushButtonClear_clicked()
{
    ui->doubleSpinBoxA->setValue(0);
    ui->doubleSpinBoxB->setValue(0);
    ui->doubleSpinBoxH->setValue(0);

    ui->labelHypotenuse->setText("Гипотенуза: -");
    ui->labelEdgesSum->setText("Сумма всех ребер: -");
}


void MainWindow::on_pushButtonHypo_clicked()
{

    double a = ui->doubleSpinBoxA->value();
    double b = ui->doubleSpinBoxB->value();
    double h = ui->doubleSpinBoxH->value();

    // Проверка данных
    if (a <= 0 || b <= 0 )
    {
        QMessageBox::warning(
            this,
            "Ошибка",
            "Все значения должны быть больше нуля!"
            );

        return;
    }

    // Создаем объекты классов
    Triangle triangle(a, b);
    Prism prism(a, b, h);

    // Выполняем расчеты
    double hypotenuse = triangle.calculateHypotenuse();

    // Вывод результатов
    ui->labelHypotenuse->setText(
        QString("Гипотенуза: %1")
            .arg(hypotenuse, 0, 'f', 2)
        );


}



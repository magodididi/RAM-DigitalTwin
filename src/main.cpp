#include <QApplication>
#include "MainWindow.h"
#include "style.h"

int main(int argc, char *argv[])
{

    QApplication::setAttribute(Qt::AA_EnableHighDpiScaling);
    QApplication::setAttribute(Qt::AA_UseHighDpiPixmaps);

    QApplication app(argc, argv);


    MainWindow w;
    w.setWindowTitle("Симулятор ОЗУ с дефектами");
    w.setWindowIcon(QIcon(":/icon/icon.png"));
    app.setStyleSheet(loadStyle());
    w.resize(900, 700);
    w.show();

    return app.exec();
}

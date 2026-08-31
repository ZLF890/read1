#include <QCoreApplication>
#include<QFile>
#include<QtDebug>


int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    QFile file("textFile1.txt");
    if(file.open(QIODevice::ReadOnly))
    {
        char buffer[2048];
        qint64 lineLen=file.readLine(buffer,sizeof(buffer));
        while(lineLen!=-1)
        {
            qDebug()<<buffer;
            lineLen=file.readLine(buffer,sizeof(buffer));
        }
    }

    return 0;
}

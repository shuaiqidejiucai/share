#ifndef STRUCTDEFINE_H
#define STRUCTDEFINE_H
#include <QtCore>
struct ST_VarantFile
{
    QString qsFileName;//AS:temp.zip
    QString qsSuffix;//AS:.zip
    QString qsBaseName;//AS:temp
    QString qsTmpFilePath;//AS:C:/user/temp/temp.zip
    QString qsFilePath;//AS:D:/test/temp.zip
    QByteArray fileData;//AS:zip data
};

struct ST_Variable
{
    ST_Variable()
        :startPos(0)
        , endPos(0)
        , originPos(0)
        , ftSize(0)
        , ftType(0)
        , recVer(0)
        , recInstance(0)
    {

    }
    quint32 startPos;
    quint32 endPos;
    quint32 originPos;
    quint32 ftSize;
    quint16 ftType;

    quint16 recVer;
    quint16 recInstance;

    void initStruct()
    {
        startPos = 0;
        endPos = 0;
        originPos = 0;
        ftSize = 0;
        ftType = 0;

        recVer = 0;
        recInstance = 0;
    }
    //bool isValid;
};

struct PointStruct
{
    qint32 x = 0;
    qint32 y = 0;
};

struct RatioStruct
{
    qint32 numer = 0;
    qint32 denom = 0;
};

#define ST_SP(var)      ((var).startPos)
#define ST_EP(var)      ((var).endPos)
#define ST_OP(var)      ((var).originPos)
#define ST_SZ(var)      ((var).ftSize)
#define ST_TP(var)      ((var).ftType)

#define ST_RV(var)      ((var).recVer)
#define ST_RI(var)      ((var).recInstance)
//#define ST_VL(var)      ((var).isValid)


#endif // STRUCTDEFINE_H

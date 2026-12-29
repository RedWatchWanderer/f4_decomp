// NiTriShapeData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiTriBasedGeomData.h"

class NiObject;
class NiStream;

class NiTriShapeData : public NiTriBasedGeomData
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual NiTriShapeData* IsTriShapeData();   // slot 43
    virtual void CalculateNormals();   // slot 44

    static NiObject* CreateObject();

protected:
    unsigned int m_uiTriListLength;   // 0x80
    char pad84[0x4];
    unsigned short* m_pusTriList;   // 0x88
};

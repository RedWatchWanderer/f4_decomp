// BSStripPSysData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class NiObject;

class BSStripPSysData
{
public:
    class PointData;
    class StripData
    {
    public:
        void IncLastIndex();
        int PrevIndex(int aiIndex);

        BSStripPSysData::PointData* pPointList;   // 0x0
        int usPointCount;   // 0x8
        int usHighestPointCount;   // 0xC
        int usMaxPointCount;   // 0x10
        int iFirstIndex;   // 0x14
        int iLastIndex;   // 0x18
        float fLastTime;   // 0x1C
        float fTimeOfLastNewSegment;   // 0x20
        char pad24[0x4];
    };

    static NiObject* CreateObject();
};

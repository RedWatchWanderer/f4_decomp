// BSPackedCombinedGeomDataExtra
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiObject;
class NiStream;

class BSPackedCombinedGeomDataExtra : public NiExtraData
{
public:
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual bool KeepForExport() const;   // slot 40

    static NiObject* CreateObject();

protected:
    char pad18[0x78];
    unsigned __int64 uiVertexDesc;   // 0x90
    unsigned int uiTotalVerts;   // 0x98
    unsigned int uiTotalPrims;   // 0x9C
    float fExtraLeafAnimDatas[2];   // 0xA0
    bool bOwnShapeData;   // 0xA8
    char padA9[0x7];
};

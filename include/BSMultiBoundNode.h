// BSMultiBoundNode
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSNiNode.h"

class BSMultiBoundRoom;
class NiObject;
class NiPoint3;

class BSMultiBoundNode : public BSNiNode
{
public:
    virtual BSMultiBoundRoom* GetMultiBoundRoom();   // slot 67
    virtual bool QPointWithin(const NiPoint3&);   // slot 68
    // BSMultiBoundShape::BSMBIntersectResult CheckBound(const BSMultiBound &)
    virtual void slot69();   // slot 69
    // BSMultiBoundShape::BSMBIntersectResult CheckBound(const NiBound &)
    virtual void slot70();   // slot 70
    virtual BSMultiBoundNode* IsMultiBoundNode();   // slot 7

    static NiObject* CreateObject();

protected:
    char pad140[0xc];
    float fLastAccumTime;   // 0x14C
};

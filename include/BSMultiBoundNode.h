// BSMultiBoundNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSCullingProcess.h"
#include "BSMultiBoundShape.h"
#include "BSNiNode.h"

class BSMultiBound;
class BSMultiBoundRoom;
class NiBound;
class NiObject;
class NiPoint3;

class BSMultiBoundNode : public BSNiNode
{
public:
    virtual BSMultiBoundRoom* GetMultiBoundRoom();   // slot 67
    virtual bool QPointWithin(const NiPoint3&);   // slot 68
    virtual BSMultiBoundShape::BSMBIntersectResult CheckBound(const NiBound&);   // slot 70
    virtual BSMultiBoundShape::BSMBIntersectResult CheckBound(const BSMultiBound&);   // slot 69
    virtual BSMultiBoundNode* IsMultiBoundNode();   // slot 7

    static NiObject* CreateObject();
    BSCullingProcess::BSCPCullingType QCullingMode();

protected:
    char pad140[0x8];
    BSCullingProcess::BSCPCullingType CullingMode;   // 0x148
    float fLastAccumTime;   // 0x14C
};

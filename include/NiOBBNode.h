// NiOBBNode
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class NiAVObject;
class NiPick;
class NiPoint3;

class NiOBBNode
{
public:
    virtual ~NiOBBNode();   // slot 0
    virtual bool IsLeaf();   // slot 1
    virtual bool TestCollision(NiOBBNode*, NiAVObject*, NiAVObject*, int, int, unsigned int, unsigned int);   // slot 2
    virtual int FindCollisions(NiOBBNode*, NiAVObject*, NiAVObject*, NiAVObject*, NiAVObject*, int, int, unsigned int, unsigned int, bool&);   // slot 3
    virtual int FindIntersections(const NiPoint3&, const NiPoint3&, NiPick&, bool&, NiAVObject*, unsigned int);   // slot 4

    void SetChangeStamp(unsigned int uiChangeStamp);

protected:
    char pad08[0x80];
    NiOBBNode* m_pLeft;   // 0x88
    NiOBBNode* m_pRight;   // 0x90
    unsigned int m_uiChangeStamp;   // 0x98
    char pad9C[0x4];
};

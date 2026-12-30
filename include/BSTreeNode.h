// BSTreeNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSLeafAnimNode.h"

class NiCullingProcess;
class NiObject;

class BSTreeNode : public BSLeafAnimNode
{
public:
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual void OnVisible(NiCullingProcess& arCuller);   // slot 57
    virtual BSTreeNode* IsTreeNode();   // slot 67

    float fDistanceBetweenLODTrees;   // 0x1E0
    unsigned int uiBranchAnimationRangeStart;   // 0x1E4
    unsigned int uiNumBranchesToAnimate;   // 0x1E8
    char pad1EC[0x34];
};

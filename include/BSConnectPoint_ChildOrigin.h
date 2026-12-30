// BSConnectPoint::ChildOrigin
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiCloningProcess;
class NiNode;

namespace BSConnectPoint {
class ChildOrigin : public NiExtraData
{
public:
    void CopyMembers(ChildOrigin*, NiCloningProcess&);
    unsigned int QID() const;
    unsigned char QIndex() const;
    NiNode* QOrigin() const;

protected:
    bool WeakOrigin;   // 0x18
    char pad19[0x7];
    NiNode* pOrigin;   // 0x20
    unsigned int uiID;   // 0x28
    unsigned char cIndex;   // 0x2C
    bool bKeptBones;   // 0x2D
    char pad2E[0x2];
};
}

// BSPistonController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiCollisionObject.h"

class NiAVObject;
class NiUpdateData;

namespace BSConnectPoint {
class Parent;
}

class BSPistonController : public NiCollisionObject
{
public:
    virtual void UpdateWorldData(NiUpdateData&);   // slot 41

    void SetEnabled(bool abTF);

protected:
    NiAVObject* pUpperMountTarget;   // 0x18
    const BSConnectPoint::Parent* pUpperMountPoint;   // 0x20
    float fShaftLength;   // 0x28
    float fPistonLength;   // 0x2C
    bool bEnabled;   // 0x30
    char pad31[0x7];
};

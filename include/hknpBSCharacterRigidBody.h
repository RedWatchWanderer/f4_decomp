// hknpBSCharacterRigidBody
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "bhkCharRigidBodyManager.h"
#include "hknpCharacterRigidBody.h"

class hknpBSCharacterRigidBody : public hknpCharacterRigidBody
{
public:
    bhkCharRigidBodyManager::ThreadLocalCharRBDeferredCmds* getDeferredCommandsBuffer();

protected:
    char pad80[0x20];
    void* m_userData;   // 0xA0
    bool m_subscribedToWorld;   // 0xA8
    char padA9[0x7];
    bhkCharRigidBodyManager::ThreadLocalCharRBDeferredCmds* pDeferredCommands;   // 0xB0
    char padB8[0x8];
};

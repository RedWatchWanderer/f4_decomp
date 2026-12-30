// hknpBSCharacterProxy
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpCharacterProxy.h"

class hknpBSCharacterProxy : public hknpCharacterProxy
{
public:
    void removeWorldSubscriptions();
    void setMaxCastIterations(int aiMaxCastIterations);
    void validateManifold();

protected:
    void* m_userData;   // 0x130
    bool m_subscribedToWorld;   // 0x138
    char pad139[0x7];
};

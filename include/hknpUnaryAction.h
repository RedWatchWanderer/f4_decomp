// hknpUnaryAction
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpAction.h"
#include "hknpCollisionTypes.h"

class hknpUnaryAction : public hknpAction
{
public:
    virtual void getBodies(const hknpBodyId*&, int&) const;   // slot 4

    hknpBodyId m_bodyId;   // 0x18
    char pad1C[0x4];
};

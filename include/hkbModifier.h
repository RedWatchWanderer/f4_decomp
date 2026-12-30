// hkbModifier
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbNode.h"

class hkbContext;
class hkbGeneratorOutput;
class hkbGeneratorPartitionInfo;
class hkbGeneratorSyncInfo;

class hkbModifier : public hkbNode
{
public:
    virtual void modify(const hkbContext&, hkbGeneratorOutput&);   // slot 23
    virtual void predictiveModify(const hkbContext&, hkbGeneratorOutput&, float);   // slot 24
    virtual void modifySyncInfo(const hkbContext&, hkbGeneratorSyncInfo&);   // slot 25
    virtual void modifyPartitionInfo(const hkbContext&, hkbGeneratorPartitionInfo&);   // slot 26

    hkBool m_enable;   // 0x50
private:
    hkBool m_padModifier[3];   // 0x51
    char pad54[0x4];
};

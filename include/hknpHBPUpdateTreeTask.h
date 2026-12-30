// hknpHBPUpdateTreeTask
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkTask.h"

class hkStringBuf;
class hknpHybridBroadPhaseTaskContext;

class hknpHBPUpdateTreeTask : public hkTask
{
public:
    virtual void process();   // slot 4
    virtual void getName(hkStringBuf& nameOut, hkStringBuf* nodeAttributesOut) const;   // slot 6

    const hknpHybridBroadPhaseTaskContext* m_context;   // 0x10
    const int m_treeIndex;   // 0x18
    char pad1C[0x4];
};

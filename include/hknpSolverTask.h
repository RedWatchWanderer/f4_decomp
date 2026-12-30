// hknpSolverTask
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkTask.h"

class hkSimpleSchedulerTaskBuilder;
class hknpDeactivationStepInfo;
class hknpSolverStepInfo;
struct hknpSpaceSplitterData;

class hknpSolverTask : public hkTask
{
public:
    virtual void process();   // slot 4

    unsigned int m_numThreadsToRun;   // 0x10
    unsigned int m_orgNumThreadsToRun;   // 0x14
    unsigned int* m_syncBuffer;   // 0x18
    int m_syncBufferSize;   // 0x20
    char pad24[0x1c];
    hknpDeactivationStepInfo* m_deactivationStepInfo;   // 0x40
    hknpSpaceSplitterData* m_spaceSplitterData;   // 0x48
    char pad50[0x48];
    hkSimpleSchedulerTaskBuilder* m_taskBuilder;   // 0x98
    char padA0[0x18];
    hknpSolverStepInfo* m_solverStepInfo;   // 0xB8
};

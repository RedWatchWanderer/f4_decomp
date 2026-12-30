// ActionOutput
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class TESIdleForm;

class ActionOutput
{
public:
    void SetResult(int aiInt);
protected:
    void SetSequence(TESIdleForm* apSeq, unsigned int auiIndex);

private:
    BSFixedString AnimEvent;   // 0x0
    BSFixedString TargetAnimEvent;   // 0x8
    int iResult;   // 0x10
    char pad14[0x4];
    TESIdleForm* pSequence;   // 0x18
    const TESIdleForm* pAnimObjIdle;   // 0x20
    unsigned int uiSequenceIndex;   // 0x28
    char pad2C[0x4];
};

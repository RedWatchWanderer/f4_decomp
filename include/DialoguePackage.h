// DialoguePackage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESPackage.h"

class BGSLoadFormBuffer;
class TESForm;

class DialoguePackage : public TESPackage
{
public:
    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 19
    virtual void Copy(TESForm* apCopy);   // slot 54

private:
    char padC8[0x10];
    bool bActorHeadTrack;   // 0xD8
    bool bCreatedPack;   // 0xD9
    char padDA[0x2];
    float fEventWaitTimer;   // 0xDC
    float fListenTimer;   // 0xE0
    bool bSceneGenerated;   // 0xE4
    char padE5[0x3];
};

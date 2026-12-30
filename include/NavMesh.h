// NavMesh
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSLoadFormBuffer;
struct FORM;
class TESObjectREFR;

class NavMesh : public TESForm
{
public:
    virtual void Save();   // slot 74
    virtual bool SavesBefore(TESForm*);   // slot 76
    virtual bool SavesBefore(FORM*);   // slot 75
    virtual bool ProcessBeforeSave();   // slot 77
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 20

    bool CanChangeNavmesh();
    void DeleteDoorPortalFromTriangle(const TESObjectREFR* apDoorRef);
    void OnNavmeshErrorDetected();

private:
    char pad20[0x210];
};

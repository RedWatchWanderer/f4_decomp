// TrespassPackage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESPackage.h"

class Actor;
class TESForm;

class TrespassPackage : public TESPackage
{
public:
    virtual bool IsPackageOwner(Actor*);   // slot 78

    TESForm* GetTrespassOwner();
    void ModNumberActors(int aiNumber);
    void ModWarning(int ainumb);
    void SetCrimeNumber(int ainumb);

private:
    float fwarningtimer;   // 0xC8
    int iwarning;   // 0xCC
    TESForm* pOwner;   // 0xD0
    int iCrimeNumber;   // 0xD8
    int iwarninglevel;   // 0xDC
    int iNumberActors;   // 0xE0
    char padE4[0x4];
};

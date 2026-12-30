// Crime
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "BSReadWriteLock.h"

class TESBoundObject;
class TESFaction;
class TESForm;

namespace PackageNS {
enum CRIME_TYPE : int;
}

class Crime
{
public:
    unsigned int CalculateValueofStolenItem() const;
    bool GetReportedflag() const;
    void SetCrimeFaction(TESFaction* apFaction);
    void SetCrimeGoldAdded(unsigned int aiAmount);
    void SetGuardResponding(bool abflag);

private:
    unsigned int iRefCount;   // 0x0
    PackageNS::CRIME_TYPE ecrime;   // 0x4
    char pad08[0x8];
    bool breported;   // 0x10
    char pad11[0x7];
    TESBoundObject* pObjectStolen;   // 0x18
    unsigned int iNumberstolen;   // 0x20
    char pad24[0x1c];
    TESForm* pOwnership;   // 0x40
    unsigned int iCrimeNumber;   // 0x48
    bool bguardrespond;   // 0x4C
    char pad4D[0x3];
    unsigned int iCrimeStamp;   // 0x50
    AITimeStamp fCrimeTimeStamp;   // 0x54
    unsigned int iCrimeGoldAdded;   // 0x58
    char pad5C[0x4];
    TESFaction* pCrimeFaction;   // 0x60
    bool bCanNotRemove;   // 0x68
    char pad69[0x1];
    unsigned short iNumberComments;   // 0x6A
    unsigned int iValue;   // 0x6C
    float fWeight;   // 0x70
    bool bProcessed;   // 0x74
    char pad75[0x3];
    unsigned int iCrimeDay;   // 0x78
    BSReadWriteLock Lock;   // 0x7C
    char pad84[0x4];
};

// NiBackToFrontAccumulator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAccumulator.h"

class BSGeometry;
class NiCloningProcess;
class NiObject;
class NiStream;
class NiVisibleArray;

class NiBackToFrontAccumulator : public NiAccumulator
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void FinishAccumulating();   // slot 41
    virtual void RegisterObjectArray(NiVisibleArray&);   // slot 42

    void CopyMembers(NiBackToFrontAccumulator* pkDest, NiCloningProcess& kCloning);

protected:
    char pad18[0x18];
    int m_iNumItems;   // 0x30
    int m_iMaxItems;   // 0x34
    BSGeometry** m_ppkItems;   // 0x38
    float* m_pfDepths;   // 0x40
    int m_iCurrItem;   // 0x48
    char pad4C[0x4];
};

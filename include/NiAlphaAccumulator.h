// NiAlphaAccumulator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiBackToFrontAccumulator.h"

class BSGeometry;
class NiObject;
class NiStream;
class NiVisibleArray;

class NiAlphaAccumulator : public NiBackToFrontAccumulator
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void RegisterObjectArray(NiVisibleArray& kArray);   // slot 42
    virtual bool RegisterObject(BSGeometry* apGeometry);   // slot 45

    static NiObject* CreateObject();
    bool GetSortByClosestPoint() const;

protected:
    bool m_bObserveNoSortHint;   // 0x50
    bool m_bSortByClosestPoint;   // 0x51
    bool m_bInterfaceSort;   // 0x52
    char pad53[0x5];
};

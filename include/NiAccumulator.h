// NiAccumulator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class BSGeometry;
class NiBound;
class NiCamera;
class NiCloningProcess;
class NiStream;
class NiVisibleArray;

class NiAccumulator : public NiObject
{
public:
    virtual void StartAccumulating(const NiCamera* pkCamera);   // slot 40
    virtual void FinishAccumulating();   // slot 41
    virtual void RegisterObjectArray(NiVisibleArray&) = 0;   // slot 42
    virtual void StartGroupingAlphas(const NiBound&, bool);   // slot 43
    virtual void StopGroupingAlphas();   // slot 44
    virtual bool RegisterObject(BSGeometry*);   // slot 45
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    void CopyMembers(NiAccumulator* pkDest, NiCloningProcess& kCloning);

protected:
    const NiCamera* m_pkCamera;   // 0x10
};

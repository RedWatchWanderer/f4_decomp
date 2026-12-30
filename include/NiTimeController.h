// NiTimeController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiCloningProcess;
class NiObjectNET;
class NiStream;
class NiUpdateData;

class NiTimeController : public NiObject
{
public:
    enum CycleType : int;

    virtual void Start(float);   // slot 40
    virtual void Stop();   // slot 41
    virtual void Update(NiUpdateData&) = 0;   // slot 42
    virtual void SetTarget(NiObjectNET*);   // slot 43
    virtual bool IsTransformController() const;   // slot 44
    virtual bool IsVertexController() const;   // slot 45
    virtual float ComputeScaledTime(float);   // slot 46
    virtual void OnPreDisplay();   // slot 47
    virtual bool IsStreamable() const;   // slot 48
protected:
    virtual bool TargetIsRequiredType() const = 0;   // slot 49
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    void CopyMembers(NiTimeController* pkDest, NiCloningProcess& kCloning);
    float GetBeginKeyTime() const;
    float GetEndKeyTime() const;

protected:
    char pad10[0x4];
    float m_fFrequency;   // 0x14
    float m_fPhase;   // 0x18
    float m_fLoKeyTime;   // 0x1C
    float m_fHiKeyTime;   // 0x20
    float m_fStartTime;   // 0x24
    float m_fLastTime;   // 0x28
    float m_fWeightedLastTime;   // 0x2C
    float m_fScaledTime;   // 0x30
    char pad34[0x4];
    NiObjectNET* m_pkTarget;   // 0x38
    char pad40[0x8];
};

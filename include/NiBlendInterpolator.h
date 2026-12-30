// NiBlendInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiInterpolator.h"

class NiCloningProcess;
class NiObject;
class NiStream;

class NiBlendInterpolator : public NiInterpolator
{
public:
    struct InterpArrayItem;

    virtual unsigned char AddInterpInfo(NiInterpolator*, float, char, float);   // slot 60
    virtual void RemoveInterpInfo(unsigned char);   // slot 61
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*) const = 0;   // slot 62
    virtual bool ReallocateArrays();   // slot 63
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
private:
    virtual void GetActiveTimeRangeImpl(float&, float&) const;   // slot 59

public:
    void CopyMembers(NiBlendInterpolator* pkDest, NiCloningProcess& kCloning);

protected:
    char pad18[0x1];
    unsigned char m_ucArraySize;   // 0x19
    unsigned char m_ucInterpCount;   // 0x1A
    unsigned char m_ucSingleIdx;   // 0x1B
    char m_cHighPriority;   // 0x1C
    char m_cNextHighPriority;   // 0x1D
    char pad1E[0x2];
    NiBlendInterpolator::InterpArrayItem* m_pkInterpArray;   // 0x20
    NiInterpolator* m_pkSingleInterpolator;   // 0x28
    float m_fWeightThreshold;   // 0x30
    float m_fSingleTime;   // 0x34
    float m_fHighSumOfWeights;   // 0x38
    float m_fNextHighSumOfWeights;   // 0x3C
    float m_fHighEaseSpinner;   // 0x40
    char pad44[0x4];
};

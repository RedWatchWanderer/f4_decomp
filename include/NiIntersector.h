// NiIntersector
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class NiIntersector
{
public:
    enum IntersectionType : int;

    virtual ~NiIntersector();   // slot 0
    virtual void Test(const NiPoint3&, const NiPoint3&);   // slot 1
    virtual void Find(const NiPoint3&, const NiPoint3&);   // slot 2
protected:
    virtual float Pseudodistance(const NiPoint3&, const NiPoint3&, float) const = 0;   // slot 3
    virtual void ComputeContactInformation(const NiPoint3&, const NiPoint3&) = 0;   // slot 4

public:
    float GetContactTime() const;
    NiIntersector::IntersectionType GetIntersectionType() const;

protected:
    float m_fMaxTime;   // 0x8
    float m_fDerivativeTimeStep;   // 0xC
    float m_fInvDerivativeTimeStep;   // 0x10
    float m_fPseudodistanceThreshold;   // 0x14
    int m_iMaxIterations;   // 0x18
    NiIntersector::IntersectionType m_eIntersectionType;   // 0x1C
    float m_fContactTime;   // 0x20
    NiPoint3 m_kContactPoint;   // 0x24
    NiPoint3 m_kContactNormal;   // 0x30
    char pad3C[0x4];
};

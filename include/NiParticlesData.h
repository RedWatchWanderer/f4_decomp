// NiParticlesData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiBound.h"
#include "NiObject.h"

class NiColorA;
class NiPoint3;
class NiQuaternion;
class NiStream;

class NiParticlesData : public NiObject
{
public:
    virtual void SetActiveVertexCount(unsigned short);   // slot 40
    virtual unsigned short GetActiveVertexCount() const;   // slot 41
    virtual void RemoveParticle(unsigned short);   // slot 42
    virtual void CalculateNormals();   // slot 43
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    unsigned int GetSubTextureOffsetCount() const;
    void SetAspectRatio(float afRatio);

    bool m_bIsOldRotatingParticlesObject;   // 0x10
    char pad11[0x1];
protected:
    unsigned short m_usVertices;   // 0x12
    unsigned short m_usActive;   // 0x14
    char pad16[0xa];
    NiBound m_kBound;   // 0x20
    NiQuaternion* m_pkRotations;   // 0x30
    NiPoint3* pPositions;   // 0x38
    NiColorA* pColors;   // 0x40
    float* m_pfRadii;   // 0x48
    float* m_pfSizes;   // 0x50
    float* m_pfRotationAngles;   // 0x58
    NiPoint3* m_pkRotationAxes;   // 0x60
    NiColorA* m_pkSubTextureOffsets;   // 0x68
    unsigned char* m_pucTextureIndices;   // 0x70
    unsigned int m_uiSubTextureOffsetCount;   // 0x78
    float fAspectRatio;   // 0x7C
    float fSpeedToAspectAspect2;   // 0x80
    float fSpeedToAspectSpeed1;   // 0x84
    float fSpeedToAspectSpeed2;   // 0x88
    unsigned short usFlags;   // 0x8C
    char pad8E[0x2];
};

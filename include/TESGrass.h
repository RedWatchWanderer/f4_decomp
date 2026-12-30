// TESGrass
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TESBoundObject.h"

class TESGrass : public TESBoundObject
{
public:
    enum GRASS_WATER_STATE : int;
    struct GRASS_DATA
    {
        unsigned char cDensity;   // 0x0
        unsigned char cMinSlopeDegrees;   // 0x1
        unsigned char cMaxSlopeDegrees;   // 0x2
        char pad03[0x1];
        unsigned short sDistanceFromWaterLevel;   // 0x4
        char pad06[0x2];
        TESGrass::GRASS_WATER_STATE eUnderwater;   // 0x8
        float fPositionRange;   // 0xC
        float fHeightRange;   // 0x10
        float fColorRange;   // 0x14
        float fWavePeriod;   // 0x18
        char cFlags;   // 0x1C
        char pad1D[0x3];
    };

    virtual unsigned char GetDensity() const;   // slot 103
    virtual bool SetDensity(const unsigned char);   // slot 104
    virtual unsigned char GetMinSlopeDegrees() const;   // slot 105
    virtual bool SetMinSlopeDegrees(const unsigned char);   // slot 106
    virtual unsigned char GetMaxSlopeDegrees() const;   // slot 107
    virtual bool SetMaxSlopeDegrees(const unsigned char);   // slot 108
    virtual float GetMinSlope() const;   // slot 109
    virtual float GetMaxSlope() const;   // slot 110
    virtual unsigned short GetDistanceFromWaterLevel() const;   // slot 111
    virtual void SetDistanceFromWaterLevel(const unsigned short);   // slot 112
    virtual TESGrass::GRASS_WATER_STATE GetUnderwaterState() const;   // slot 113
    virtual void SetUnderwaterState(TESGrass::GRASS_WATER_STATE aeUnderwater);   // slot 114
    virtual float GetPositionRange() const;   // slot 115
    virtual bool SetPositionRange(const float);   // slot 116
    virtual float GetHeightRange() const;   // slot 117
    virtual bool SetHeightRange(const float);   // slot 118
    virtual float GetColorRange() const;   // slot 119
    virtual bool SetColorRange(const float);   // slot 120
    virtual float GetWavePeriod() const;   // slot 121
    virtual bool SetWavePeriod(const float);   // slot 122
    virtual bool GetVertexLighting() const;   // slot 123
    virtual void SetVertexLighting(bool);   // slot 124
    virtual bool GetUniformScaling() const;   // slot 125
    virtual void SetUniformScaling(bool);   // slot 126
    virtual bool GetFitToSlope() const;   // slot 127
    virtual void SetFitToSlope(bool);   // slot 128

    static float GetWaveOffsetRange();

protected:
    char pad68[0x30];
    TESGrass::GRASS_DATA Data;   // 0x98
};

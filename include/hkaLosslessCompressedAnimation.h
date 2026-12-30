// hkaLosslessCompressedAnimation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkaAnimation.h"

class hkQsTransformf;

class hkaLosslessCompressedAnimation : public hkaAnimation
{
public:
    virtual void sampleTracks(float, hkQsTransformf*, float*) const;   // slot 4
    virtual void sampleIndividualTransformTracks(float, const short*, unsigned int, hkQsTransformf*) const;   // slot 6
    virtual void sampleIndividualFloatTracks(float, const short*, unsigned int, float*) const;   // slot 7
    virtual int getSizeInBytes() const;   // slot 8
    virtual int getNumOriginalFrames() const;   // slot 9

    char pad38[0xa0];
    int m_numFrames;   // 0xD8
    char padDC[0x4];
};

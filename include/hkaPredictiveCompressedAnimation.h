// hkaPredictiveCompressedAnimation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkaAnimation.h"

class hkQsTransformf;
class hkaSkeleton;

class hkaPredictiveCompressedAnimation : public hkaAnimation
{
public:
    virtual void sampleTracks(float, hkQsTransformf*, float*) const;   // slot 4
    virtual void sampleIndividualTransformTracks(float time, const short* tracks, unsigned int numTracks, hkQsTransformf* transformOut) const;   // slot 6
    virtual void sampleIndividualFloatTracks(float time, const short* tracks, unsigned int numTracks, float* out) const;   // slot 7
    virtual int getSizeInBytes() const;   // slot 8
    virtual int getNumOriginalFrames() const;   // slot 9
    virtual int getNumDataChunks(unsigned int frame, float delta) const;   // slot 10
    virtual bool requiresSkeleton() const;   // slot 18
    virtual const hkaSkeleton* getSkeleton() const;   // slot 19
    virtual void setSkeleton(const hkaSkeleton* skeleton);   // slot 20

private:
    char pad38[0x20];
    int m_intArrayOffsets[9];   // 0x58
    char pad7C[0x14];
    int m_floatArrayOffsets[3];   // 0x90
    int m_numBones;   // 0x9C
    int m_numFloatSlots;   // 0xA0
    int m_numFrames;   // 0xA4
    int m_firstFloatBlockScaleAndOffsetIndex;   // 0xA8
    char padAC[0x4];
    const hkaSkeleton* m_skeleton;   // 0xB0
    int m_maxCompressedBytesPerFrame;   // 0xB8
    char padBC[0x4];
};

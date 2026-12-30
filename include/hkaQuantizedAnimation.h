// hkaQuantizedAnimation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkaAnimation.h"

class hkQsTransformf;
class hkaSkeleton;

class hkaQuantizedAnimation : public hkaAnimation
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

private:
    char pad38[0x10];
    unsigned int m_endian;   // 0x48
    char pad4C[0x4];
    const hkaSkeleton* m_skeleton;   // 0x50
};

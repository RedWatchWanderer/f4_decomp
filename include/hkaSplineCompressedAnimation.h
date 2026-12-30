// hkaSplineCompressedAnimation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides; TrackCompressionParams: data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkaAnimation.h"

class hkQsTransformf;

class hkaSplineCompressedAnimation : public hkaAnimation
{
public:
    struct TrackCompressionParams
    {
        enum ScalarQuantization : int;

        static float approximateQuantizationAccuracy(hkaSplineCompressedAnimation::TrackCompressionParams::ScalarQuantization type);
    };

    virtual void sampleTracks(float, hkQsTransformf*, float*) const;   // slot 4
    virtual void sampleIndividualTransformTracks(float, const short*, unsigned int, hkQsTransformf*) const;   // slot 6
    virtual void sampleIndividualFloatTracks(float, const short*, unsigned int, float*) const;   // slot 7
    virtual int getSizeInBytes() const;   // slot 8
    virtual int getNumOriginalFrames() const;   // slot 9
    virtual int getNumDataChunks(unsigned int frame, float delta) const;   // slot 10

private:
    int m_numFrames;   // 0x38
    int m_numBlocks;   // 0x3C
    int m_maxFramesPerBlock;   // 0x40
    int m_maskAndQuantizationSize;   // 0x44
    float m_blockDuration;   // 0x48
    float m_blockInverseDuration;   // 0x4C
    float m_frameDuration;   // 0x50
    char pad54[0x54];
    int m_endian;   // 0xA8
    char padAC[0x4];
};

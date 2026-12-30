// hkaAnimation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkQsTransformf;
class hkaSkeleton;

class hkaAnimation : public hkReferencedObject
{
public:
    struct DataChunk;
    struct TrackAnnotation;

    virtual void sampleTracks(float, hkQsTransformf*, float*) const = 0;   // slot 4
    virtual void samplePartialTracks(float, unsigned int, hkQsTransformf*, unsigned int, float*) const;   // slot 5
    virtual void sampleIndividualTransformTracks(float, const short*, unsigned int, hkQsTransformf*) const = 0;   // slot 6
    virtual void sampleIndividualFloatTracks(float, const short*, unsigned int, float*) const = 0;   // slot 7
    virtual int getSizeInBytes() const = 0;   // slot 8
    virtual int getNumOriginalFrames() const = 0;   // slot 9
    virtual int getNumDataChunks(unsigned int, float) const;   // slot 10
    virtual void getDataChunks(unsigned int, float, hkaAnimation::DataChunk*, int) const;   // slot 11
    virtual int getMaxSizeOfCombinedDataChunks() const;   // slot 12
    virtual int getMaxDecompressionTempBytes() const;   // slot 13
    virtual void getExtractedMotionReferenceFrame(float, hkQsTransformf&) const;   // slot 14
    virtual void getExtractedMotionDeltaReferenceFrame(float, float, int, hkQsTransformf&, float, float) const;   // slot 15
    virtual unsigned int getNumAnnotations(float, float) const;   // slot 16
    virtual unsigned int getAnnotations(float, float, hkaAnimation::TrackAnnotation*, unsigned int) const;   // slot 17
    virtual bool requiresSkeleton() const;   // slot 18
    virtual const hkaSkeleton* getSkeleton() const;   // slot 19
    virtual void setSkeleton(const hkaSkeleton*);   // slot 20

    char pad10[0x4];
    float m_duration;   // 0x14
    int m_numberOfTransformTracks;   // 0x18
    int m_numberOfFloatTracks;   // 0x1C
    char pad20[0x18];
};

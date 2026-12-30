// hkaMirroredSkeleton
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkaSkeleton.h"

class hkQsTransformf;
class hkQuaternionf;

class hkaMirroredSkeleton : public hkReferencedObject
{
public:
    void mirrorExtractedMotion(hkQsTransformf& qInOut) const;
    void mirrorPairedBone(hkQsTransformf& qInOut, int bone, bool isAdditive) const;
    void setBonePairMap(const short* bonePairMap, int numBonePairMap);
    void setPartitionPairMap(const short* partitionPairMap, int numPartitionPairMap);

private:
    short* m_bonePairMap;   // 0x10
    short* m_partitionPairMap;   // 0x18
    const hkaSkeleton* m_skeleton;   // 0x20
    const short* m_parentIndices;   // 0x28
    int m_numBones;   // 0x30
    char pad34[0x4];
    hkQuaternionf* m_boneInvariants;   // 0x38
    char pad40[0x18];
    const hkaSkeleton::Partition* m_partitions;   // 0x58
    short m_numPartitions;   // 0x60
    char pad62[0x6];
};

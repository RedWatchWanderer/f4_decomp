// hkaSkeletonMapper
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"
#include "hkaAnimationBinding.h"

class hkQsTransformf;

class hkaSkeletonMapper
{
public:
    static void combineSparsePoseWithFullPose(
        const hkQsTransformf* sparsePose, const hkQsTransformf* fullPose, const short* sparsePoseBoneToTrackIndices,
        int startBoneIndex, int numBones, hkaAnimationBinding::BlendHint additiveHint, hkQsTransformf* sparseMulFull_sparseOut);
    static void combinedPoseFromAdditivePoseAndReferencePose(
        const hkQsTransformf* additivePose, const hkQsTransformf* referencePose, const short* boneToTrackIndices,
        int startBoneIndex, int numBones, hkaAnimationBinding::BlendHint additiveHint, hkQsTransformf* combinedPoseOut);
};

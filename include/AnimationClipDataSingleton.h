// AnimationClipDataSingleton
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BoundAnimationData;
class ClipGeneratorData;

class AnimationClipDataSingleton
{
public:
    class AnimationClipData
    {
    public:
        const ClipGeneratorData* QClipData() const;

    private:
        const ClipGeneratorData* pClipData;   // 0x0
        const BoundAnimationData* pAnimData;   // 0x8
    };
};

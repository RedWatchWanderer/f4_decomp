// BSTextureArray::StaticTexture
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiTexture.h"

namespace BSTextureArray {
class StaticTexture : public NiTexture
{
public:
    struct LoadDesc;

    virtual unsigned int StartLoadSlices(BSTextureArray::StaticTexture::LoadDesc*, unsigned int);   // slot 41

    bool PollLoadSlices() const;

protected:
    unsigned int uiSliceCount;   // 0x48
    unsigned int uiMipCount;   // 0x4C
    unsigned int uiLoadCount;   // 0x50
    volatile unsigned int uiStreamLoadedCount;   // 0x54
    unsigned int uiLooseLoadedCount;   // 0x58
    unsigned int uiFailureCount;   // 0x5C
};
}

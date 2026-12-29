// BSTextureArray::StaticTexture
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiTexture.h"

namespace BSTextureArray {
class StaticTexture : public NiTexture
{
public:
    // unsigned int StartLoadSlices(BSTextureArray::StaticTexture::LoadDesc *, unsigned int)
    virtual void slot41();   // slot 41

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

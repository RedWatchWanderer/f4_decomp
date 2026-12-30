// BSTextureStreamer::TextureModifyBatch
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSTextureStreamer {
struct TextureRequest;
}

namespace BSTextureStreamer {
struct TextureModifyBatch
{
    virtual ~TextureModifyBatch();   // slot 0
private:
    virtual BSTextureStreamer::TextureRequest* AllocRequest();   // slot 1
    virtual void Cleanup();   // slot 2

    BSTextureStreamer::TextureRequest* pHead;   // 0x8
    BSTextureStreamer::TextureRequest** ppTail;   // 0x10
};
}

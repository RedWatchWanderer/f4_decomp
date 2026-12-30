// BSTextureStreamer::TextureRequestAccess
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSTextureStreamer {
struct TextureRequest;
}

namespace BSTextureStreamer {
struct TextureRequestAccess
{
    static void SetLeftChild(TextureRequest* apReq, TextureRequest* apChild);
    static void SetRightChild(TextureRequest* apReq, TextureRequest* apChild);
    static void SetRootPtr(TextureRequest* apReq, TextureRequest** appRoot);
};
}

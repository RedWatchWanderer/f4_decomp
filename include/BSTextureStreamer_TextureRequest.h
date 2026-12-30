// BSTextureStreamer::TextureRequest
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

namespace BSTextureStreamer {
enum TextureRequestType : int;
}

namespace BSTextureStreamer {
struct TextureRequest
{
    char pad00[0x80];
    unsigned int uiUncompressedSizesA[4];   // 0x80
    unsigned __int64 uiParentAndBlack;   // 0x90
    BSTextureStreamer::TextureRequest* pLeft;   // 0x98
    BSTextureStreamer::TextureRequest* pRight;   // 0xA0
    BSTextureStreamer::TextureRequest** ppRoot;   // 0xA8
    BSTextureStreamer::TextureRequest* pNext;   // 0xB0
    BSTextureStreamer::TextureRequest* pAuxBatchLink;   // 0xB8
    char padC0[0x10];
    BSFixedString Name;   // 0xD0
    volatile unsigned int* puiUserTag;   // 0xD8
    void* pInputBuffer;   // 0xE0
    unsigned int uiMinLODOrSlice;   // 0xE8
    unsigned int uiPriority;   // 0xEC
    unsigned int uiReqID;   // 0xF0
    unsigned int uiTotalLoadSize;   // 0xF4
    volatile unsigned int uiIoTag;   // 0xF8
    unsigned int uiIoTagValue;   // 0xFC
    unsigned short usFirstDesiredChunk;   // 0x100
    unsigned short usLastDesiredChunk;   // 0x102
    BSTextureStreamer::TextureRequestType eType;   // 0x104
    bool bForceSRGB;   // 0x108
    bool bAllowDegrade;   // 0x109
    bool bEscalated;   // 0x10A
    bool bQueueAllocated;   // 0x10B
    bool bNeedTagSignal;   // 0x10C
    bool bDegradeInProgress;   // 0x10D
    char pad10E[0x2];
};
}

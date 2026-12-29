// BGSLoadGameBuffer
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BGSSaveLoadScrapBuffer.h"

class NiPoint3;
class NiQuaternion;

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();   // slot 0
    virtual unsigned char GetVersion();   // slot 1

    void LoadData(NiPoint3* apData, unsigned int auiSize);
    void LoadData(NiQuaternion* apData, unsigned int auiSize);
    void LoadData(char* apData, unsigned int auiSize);
    void LoadData(float* apData, unsigned int auiSize);
    void LoadData(short* apData, unsigned int auiSize);
    void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
    char* QBufferPtr();

protected:
    BGSSaveLoadScrapBuffer Buffer;   // 0x8
    unsigned int iBufferSize;   // 0x20
    unsigned int iBufferPosition;   // 0x24
};

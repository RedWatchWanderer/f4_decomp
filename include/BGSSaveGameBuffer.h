// BGSSaveGameBuffer
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BGSSaveLoadBuffer.h"

class Actor;
class TESForm;
class TESObjectREFR;
class hkQuaternionf;
class hkVector4f;

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();   // slot 0
    virtual TESForm* GetForm();   // slot 1
    virtual TESObjectREFR* GetReference();   // slot 2
    virtual Actor* GetActor();   // slot 3

    unsigned int GetBufferPosition() const;
    void SaveData(const hkQuaternionf* apData, unsigned int auiSize, unsigned int aiUnusuedMetaDataArg);
    void SaveData(const hkVector4f* apData, unsigned int auiSize, unsigned int aiUnusuedMetaDataArg);
    void SaveDataEndian(const void* apData, unsigned int auiSize, unsigned int auiElementSize, unsigned int aiUnusuedMetaDataArg);
    void SaveFormID(const TESForm* apForm, unsigned int aiUnusuedMetaDataArg);

protected:
    BGSSaveLoadBuffer Buffer;   // 0x8
    unsigned int iBufferSize;   // 0x10
    unsigned int iBufferPosition;   // 0x14
};

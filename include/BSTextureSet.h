// BSTextureSet
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiRTTI;

class BSTextureSet : public NiObject
{
public:
    // const BSFixedString & GetTextureFilenameFS(BSShaderProperty::TextureTypeEnum) const = 0
    virtual void slot40() const = 0;   // slot 40
    // const char * GetTextureFilename(BSShaderProperty::TextureTypeEnum) const = 0
    virtual void slot41() const = 0;   // slot 41
    // void GetTexture(const BSResource::RHandleType<BSResource::Entry<NiPointer<NiTexture>,BSResource::EntryDBTraits<BSTextureDB::DBTraits,BSResource::EntryDB<BSTextureDB::DBTraits> >::CArgs>,BSResource::EntryDB<BSTextureDB::DBTraits> > &, BSShaderProperty::TextureTypeEnum, NiPointer<NiTexture> &, bool) const
    virtual void slot42() const;   // slot 42
    // void GetTexture(BSShaderProperty::TextureTypeEnum, NiPointer<NiTexture> &, bool) const = 0
    virtual void slot43() const = 0;   // slot 43
    // void SetTextureFilename(BSShaderProperty::TextureTypeEnum, const char *) = 0
    virtual void slot44() = 0;   // slot 44
    virtual const NiRTTI* GetRTTI() const;   // slot 2
};

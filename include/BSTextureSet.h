// BSTextureSet
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "BSShaderProperty.h"
#include "NiObject.h"

class BSFixedString;
template <class T>
class NiPointer;
class NiRTTI;
class NiTexture;

class BSTextureSet : public NiObject
{
public:
    virtual const BSFixedString& GetTextureFilenameFS(BSShaderProperty::TextureTypeEnum) const = 0;   // slot 40
    virtual const char* GetTextureFilename(BSShaderProperty::TextureTypeEnum) const = 0;   // slot 41
    // void GetTexture(const BSResource::RHandleType<BSResource::Entry<NiPointer<NiTexture>,BSResource::EntryDBTraits<BSTextureDB::DBTraits,BSResource::EntryDB<BSTextureDB::DBTraits> >::CArgs>,BSResource::EntryDB<BSTextureDB::DBTraits> > &, BSShaderProperty::TextureTypeEnum, NiPointer<NiTexture> &, bool) const
    virtual void slot42() const;   // slot 42
    virtual void GetTexture(BSShaderProperty::TextureTypeEnum, NiPointer<NiTexture>&, bool) const = 0;   // slot 43
    virtual void SetTextureFilename(BSShaderProperty::TextureTypeEnum, const char*) = 0;   // slot 44
    virtual const NiRTTI* GetRTTI() const;   // slot 2
};

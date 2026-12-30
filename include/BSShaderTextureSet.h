// BSShaderTextureSet
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSShaderProperty.h"
#include "BSTextureSet.h"

class NiObject;
template <class T>
class NiPointer;
class NiStream;
class NiTexture;

class BSShaderTextureSet : public BSTextureSet
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject*);   // slot 31
    virtual const BSFixedString& GetTextureFilenameFS(BSShaderProperty::TextureTypeEnum) const;   // slot 40
    virtual const char* GetTextureFilename(BSShaderProperty::TextureTypeEnum) const;   // slot 41
    virtual void GetTexture(BSShaderProperty::TextureTypeEnum, NiPointer<NiTexture>&, bool) const;   // slot 43
    virtual void SetTextureFilename(BSShaderProperty::TextureTypeEnum, const char*);   // slot 44

    static NiObject* CreateObject();

protected:
    BSFixedString pTextureNames[10];   // 0x10
};

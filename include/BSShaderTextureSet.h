// BSShaderTextureSet
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSTextureSet.h"

class NiObject;
class NiStream;

class BSShaderTextureSet : public BSTextureSet
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject*);   // slot 31
    // const BSFixedString & GetTextureFilenameFS(BSShaderProperty::TextureTypeEnum) const
    virtual void slot40() const;   // slot 40
    // const char * GetTextureFilename(BSShaderProperty::TextureTypeEnum) const
    virtual void slot41() const;   // slot 41
    // void GetTexture(BSShaderProperty::TextureTypeEnum, NiPointer<NiTexture> &, bool) const
    virtual void slot43() const;   // slot 43
    // void SetTextureFilename(BSShaderProperty::TextureTypeEnum, const char *)
    virtual void slot44();   // slot 44

    static NiObject* CreateObject();

protected:
    BSFixedString pTextureNames[10];   // 0x10
};

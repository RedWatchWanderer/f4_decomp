// NiDefaultAVObjectPalette
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAVObjectPalette.h"

class BSFixedString;
class NiAVObject;
class NiObject;
class NiStream;

class NiDefaultAVObjectPalette : public NiAVObjectPalette
{
public:
    virtual void SetScene(NiAVObject* pkScene);   // slot 43
    virtual NiAVObject* GetScene();   // slot 44
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29
    virtual NiAVObject* GetAVObject(const BSFixedString&);   // slot 40
    virtual void SetAVObject(const BSFixedString&, NiAVObject*);   // slot 41

    static NiObject* CreateObject();

protected:
    char pad10[0x30];
    NiAVObject* m_pkScene;   // 0x40
};

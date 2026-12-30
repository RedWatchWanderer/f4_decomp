// NiAVObjectPalette
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class BSFixedString;
class NiAVObject;
class NiStream;

class NiAVObjectPalette : public NiObject
{
public:
    virtual NiAVObject* GetAVObject(const BSFixedString&) = 0;   // slot 40
    virtual void SetAVObject(const BSFixedString&, NiAVObject*) = 0;   // slot 41
    virtual void ResetAndFillFromScenegraph();   // slot 42
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
};

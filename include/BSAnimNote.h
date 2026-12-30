// BSAnimNote
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;
class NiTextKey;

class BSAnimNote : public NiObject
{
public:
    enum AnimNoteType : int;

    virtual bool ParseTextKey(const NiTextKey*);   // slot 40
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

protected:
    BSAnimNote::AnimNoteType eType;   // 0x10
    float fTime;   // 0x14
};

// BSAnimNotes
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class BSAnimNote;

class BSAnimNotes : public NiObject
{
public:
    virtual bool IsEqual(NiObject* apObject);   // slot 31

    static NiObject* CreateObject();

protected:
    BSAnimNote** NoteA;   // 0x10
    unsigned short usNumNotes;   // 0x18
    char pad1A[0x6];
};

// BSStream
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiStream.h"

class NiBinaryStream;

class BSStream : public NiStream
{
public:
    virtual bool Load(NiBinaryStream* pkIstr);   // slot 1
    virtual bool Load(char* apcBuffer, unsigned __int64 auiBufferSize);   // slot 2
    virtual bool Load(const char* apFileName);   // slot 3
    virtual bool Save(NiBinaryStream* pkOstr);   // slot 4
    virtual bool Save(char*& apcBuffer, unsigned __int64& auiBufferSize);   // slot 5

    bool Load(const char* apFileName, NiBinaryStream* apStream);

private:
    char pad6F8[0x10];
};

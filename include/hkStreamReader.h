// hkStreamReader
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkBool;
class hkSeekableStreamReader;

class hkStreamReader : public hkReferencedObject
{
public:
    virtual hkBool isOk() const = 0;   // slot 4
    virtual int read(void*, int) = 0;   // slot 5
    virtual int skip(int);   // slot 6
    virtual int peek(void* buf, int nbytes);   // slot 7
    virtual hkSeekableStreamReader* isSeekTellSupported();   // slot 8
};

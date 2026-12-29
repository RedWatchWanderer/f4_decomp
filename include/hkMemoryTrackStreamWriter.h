// hkMemoryTrackStreamWriter
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkBool;
class hkMemoryTrack;

class hkMemoryTrackStreamWriter : public hkStreamWriter
{
public:
    virtual void clear();   // slot 11
    virtual hkBool isOk() const;   // slot 4
    virtual int write(const void* mem, int size);   // slot 5

protected:
    hkMemoryTrack* m_track;   // 0x10
    char pad18[0x8];
};

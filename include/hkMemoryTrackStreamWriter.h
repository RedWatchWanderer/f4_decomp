// hkMemoryTrackStreamWriter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkBool;
class hkMemoryTrack;

class hkMemoryTrackStreamWriter : public hkStreamWriter
{
public:
    enum TrackOwnership : int;

    virtual void clear();   // slot 11
    virtual hkBool isOk() const;   // slot 4
    virtual int write(const void* mem, int size);   // slot 5

protected:
    hkMemoryTrack* m_track;   // 0x10
    hkMemoryTrackStreamWriter::TrackOwnership m_ownerShip;   // 0x18
    char pad1C[0x4];
};

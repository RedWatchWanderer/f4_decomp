// NiBoundingVolume
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"

class NiStream;
class NiTransform;

class NiBoundingVolume
{
public:
    virtual void LoadBinary(NiStream&);   // slot 0
    virtual void SaveBinary(NiStream&);   // slot 1
    virtual ~NiBoundingVolume();   // slot 2
    virtual int Type() const;   // slot 3
    virtual unsigned int WhichObjectIntersect() const;   // slot 4
    virtual void UpdateWorldData(const NiBoundingVolume&, const NiTransform&) = 0;   // slot 5
    virtual NiBoundingVolume* Create() const = 0;   // slot 6
    virtual NiBoundingVolume* Clone() const = 0;   // slot 7
    virtual void Copy(const NiBoundingVolume&) = 0;   // slot 8
    // bool operator==(const NiBoundingVolume &) const = 0
    virtual void slot9() const = 0;   // slot 9
    // bool operator!=(const NiBoundingVolume &) const = 0
    virtual void slot10() const = 0;   // slot 10
};

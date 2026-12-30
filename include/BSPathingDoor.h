// BSPathingDoor
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSPathingLocation;
class BSPathingNumericIDVisitor;
class BSPathingStreamRead;
class BSPathingStreamWrite;

class BSPathingDoor
{
public:
    virtual ~BSPathingDoor();   // slot 0
    virtual unsigned int GetType() const = 0;   // slot 1
    virtual unsigned int GetNumericID() const = 0;   // slot 2
    virtual void Write(BSPathingStreamWrite&) const = 0;   // slot 3
    virtual void Read(BSPathingStreamRead&) = 0;   // slot 4
    virtual void FixupNumericID(BSPathingNumericIDVisitor&) = 0;   // slot 5
    virtual bool IsOpen() const = 0;   // slot 6
    virtual bool IsClosed() const = 0;   // slot 7
    virtual bool IsOpening() const = 0;   // slot 8
    virtual bool IsClosing() const = 0;   // slot 9
    virtual bool GetThisSideDoorLoc(BSPathingLocation&) const = 0;   // slot 10
    virtual bool GetOtherSideDoorLoc(BSPathingLocation&) const = 0;   // slot 11
    virtual bool GetThisSideHeading(float&) const = 0;   // slot 12
    virtual bool GetOtherSideHeading(float&) const = 0;   // slot 13
    virtual float GetApproachDistance() const = 0;   // slot 14
    virtual float GetAdditionalPathingCost() const = 0;   // slot 15
    // bool GetOtherSideDoor(BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount> &) const = 0
    virtual void slot16() const = 0;   // slot 16
    // bool IsEqual(const BSTSmartPointer<BSPathingDoor const ,BSTSmartPointerIntrusiveRefCount> &) const = 0
    virtual void slot17() const = 0;   // slot 17
    virtual void PrintDebugText(char*, int) const = 0;   // slot 18

private:
    char pad08[0x8];
};

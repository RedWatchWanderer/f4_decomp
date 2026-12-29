// PathingDoor
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSPathingDoor.h"
#include "BSPathingLocation.h"

class BSPathingNumericIDVisitor;
class BSPathingStreamRead;
class BSPathingStreamWrite;

class PathingDoor : public BSPathingDoor
{
public:
    virtual unsigned int GetType() const;   // slot 1
    virtual unsigned int GetNumericID() const;   // slot 2
    virtual void Write(BSPathingStreamWrite&) const;   // slot 3
    virtual void Read(BSPathingStreamRead&);   // slot 4
    virtual void FixupNumericID(BSPathingNumericIDVisitor&);   // slot 5
    virtual bool IsOpen() const;   // slot 6
    virtual bool IsClosed() const;   // slot 7
    virtual bool IsOpening() const;   // slot 8
    virtual bool IsClosing() const;   // slot 9
    virtual bool GetThisSideDoorLoc(BSPathingLocation&) const;   // slot 10
    virtual bool GetOtherSideDoorLoc(BSPathingLocation&) const;   // slot 11
    virtual bool GetThisSideHeading(float&) const;   // slot 12
    virtual bool GetOtherSideHeading(float&) const;   // slot 13
    virtual float GetApproachDistance() const;   // slot 14
    virtual float GetAdditionalPathingCost() const;   // slot 15
    // bool GetOtherSideDoor(BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount> &) const
    virtual void slot16() const;   // slot 16
    // bool IsEqual(const BSTSmartPointer<BSPathingDoor const ,BSTSmartPointerIntrusiveRefCount> &) const
    virtual void slot17() const;   // slot 17
    virtual void PrintDebugText(char*, int) const;   // slot 18

private:
    unsigned int DoorID;   // 0x10
    char pad14[0x4];
    BSPathingLocation ThisSideDoorLoc;   // 0x18
    BSPathingLocation OtherSideDoorLoc;   // 0x48
};

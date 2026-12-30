// BSPathingStreamRead
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"

class BSFixedString;

class BSPathingStreamRead
{
private:
    virtual bool DoRead(bool&) = 0;   // slot 10
    virtual bool DoRead(char&) = 0;   // slot 9
    virtual bool DoRead(unsigned char&) = 0;   // slot 8
    virtual bool DoRead(short&) = 0;   // slot 7
    virtual bool DoRead(unsigned short&) = 0;   // slot 6
    virtual bool DoRead(int&) = 0;   // slot 5
    virtual bool DoRead(unsigned int&) = 0;   // slot 4
    virtual bool DoRead(__int64&) = 0;   // slot 3
    virtual bool DoRead(unsigned __int64&) = 0;   // slot 2
    virtual bool DoRead(float&) = 0;   // slot 1
    virtual bool DoRead(BSFixedString&) = 0;   // slot 0
    virtual bool DoReadNumericID(unsigned int&) = 0;   // slot 12
    virtual bool DoReadNumericID(unsigned int&, bool&) = 0;   // slot 11
    // bool DoReadPathingRequest(BSTSmartPointer<BSPathingRequest,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot13();   // slot 13
    // bool DoReadPathingSolution(BSTSmartPointer<BSPathingSolution,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot14();   // slot 14
    // bool DoReadPlayIdleResult(BSTSmartPointer<IMovementPlayIdleResult,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot15();   // slot 15
public:
    virtual ~BSPathingStreamRead();   // slot 16
    virtual unsigned int GetType() const = 0;   // slot 17
    virtual unsigned int GetStaticDataVersionNumber() const = 0;   // slot 18
    virtual unsigned int GetDynamicDataVersionNumber() const = 0;   // slot 19
};

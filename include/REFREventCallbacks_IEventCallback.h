// REFREventCallbacks::IEventCallback
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSFixedString;
class BSStorage;

namespace REFREventCallbacks {
class IEventCallback
{
public:
    virtual ~IEventCallback();   // slot 0
    // void operator()(void) = 0
    virtual void slot1() = 0;   // slot 1
    virtual bool Save(BSStorage& arkStorage) const;   // slot 2
protected:
    virtual const BSFixedString& GetType() const = 0;   // slot 3
    virtual bool Load(const BSStorage&);   // slot 4

private:
    char pad08[0x8];
};
}

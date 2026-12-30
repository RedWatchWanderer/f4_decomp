// GameScript::DelayFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSStorage;

namespace GameScript {
class DelayFunctor
{
public:
    enum FunctorType : int;

    virtual ~DelayFunctor();   // slot 0
    // BSScript::Variable operator()(void) = 0
    virtual void slot1() = 0;   // slot 1
    virtual bool IsLatent() const = 0;   // slot 2
    virtual bool WantsRequeue() const;   // slot 3
protected:
    virtual GameScript::DelayFunctor::FunctorType GetType() const = 0;   // slot 4
    virtual bool SaveImpl(BSStorage&) const = 0;   // slot 5
    virtual bool LoadImpl(const BSStorage&, unsigned int, bool&) = 0;   // slot 6

private:
    char pad08[0x4];
    unsigned int uiStackID;   // 0xC
};
}

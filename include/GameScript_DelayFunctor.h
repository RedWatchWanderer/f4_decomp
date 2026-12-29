// GameScript::DelayFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSStorage;

namespace GameScript {
class DelayFunctor
{
public:
    virtual ~DelayFunctor();   // slot 0
    // BSScript::Variable operator()(void) = 0
    virtual void slot1() = 0;   // slot 1
    virtual bool IsLatent() const = 0;   // slot 2
    virtual bool WantsRequeue() const;   // slot 3
protected:
    // GameScript::DelayFunctor::FunctorType GetType(void) const = 0
    virtual void slot4() const = 0;   // slot 4
    virtual bool SaveImpl(BSStorage&) const = 0;   // slot 5
    virtual bool LoadImpl(const BSStorage&, unsigned int, bool&) = 0;   // slot 6

private:
    char pad08[0x4];
    unsigned int uiStackID;   // 0xC
};
}

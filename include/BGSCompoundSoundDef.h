// BGSCompoundSoundDef
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSSoundDescriptor.h"
#include "BSISoundDescriptor.h"

template <class T0>
class BSScrapArray;

class BGSCompoundSoundDef : public BGSSoundDescriptor
{
protected:
    virtual bool DoResolve(BSISoundDescriptor::Resolution&, float, BSISoundDescriptor::ExtraResolutionData*) const;   // slot 1
    virtual bool DoMultiResolve(BSScrapArray<BSISoundDescriptor::Resolution>&, BSISoundDescriptor::ExtraResolutionData*) const;   // slot 2
    virtual bool DoAudibilityTest(float) const;   // slot 3
    virtual bool DoGetMultiResolves() const;   // slot 4
    virtual unsigned int DoGetType() const;   // slot 7
    virtual float DoGetMaxAudibleDistance() const;   // slot 8
    virtual bool DoGetIsLoop() const;   // slot 9

public:
    static unsigned int GetTypeS();

private:
    char pad18[0x30];
};

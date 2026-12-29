// BGSStandardSoundDef
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BGSSoundDescriptor.h"

class BGSSoundOutput;
class TESCondition;

class BGSStandardSoundDef : public BGSSoundDescriptor
{
protected:
    // bool DoResolve(BSISoundDescriptor::Resolution &, float, BSISoundDescriptor::ExtraResolutionData *) const
    virtual void slot1() const;   // slot 1
    // bool DoMultiResolve(BSScrapArray<BSISoundDescriptor::Resolution> &, BSISoundDescriptor::ExtraResolutionData *) const
    virtual void slot2() const;   // slot 2
    virtual bool DoAudibilityTest(float) const;   // slot 3
    virtual bool DoGetMultiResolves() const;   // slot 4
    virtual unsigned int DoGetType() const;   // slot 7
    virtual float DoGetMaxAudibleDistance() const;   // slot 8
    virtual bool DoGetIsLoop() const;   // slot 9

public:
    bool IsLoop() const;
    unsigned int QFlags() const;
    const BGSSoundOutput* QOutputModel() const;
protected:
    unsigned char QBigRumbleSend() const;

    char pad18[0x28];
    TESCondition* pConditions;   // 0x40
    BGSSoundOutput* pOutputModel;   // 0x48
    unsigned int uiFlags;   // 0x50
    unsigned int uiLastResolvedTo;   // 0x54
};

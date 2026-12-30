// BSProceduralLightningController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiInterpController.h"

class BSFixedString;
class BSProceduralLightningTasklet;
class NiBlendInterpolator;
class NiInterpolator;
class NiObject;
class NiStream;
class NiUpdateData;

class BSProceduralLightningController : public NiInterpController
{
public:
    virtual void PostLinkObject(NiStream& arStream);   // slot 33
    virtual void Update(NiUpdateData&);   // slot 42
    virtual bool TargetIsRequiredType() const;   // slot 49
    virtual unsigned short GetInterpolatorCount() const;   // slot 50
    virtual const char* GetInterpolatorID(unsigned short);   // slot 51
    virtual unsigned short GetInterpolatorIndex(const char*) const;   // slot 52
    virtual unsigned short GetInterpolatorIndexFx(const BSFixedString&) const;   // slot 53
    virtual NiInterpolator* GetInterpolator(unsigned short) const;   // slot 54
    virtual void SetInterpolator(NiInterpolator*, unsigned short);   // slot 55
    virtual NiInterpolator* CreatePoseInterpolator(unsigned short);   // slot 58
    virtual void SynchronizePoseInterpolator(NiInterpolator*, unsigned short);   // slot 59
    virtual NiBlendInterpolator* CreateBlendInterpolator(unsigned short, bool, bool, float, unsigned char) const;   // slot 60
    virtual void GuaranteeTimeRange(float, float);   // slot 61
    virtual bool InterpolatorIsCorrectType(NiInterpolator*, unsigned short) const;   // slot 62

    static NiObject* CreateObject();
    static void Flush();

private:
    char pad48[0x150];
    BSProceduralLightningTasklet* pTasklet;   // 0x198
    bool bPreviousGenerationVal;   // 0x1A0
    bool bPreviousMutationVal;   // 0x1A1
    char pad1A2[0xe];
};

// BSISoundDescriptor
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

template <class T0>
class BSScrapArray;

class BSISoundDescriptor
{
public:
    struct ExtraResolutionData;
    struct Resolution;
    struct BSIPlaybackCharacteristics
    {
        virtual ~BSIPlaybackCharacteristics();   // slot 0
        virtual char GetFrequencyShift() const = 0;   // slot 1
        virtual unsigned char GetFrequencyVariance() const = 0;   // slot 2
        virtual unsigned char GetPriority() const = 0;   // slot 3
        virtual unsigned short GetStaticAttenuation() const = 0;   // slot 4
        virtual unsigned char GetStaticAttenuationVariancedB() const = 0;   // slot 5
    };

    virtual ~BSISoundDescriptor();   // slot 0
protected:
    virtual bool DoResolve(BSISoundDescriptor::Resolution&, float, BSISoundDescriptor::ExtraResolutionData*) const = 0;   // slot 1
    virtual bool DoMultiResolve(BSScrapArray<BSISoundDescriptor::Resolution>&, BSISoundDescriptor::ExtraResolutionData*) const = 0;   // slot 2
    virtual bool DoAudibilityTest(float) const = 0;   // slot 3
    virtual bool DoGetMultiResolves() const = 0;   // slot 4
};

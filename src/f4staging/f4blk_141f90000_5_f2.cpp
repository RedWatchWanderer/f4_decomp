// src/f4staging/f4blk_141f90000_5_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x141f95c90
namespace f4m_141f95c90 {
class hknpVehicleDriverInput
{
public:
    struct FilteredDriverInputOutput;
};

class hkBool
{
public:
    char m_bool;   // 0x0
};

class hknpVehicleInstance
{
public:
    virtual ~hknpVehicleInstance();

    char pad08[0x110];
    hkBool m_isReversing;   // 0x118
};

class hknpVehicleDriverInputAnalogStatus
{
public:
    virtual ~hknpVehicleDriverInputAnalogStatus();

    char pad08[0xc];
    float m_positionY;   // 0x14
};

class hknpVehicleDefaultAnalogDriverInput
{
public:
    virtual ~hknpVehicleDefaultAnalogDriverInput();
    virtual float calcBrakeInput(float deltaTime, const hknpVehicleInstance* vehicle, const hknpVehicleDriverInputAnalogStatus* deviceStatus, hknpVehicleDriverInput::FilteredDriverInputOutput& FilteredDriverInputOutputOut) const;   // slot 6 in the game

    char pad08[0x14];
    hkBool m_autoReverse;   // 0x1C
};

// src: PC_PDB_2019 0x141f95c90
float hknpVehicleDefaultAnalogDriverInput::calcBrakeInput(float deltaTime, const hknpVehicleInstance* vehicle, const hknpVehicleDriverInputAnalogStatus* deviceStatus, hknpVehicleDriverInput::FilteredDriverInputOutput& FilteredDriverInputOutputOut) const
{
    float result;
    if (vehicle->m_isReversing.m_bool != 0 && m_autoReverse.m_bool != 0)
        result = -deviceStatus->m_positionY;
    else
        result = deviceStatus->m_positionY;

    if (result < 0.0f)
        result = 0.0f;

    return result;
}
}   // namespace f4m_141f95c90

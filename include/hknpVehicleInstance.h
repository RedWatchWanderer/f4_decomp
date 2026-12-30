// hknpVehicleInstance
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpAction.h"
#include "hknpUnaryAction.h"

class hkQuaternionf;
class hkTransformf;
class hkVector4f;
struct hknpBodyId;
class hknpTyremarksInfo;
class hknpVehicleAerodynamics;
class hknpVehicleBrake;
class hknpVehicleData;
class hknpVehicleDriverInput;
class hknpVehicleDriverInputStatus;
class hknpVehicleEngine;
class hknpVehicleSteering;
class hknpVehicleSuspension;
class hknpVehicleTransmission;
class hknpVehicleVelocityDamper;
class hknpVehicleWheelCollide;
class hknpWorld;
class hkpVelocityAccumulator;

class hknpVehicleInstance : public hknpUnaryAction
{
public:
    struct WheelInfo;

    virtual void init();   // slot 10
    virtual void calcCurrentPositionAndRotation(const hkTransformf&, const hknpVehicleSuspension*, int, hkVector4f&, hkQuaternionf&);   // slot 11
    virtual float calcRPM() const;   // slot 12
    virtual float calcKMPH() const;   // slot 13
    virtual float calcMPH() const;   // slot 14
    virtual void handleFixedGroundAccum(hknpBodyId, hkpVelocityAccumulator&);   // slot 15
    virtual hknpAction::Result applyAction(hknpWorld*, float);   // slot 6

    hknpWorld* const m_world;   // 0x20
    hknpVehicleData* m_data;   // 0x28
    hknpVehicleDriverInput* m_driverInput;   // 0x30
    hknpVehicleSteering* m_steering;   // 0x38
    hknpVehicleEngine* m_engine;   // 0x40
    hknpVehicleTransmission* m_transmission;   // 0x48
    hknpVehicleBrake* m_brake;   // 0x50
    hknpVehicleSuspension* m_suspension;   // 0x58
    hknpVehicleAerodynamics* m_aerodynamics;   // 0x60
    hknpVehicleWheelCollide* m_wheelCollide;   // 0x68
    hknpTyremarksInfo* m_tyreMarks;   // 0x70
    hknpVehicleVelocityDamper* m_velocityDamper;   // 0x78
    char pad80[0x58];
    hknpVehicleDriverInputStatus* m_deviceStatus;   // 0xD8
    char padE0[0x10];
    float m_wheelsTimeSinceMaxPedalInput;   // 0xF0
    hkBool m_tryingToReverse;   // 0xF4
    char padF5[0x3];
    float m_torque;   // 0xF8
    float m_rpm;   // 0xFC
    float m_mainSteeringAngle;   // 0x100
    float m_mainSteeringAngleAssumingNoReduction;   // 0x104
    char pad108[0x10];
    hkBool m_isReversing;   // 0x118
    signed char m_currentGear;   // 0x119
    hkBool m_delayed;   // 0x11A
    char pad11B[0x1];
    float m_clutchDelayCountdown;   // 0x11C
};

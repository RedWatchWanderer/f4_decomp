// RACE_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BGSDebris;
class BGSExplosion;
class BGSImpactDataSet;
enum BIPED_OBJECT : int;
enum RACE_SIZE : int;

struct RACE_DATA
{
    float fHeight[2];   // 0x0
    NiPoint3 kWeight[2];   // 0x8
    int iFlags;   // 0x20
    float fAccelerate;   // 0x24
    float fDecelerate;   // 0x28
    RACE_SIZE eRaceSize;   // 0x2C
    BIPED_OBJECT eHeadObject;   // 0x30
    BIPED_OBJECT eHairObject;   // 0x34
    BIPED_OBJECT eBeardObject;   // 0x38
    float fInjuredHealthPercent;   // 0x3C
    BIPED_OBJECT eShieldObject;   // 0x40
    BIPED_OBJECT eBodyObject;   // 0x44
    float fAimAngleTolerance;   // 0x48
    float fFlightRadius;   // 0x4C
    float fAngleAccelerate;   // 0x50
    float fAngleTolerance;   // 0x54
    unsigned int uiFlags2;   // 0x58
    NiPoint3 MountOffset;   // 0x5C
    NiPoint3 DismountOffset;   // 0x68
    NiPoint3 MountCameraOffset;   // 0x74
    BIPED_OBJECT ePipboyObject;   // 0x80
    short sXPValue;   // 0x84
    char pad86[0x2];
    BGSExplosion* pOnCrippleExplosion;   // 0x88
    BGSDebris* pOnCrippleGenericDebris;   // 0x90
    BGSImpactDataSet* pOnCrippleImpactDataSet;   // 0x98
    float fOnCrippleGenericDebrisScale;   // 0xA0
    unsigned char cOnCrippleGenericDebrisCount;   // 0xA4
    unsigned char cOnCrippleDecalCount;   // 0xA5
    char padA6[0x2];
    BGSExplosion* pDismemberExplosion;   // 0xA8
    BGSDebris* pDismemberGenericDebris;   // 0xB0
    BGSImpactDataSet* pDismemberImpactDataSet;   // 0xB8
    float fDismemberGenericDebrisScale;   // 0xC0
    unsigned char cDismemberGenericDebrisCount;   // 0xC4
    unsigned char cDismemberDecalCount;   // 0xC5
    char padC6[0x2];
    BGSExplosion* pExplosion;   // 0xC8
    BGSDebris* pExplosionGenericDebris;   // 0xD0
    BGSImpactDataSet* pExplosionImpactDataSet;   // 0xD8
    float fExplosionGenericDebrisScale;   // 0xE0
    unsigned char cExplosionGenericDebrisCount;   // 0xE4
    unsigned char cExplosionDecalCount;   // 0xE5
    char padE6[0x2];
    BGSExplosion* pSubsegmentExplosion;   // 0xE8
    float fMaxPitch;   // 0xF0
    float fMaxRoll;   // 0xF4
    float fDefaultHeadHeight;   // 0xF8
    char padFC[0x4];
};

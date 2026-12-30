// PlayerRegionState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// PlayerRegionState derives from BSTEventSink<BGSActorCellEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"

struct BGSActorCellEvent;
class BGSMusicType;
template <class T0>
class BSTEventSource;
class TESRegion;
enum BSEventNotifyControl : int;

class PlayerRegionState
{
public:
    struct Data
    {
        char pad00[0x30];
        TESRegion* pLastKnownWeatherRegion;   // 0x30
        BGSMusicType* pLastKnownRegionMusic;   // 0x38
        float OcclusionAccuracy;   // 0x40
        float LODMult;   // 0x44
        bool bPlayerCellFullyBorderContained;   // 0x48
        bool bLastTestInBorderRegion;   // 0x49
        char pad4A[0x6];
    };

    virtual ~PlayerRegionState();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const BGSActorCellEvent&, BSTEventSource<BGSActorCellEvent>*);   // slot 1

    bool QLastTestInBorderRegion() const;

private:
    char pad08[0x10];
    PlayerRegionState::Data MyData;   // 0x18
    BSReadWriteLock MyDataLock;   // 0x68
    BSTEventSource<BGSActorCellEvent>* pSource;   // 0x70
};

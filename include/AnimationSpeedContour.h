// AnimationSpeedContour
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

template <class T0>
class BSScrapArray;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0, class T1, unsigned int T2>
class BSTObjectArena;
struct BSTObjectArenaScrapAlloc;
template <class T0, class T1>
struct BSTTuple;
class NiBinaryStream;

namespace AnimationSpeedInformationTypes {
struct AnimationStateAdjustment;
struct GraphSpeedInput;
struct RequestedSpeed;
enum GraphSpeedInputResponse : int;
}

class AnimationSpeedContour
{
public:
    virtual ~AnimationSpeedContour();   // slot 0
private:
    virtual AnimationSpeedInformationTypes::GraphSpeedInputResponse GetGraphSpeedForRequestedSpeedAndDirectionImpl(const AnimationSpeedInformationTypes::RequestedSpeed&, const float, const BSTObjectArena<AnimationSpeedInformationTypes::AnimationStateAdjustment,BSTObjectArenaScrapAlloc,16>&, AnimationSpeedInformationTypes::GraphSpeedInput&, BSTObjectArena<AnimationSpeedInformationTypes::AnimationStateAdjustment,BSTObjectArenaScrapAlloc,16>&) const = 0;   // slot 1
    virtual bool GetOptimalSpeedsForDirectionImpl(const float, BSScrapArray<AnimationSpeedInformationTypes::RequestedSpeed>&) const = 0;   // slot 2
    virtual bool CreateDirectionalMinAndMaxArraysImpl(BSTArray<BSTTuple<float,AnimationSpeedInformationTypes::RequestedSpeed>,BSTArrayHeapAllocator>&, BSTArray<BSTTuple<float,AnimationSpeedInformationTypes::RequestedSpeed>,BSTArrayHeapAllocator>&) const = 0;   // slot 3
    virtual const BSFixedString& GetContourTypeImpl() const = 0;   // slot 4
    virtual void LoadBinaryImpl(NiBinaryStream&, const unsigned int) = 0;   // slot 5

    char pad08[0x38];
    BSFixedString EventToReachNode;   // 0x40
    BSFixedString StateVariableToSet;   // 0x48
    int iStateToSet;   // 0x50
    float fMoveStopDistanceSpeedFactor;   // 0x54
};

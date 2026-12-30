// CollectionAnimationSpeedContour
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AnimationSpeedContour.h"

class BSFixedString;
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

class CollectionAnimationSpeedContour : public AnimationSpeedContour
{
private:
    virtual AnimationSpeedInformationTypes::GraphSpeedInputResponse GetGraphSpeedForRequestedSpeedAndDirectionImpl(const AnimationSpeedInformationTypes::RequestedSpeed& arRequestedSpeed, float afDirectionC, BSTObjectArena<AnimationSpeedInformationTypes::AnimationStateAdjustment,BSTObjectArenaScrapAlloc,16> const& arLastStateAdjustementMadeAC, AnimationSpeedInformationTypes::GraphSpeedInput& arGraphSpeedInput, BSTObjectArena<AnimationSpeedInformationTypes::AnimationStateAdjustment,BSTObjectArenaScrapAlloc,16>& arStateAdjustementToMakeA) const;   // slot 1
    virtual bool GetOptimalSpeedsForDirectionImpl(const float, BSScrapArray<AnimationSpeedInformationTypes::RequestedSpeed>&) const;   // slot 2
    virtual bool CreateDirectionalMinAndMaxArraysImpl(BSTArray<BSTTuple<float,AnimationSpeedInformationTypes::RequestedSpeed>,BSTArrayHeapAllocator>&, BSTArray<BSTTuple<float,AnimationSpeedInformationTypes::RequestedSpeed>,BSTArrayHeapAllocator>&) const;   // slot 3
    virtual const BSFixedString& GetContourTypeImpl() const;   // slot 4
    virtual void LoadBinaryImpl(NiBinaryStream&, const unsigned int);   // slot 5

    AnimationSpeedInformationTypes::GraphSpeedInputResponse GetGraphSpeedForRequestedSpeedAndDirectionForDirectionContourHelper(
        const AnimationSpeedInformationTypes::RequestedSpeed& arRequestedSpeedC, float afDirectionC,
        BSTObjectArena<AnimationSpeedInformationTypes::AnimationStateAdjustment,BSTObjectArenaScrapAlloc,16> const& arLastStateAdjustementMadeAC,
        AnimationSpeedInformationTypes::GraphSpeedInput& arGraphSpeedInput,
        BSTObjectArena<AnimationSpeedInformationTypes::AnimationStateAdjustment,BSTObjectArenaScrapAlloc,16>& arStateAdjustementToMakeA) const;
    AnimationSpeedInformationTypes::GraphSpeedInputResponse GetGraphSpeedForRequestedSpeedAndDirectionForSpeedContourHelper(
        const AnimationSpeedInformationTypes::RequestedSpeed& arRequestedSpeedC, float afDirectionC,
        BSTObjectArena<AnimationSpeedInformationTypes::AnimationStateAdjustment,BSTObjectArenaScrapAlloc,16> const& arLastStateAdjustementMadeAC,
        AnimationSpeedInformationTypes::GraphSpeedInput& arGraphSpeedInput,
        BSTObjectArena<AnimationSpeedInformationTypes::AnimationStateAdjustment,BSTObjectArenaScrapAlloc,16>& arStateAdjustementToMakeA) const;

    char pad58[0x18];
    bool bDirectionCollection;   // 0x70
    char pad71[0x7];
};

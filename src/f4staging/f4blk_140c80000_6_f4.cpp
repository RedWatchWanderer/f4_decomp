// src/f4staging/f4blk_140c80000_6_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>

// @f4 0x140c865a0
namespace f4m_140c865a0 {
typedef uint64_t vfunc_t(...);

class Actor;
class ActiveEffect;
class BGSLoadFormBuffer;
class BGSLoadGameBuffer;
class MemoryManager;
class SummonPlacementEffect;

enum MEM_CONTEXT : int;

template<unsigned int, unsigned int> class BSUntypedPointerHandle {
public:
    uint32_t iBits;
};

template<class T, class Handle = BSUntypedPointerHandle<21, 5> > class BSPointerHandle : public Handle {};

class NiPoint3 {
public:
    float x;
    float y;
    float z;
};

class ActiveEffect {
public:
    virtual void LoadGame(BGSLoadFormBuffer *apLoadGameBuffer);
};

class BGSLoadGameBuffer {
public:
    void LoadDataEndian(void *apData, unsigned int auiSize, unsigned int auiElementSize);
    template<class T, class Handle>
    bool LoadFormID(BSPointerHandle<T, Handle> &arhHandle);
};

class MemoryManager {
public:
    void * Allocate(unsigned __int64 aSize, unsigned int auiAlignment, bool abAlignmentRequired);
    static void UpdateInitState(char *apInstanceBuffer, unsigned int *apuiInitFence);
};

class SummonPlacementEffect {
public:
    SummonPlacementEffect();
    void *operator new(size_t, void *p) throw() { return p; }
};

extern uint8_t DAT_1438cc980;
extern uint32_t DAT_1438cce00;
extern __declspec(thread) uint32_t DAT_146a8c9c0;

class AutoMemContext {
public:
    AutoMemContext(uint32_t auiContext) : iOldMemContext((MEM_CONTEXT)DAT_146a8c9c0) { DAT_146a8c9c0 = auiContext; }
    ~AutoMemContext() { DAT_146a8c9c0 = (uint32_t)iOldMemContext; }
    MEM_CONTEXT iOldMemContext;
};
inline uint32_t DecRef(int64_t *p)
{
    uint32_t count = _InterlockedDecrement((long *)(p + 1));
    if (count == 0) (*(vfunc_t *)(*(vfunc_t **)(*p + 8)))(p);
    return count;
}

class SummonCreatureEffect : public ActiveEffect {
public:
    char pad08[0x98 - 0x8];
    NiPoint3 AppearLocation; // 0x98
    NiPoint3 AppearRotation; // 0xa4
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > hSummonedCreature; // 0xb0
    uint32_t padB4;
    int64_t *spSummonVisual; // 0xb8
    bool bPlacement; // 0xc0
    bool bSummonStarted; // 0xc1
    bool bSummonVisualPlaced; // 0xc2

    virtual void LoadGame(BGSLoadFormBuffer *apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140c865a0
void SummonCreatureEffect::LoadGame(BGSLoadFormBuffer *apLoadGameBuffer)
{
    int64_t *v2;
    uint8_t *this_00;
    int64_t *v3;
    char home_8;

    AutoMemContext tempMemContext36(0x5c);
    ActiveEffect::LoadGame(apLoadGameBuffer);
    ((BGSLoadGameBuffer *)((uint8_t *)apLoadGameBuffer))->LoadDataEndian((void *)((uint8_t *)this + 0xc0), 1, 1);
    ((BGSLoadGameBuffer *)((uint8_t *)apLoadGameBuffer))->LoadDataEndian((void *)((uint8_t *)this + 0xc1), 1, 1);
    ((BGSLoadGameBuffer *)((uint8_t *)apLoadGameBuffer))->LoadDataEndian((void *)((uint8_t *)this + 0xc2), 1, 1);
    ((BGSLoadGameBuffer *)((uint8_t *)apLoadGameBuffer))->LoadDataEndian((void *)((uint8_t *)this + 0x98), 0xc, 4);
    ((BGSLoadGameBuffer *)((uint8_t *)apLoadGameBuffer))->LoadDataEndian((void *)((uint8_t *)this + 0xa4), 0xc, 4);
    ((BGSLoadGameBuffer *)((uint8_t *)apLoadGameBuffer))->LoadFormID<Actor, BSUntypedPointerHandle<21, 5> >(this->hSummonedCreature);
    home_8 = '\0';
    ((BGSLoadGameBuffer *)((uint8_t *)apLoadGameBuffer))->LoadDataEndian((void *)((uint8_t *)&home_8), 1, 1);
    if (home_8 != '\0') {
        if (DAT_1438cce00 != 2) {
            MemoryManager::UpdateInitState((char *)(&DAT_1438cc980), (uint32_t *)&DAT_1438cce00);
        }
        this_00 = ((uint8_t *)(((MemoryManager *)((uint8_t *)&DAT_1438cc980))->Allocate(0xa0, 0, false)));
        if (this_00 != (uint8_t *)0x0) {
            v3 = (int64_t *)new (this_00) SummonPlacementEffect();
        }
        else {
            v3 = (int64_t *)0x0;
        }
        (*(vfunc_t *)(*(vfunc_t **)(*v3 + 0x188)))(v3,apLoadGameBuffer);
        v3[6] = (int64_t)((uint8_t *)this + 0x10);
        v2 = *(int64_t **)((uint8_t *)this + 0xb8);
        if (v2 != v3) {
            _InterlockedIncrement((long *)&*(int *)(v3 + 1));
            *(int64_t **)((uint8_t *)this + 0xb8) = v3;
            if (v2 != (int64_t *)0x0) {
                DecRef(v2);
            }
        }
        return;
    }
    return;
}
}   // namespace f4m_140c865a0

// src/f4staging/f4blk_140180000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <intrin.h>
#include <string.h>
#include <xmmintrin.h>
#include <stdint.h>
#include <DirectXMath.h>

// @f4 0x140187030
namespace f4m_140187030 {
extern "C" void* DAT_142c4a948;
extern "C" uint32_t FUN_141b10d80(BSTArrayBase* self, BSTArrayBase::IAllocatorFunctor* functor, uint32_t capacity, uint32_t itemSize);

struct BSTArray_140187030 {
    uint8_t unk00[8];
    void* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
};

extern "C" void FUN_140187030(BSTArray_140187030* self, uint32_t value)
{
    uint32_t capacity = self->capacity;
    uint8_t* base = reinterpret_cast<uint8_t*>(self) + 8;
    uint32_t index;
    {
        struct {
            void* vtable;
            void* allocator;
        } functor;
        functor.vtable = &DAT_142c4a948;
        functor.allocator = base;
        index = FUN_141b10d80(reinterpret_cast<BSTArrayBase*>(base + 0x10), reinterpret_cast<BSTArrayBase::IAllocatorFunctor*>(&functor), capacity, 4);
    }
    if (index != 0xFFFFFFFFU) {
        uint32_t* items = *reinterpret_cast<uint32_t**>(base);
        uint32_t* slot = items + index;
        if (slot != nullptr) {
            *slot = value;
        }
    }
}
}   // namespace f4m_140187030

// @f4 0x140187090
namespace f4m_140187090 {
struct BGSDecalEmitter;  // BGSDecalEmitter

// BSTArray<BGSDecalEmitter*, BSTArrayHeapAllocator>
struct BGSDecalEmitterPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t AddUninitialized();  // BSTArray::AddUninitialized  // src: modding community (Buffout 4 PDB)
};

// Makes room for one more item at the end (growing the block when needed); returns its index, or -1.
uint32_t BGSDecalEmitterPtrArray::AddUninitialized()
{
    uint32_t currentCapacity = capacity;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
    return BSTArrayBase::AddUninitialized(allocator, currentCapacity, sizeof(BGSDecalEmitter*));
}
}   // namespace f4m_140187090

// @f4 0x1401870d0
namespace f4m_1401870d0 {
struct NiPointerBGSDecalNode;  // NiPointer<BGSDecalNode>

// BSTArray<NiPointer<BGSDecalNode>, BSTArrayHeapAllocator>
struct NiPointerBGSDecalNodeArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t AddUninitialized();  // BSTArray::AddUninitialized  // src: modding community (Buffout 4 PDB)
};

// Makes room for one more item at the end (growing the block when needed); returns its index, or -1.
uint32_t NiPointerBGSDecalNodeArray::AddUninitialized()
{
    uint32_t currentCapacity = capacity;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
    return BSTArrayBase::AddUninitialized(allocator, currentCapacity, 8  /* sizeof(NiPointer<BGSDecalNode>) */);
}
}   // namespace f4m_1401870d0

// @f4 0x140187110
namespace f4m_140187110 {
struct NiPointerBSTempEffect;  // NiPointer<BSTempEffect>

// BSTArray<NiPointer<BSTempEffect>, BSTArrayHeapAllocator>
struct NiPointerBSTempEffectArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t AddUninitialized();  // BSTArray::AddUninitialized  // src: modding community (Buffout 4 PDB)
};

// Makes room for one more item at the end (growing the block when needed); returns its index, or -1.
uint32_t NiPointerBSTempEffectArray::AddUninitialized()
{
    uint32_t currentCapacity = capacity;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
    return BSTArrayBase::AddUninitialized(allocator, currentCapacity, 8  /* sizeof(NiPointer<BSTempEffect>) */);
}
}   // namespace f4m_140187110

// @f4 0x140187160
namespace f4m_140187160 {
class BSTempEffect {
public:
    virtual void Attach();
};

// src: PC_PDB_2019 0x140187160
void BSTempEffect::Attach()
{
}
}   // namespace f4m_140187160

// @f4 0x140187170
namespace f4m_140187170 {
struct BGSDecalEmitter;  // BGSDecalEmitter

// BSTArray<BGSDecalEmitter*, BSTArrayHeapAllocator>
struct BGSDecalEmitterPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
    void Clear(bool freeMemory);  // BSTArray::Clear  // src: modding community (Buffout 4 PDB)
};

// Empties the array (the items need no destructor); frees the block too when freeMemory is set.
void BGSDecalEmitterPtrArray::Clear(bool freeMemory)
{
    if (data) {
        if (freeMemory) {
            Deallocate();
        }
        size = 0;
    }
}
}   // namespace f4m_140187170

// @f4 0x1401871a0
namespace f4m_1401871a0 {
struct RefBase_1401871a0 {
    virtual void Delete0();
    virtual void Destroy();
    volatile long refCount;

    void DecRefCount() {
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            Destroy();
        }
    }
};

struct Elem8_1401871a0 {
    RefBase_1401871a0* obj;
};
struct Elem16_1401871a0 {
    RefBase_1401871a0* obj;
    uint64_t unk08;
};

struct ScrapArr_1401871a0 {
    Elem8_1401871a0* data;
    uint64_t cap;
    uint32_t size;

    void FUN_141b111f0();
    void FUN_1401871a0(bool freeMem);
};

// src: reasoned name (clear 24-byte refcounted scrap array, optionally freeing buffer)
void ScrapArr_1401871a0::FUN_1401871a0(bool freeMem) {
    Elem8_1401871a0* p = data;
    if (p) {
        if (size) {
            size_t i = size;
            do {
                if (p->obj) {
                    p->obj->DecRefCount();
                }
                ++p;
                --i;
            } while (i);
        }
        if (freeMem) {
            FUN_141b111f0();
        }
        size = 0;
    }
}
}   // namespace f4m_1401871a0

// @f4 0x140187220
namespace f4m_140187220 {
struct RefBase_140187220 {
    virtual void Delete0();
    virtual void Destroy();
    volatile long refCount;

    void DecRefCount() {
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            Destroy();
        }
    }
};

struct Elem8_140187220 {
    RefBase_140187220* obj;
};
struct Elem16_140187220 {
    RefBase_140187220* obj;
    uint64_t unk08;
};

struct ScrapArr_140187220 {
    Elem8_140187220* data;
    uint64_t cap;
    uint32_t size;

    void FUN_141b111f0();
    void FUN_140187220(bool freeMem);
};

// src: reasoned name (clear 24-byte refcounted scrap array, optionally freeing buffer)
void ScrapArr_140187220::FUN_140187220(bool freeMem) {
    Elem8_140187220* p = data;
    if (p) {
        if (size) {
            size_t i = size;
            do {
                if (p->obj) {
                    p->obj->DecRefCount();
                }
                ++p;
                --i;
            } while (i);
        }
        if (freeMem) {
            FUN_141b111f0();
        }
        size = 0;
    }
}
}   // namespace f4m_140187220

// @f4 0x1401872a0
namespace f4m_1401872a0 {
// FUN_1401872a0: clears the object's 2 KB table and empties its four 128-byte buckets (their counts at +0x800,
// +0x880, +0x900 and +0x980).
// src: reasoned (name unknown)

struct Bucket_1401872a0 {
    uint32_t count;        // 00
    uint32_t entries[31];  // 04
};

struct Object_1401872a0 {
    void FUN_1401872a0();

    uint64_t         table[0x100];  // 000
    Bucket_1401872a0 buckets[4];    // 800
};

void Object_1401872a0::FUN_1401872a0()
{
    memset(table, 0, sizeof(table));
    buckets[0].count = 0;
    buckets[2].count = 0;
    buckets[1].count = 0;
    buckets[3].count = 0;
}
}   // namespace f4m_1401872a0

// @f4 0x140187310
namespace f4m_140187310 {
extern "C" void FUN_141b0f450(void* lock, void* flag);
extern "C" void* FUN_141b0efd0(void* manager, uint64_t size, bool aligned, uint32_t extra);
extern "C" void FUN_14072e530(void* object);

extern "C" uint32_t DAT_1438cce00;
extern "C" char DAT_1438cc980[];

// The screen space decal vtable.
// src: RTTI (?7BSTempEffectScreenSpaceDecal)
extern "C" void* DAT_142c5b508[];

// The object this factory builds.
// src: reasoned name
struct ScreenSpaceDecal {
    void* vtable;       // +0x00
    char pad8[0x28];
    uint8_t flag30;     // +0x30
    char pad31[7];
    void* value38;      // +0x38
};

// Allocates and initialises a screen space decal.
// src: reasoned name
ScreenSpaceDecal* CreateScreenSpaceDecal()
{
    if (DAT_1438cce00 != 2)
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    ScreenSpaceDecal* decal =
        static_cast<ScreenSpaceDecal*>(FUN_141b0efd0(DAT_1438cc980, sizeof(ScreenSpaceDecal), false, 0));
    if (decal != NULL) {
        FUN_14072e530(decal);
        decal->flag30 = 0;
        decal->vtable = DAT_142c5b508;
        decal->value38 = NULL;
        return decal;
    }
    return NULL;
}
}   // namespace f4m_140187310

// @f4 0x140187390
namespace f4m_140187390 {
struct RefCounted
{
	virtual void* Dtor(unsigned int auiFlags);
	virtual void DeleteThis();
	long iRefCount;
};

void FUN_140187390(RefCounted*** apThis, unsigned int auiStart, unsigned int auiCount)
{
	RefCounted** ppEntry = *apThis + auiStart;
	for (unsigned int i = 0; i < auiCount; ++i)
	{
		RefCounted* pObject = ppEntry[i];
		if (pObject && !_InterlockedDecrement(&pObject->iRefCount))
			pObject->DeleteThis();
	}
}
}   // namespace f4m_140187390

// @f4 0x1401873e0
namespace f4m_1401873e0 {
struct RefCounted
{
	virtual void* Dtor(unsigned int auiFlags);
	virtual void DeleteThis();
	long iRefCount;
};

void FUN_1401873e0(RefCounted*** apThis, unsigned int auiStart, unsigned int auiCount)
{
	RefCounted** ppEntry = *apThis + auiStart;
	for (unsigned int i = 0; i < auiCount; ++i)
	{
		RefCounted* pObject = ppEntry[i];
		if (pObject && !_InterlockedDecrement(&pObject->iRefCount))
			pObject->DeleteThis();
	}
}
}   // namespace f4m_1401873e0

// @f4 0x140187430
namespace f4m_140187430 {
class BSTempEffect {
public:
    virtual void Detach();
};

// src: PC_PDB_2019 0x140187430
void BSTempEffect::Detach()
{
}
}   // namespace f4m_140187430

// @f4 0x140187440
namespace f4m_140187440 {
struct Object;

struct Object
{
    uint8_t pad0[0x1600];
    unsigned char m8; // +0x8
};

void FUN_140186f80(void*);

void FUN_140187440(Object* apArg1)
{
    FUN_140186f80(&apArg1->m8);
}
}   // namespace f4m_140187440

// @f4 0x140187450
namespace f4m_140187450 {
class BSTempEffect {
public:
    char pad00[0x20];
    float fAge;

    float GetAge() const;
};

// src: PC_PDB_2019 0x140187450
float BSTempEffect::GetAge() const
{
    return this->fAge;
}
}   // namespace f4m_140187450

// @f4 0x140187460
namespace f4m_140187460 {
struct Flags
{
	char pad00[0xb5];
	unsigned char ucLow : 1;
	unsigned char ucField : 1;
};

bool FUN_140187460(const Flags* apThis)
{
	return apThis->ucField;
}
}   // namespace f4m_140187460

// @f4 0x140187470
namespace f4m_140187470 {
struct Flags
{
	char pad00[0x1d];
	unsigned char ucLow : 1;
	unsigned char ucField : 1;
};

bool FUN_140187470(const Flags* apThis)
{
	return apThis->ucField;
}
}   // namespace f4m_140187470

// @f4 0x140187480
namespace f4m_140187480 {
struct Object_140187480
{
    bool FUN_140187480() const;

    uint8_t unk00[0x28];
    uint16_t flags; // 0x28
};

// Whether flag bit 0 is set.
bool Object_140187480::FUN_140187480() const
{
    return (flags & 1) != 0;
}
}   // namespace f4m_140187480

// @f4 0x140187490
namespace f4m_140187490 {
struct Flags
{
	char pad00[0xb5];
	unsigned char ucLow : 2;
	unsigned char ucField : 1;
};

bool FUN_140187490(const Flags* apThis)
{
	return apThis->ucField;
}
}   // namespace f4m_140187490

// @f4 0x1401874a0
namespace f4m_1401874a0 {
struct Flags
{
	char pad00[0x1d];
	unsigned char ucLow : 2;
	unsigned char ucField : 1;
};

bool FUN_1401874a0(const Flags* apThis)
{
	return apThis->ucField;
}
}   // namespace f4m_1401874a0

// @f4 0x1401874b0
namespace f4m_1401874b0 {
// An object with packed flags at +0x28.  src: reasoned name
struct Flags {
    char unknown000[0x28];
    uint16_t bits;

    uint32_t FUN_1401874b0() const;
};

// The 1-bit field at bit 9.
uint32_t Flags::FUN_1401874b0() const
{
    return (bits >> 9) & 1;
}
}   // namespace f4m_1401874b0

// @f4 0x1401874c0
namespace f4m_1401874c0 {
// src: REASONED returns the field with the observed unsigned shift or mask applied.
uint32_t MaskDwordAt108By1(const uint32_t* fields) {
    return static_cast<uint32_t>(fields[66]) & 0x1;
}
}   // namespace f4m_1401874c0

// @f4 0x1401874d0
namespace f4m_1401874d0 {
struct Object_1401874d0
{
    uint32_t* FUN_1401874d0(uint32_t index) const;

    uint32_t* items; // 0x00
};

// The address of the item at the index.
uint32_t* Object_1401874d0::FUN_1401874d0(uint32_t index) const
{
    return &items[index];
}
}   // namespace f4m_1401874d0

// @f4 0x1401874e0
namespace f4m_1401874e0 {
// FUN_1401874e0: returns the address of entry a_index of the 8-byte array whose data is at +0x00.
// src: reasoned (name unknown)
struct Object_1401874e0 {
    uint64_t* data;  // 00

    uint64_t* FUN_1401874e0(uint32_t a_index);
};

uint64_t* Object_1401874e0::FUN_1401874e0(uint32_t a_index)
{
    return &data[a_index];
}
}   // namespace f4m_1401874e0

// @f4 0x1401874f0
namespace f4m_1401874f0 {
bool FUN_1401874f0(const unsigned short* flags, unsigned short mask)
{
    return (*flags & mask) != 0;
}
}   // namespace f4m_1401874f0

// @f4 0x140187500
namespace f4m_140187500 {
// src: REASONED tests whether any selected bits of the field are set.
bool WordAt28HasMaskBits(const uint16_t* fields, uint16_t mask) {
    return (fields[20] & mask) != 0;
}
}   // namespace f4m_140187500

// @f4 0x140187510
namespace f4m_140187510 {
class TESObjectCELL;

class BSTempEffect {
public:
    char pad00[0x18];
    TESObjectCELL *pCell;

    TESObjectCELL *GetCell() const;
};

// src: PC_PDB_2019 0x140187510
TESObjectCELL *BSTempEffect::GetCell() const
{
    return this->pCell;
}
}   // namespace f4m_140187510

// @f4 0x140187520
namespace f4m_140187520 {
class BSTempEffect {
public:
    virtual bool GetClearWhenCellIsUnloaded() const;
};

// src: PC_PDB_2019 0x140187520
bool BSTempEffect::GetClearWhenCellIsUnloaded() const
{
    return true;
}
}   // namespace f4m_140187520

// @f4 0x140187530
namespace f4m_140187530 {
// src: Havok hkVector4
struct hkVector4_140187530
{
    __m128 quad;
};

// Reasoned: an array of vectors; copies vector i out.
struct FUN_140187530_Vectors
{
    void FUN_140187530(uint32_t index, hkVector4_140187530& out) const;

    hkVector4_140187530 items[1];
};

void FUN_140187530_Vectors::FUN_140187530(uint32_t index, hkVector4_140187530& out) const
{
    out.quad = items[index].quad;
}
}   // namespace f4m_140187530

// @f4 0x140187540
namespace f4m_140187540 {
class BGSImpactData
{
public:
    struct IMPACT_DATA_DATA
    {
        char pad00[0x8];
        float fAngleThreshold;   // 0x8
    };

    virtual ~BGSImpactData();
    float GetDecalAngleThreshold() const;

    char pad08[0x48];
    BGSImpactData::IMPACT_DATA_DATA Data;   // 0x50
};

// src: PC_PDB_2019 0x140187540
float BGSImpactData::GetDecalAngleThreshold() const
{
    return Data.fAngleThreshold;
}
}   // namespace f4m_140187540

// @f4 0x140187550
namespace f4m_140187550 {
struct DECAL_DATA_DATA
{
    char pad00[0x20];
    unsigned int iColor;   // 0x20
};

class DecalData
{
public:
    DECAL_DATA_DATA Data;   // 0x0
};

class BGSImpactData
{
public:
    virtual ~BGSImpactData();
    unsigned int GetDecalColor() const;

    char pad08[0x90];
    DecalData DData;   // 0x98
};

// src: PC_PDB_2019 0x140187550
unsigned int BGSImpactData::GetDecalColor() const
{
    return DData.Data.iColor;
}
}   // namespace f4m_140187550

// @f4 0x140187560
namespace f4m_140187560 {
struct DECAL_DATA_DATA
{
    char pad00[0x20];
    unsigned int iColor;   // 0x20
};

class DecalData
{
public:
    unsigned int GetDecalColor() const;

    DECAL_DATA_DATA Data;   // 0x0
};

// src: PC_PDB_2019 0x140187560
unsigned int DecalData::GetDecalColor() const
{
    return Data.iColor;
}
}   // namespace f4m_140187560

// @f4 0x140187570
namespace f4m_140187570 {
float FUN_140187570(const void* record)
{
    const char* data = static_cast<const char*>(record);
    return *reinterpret_cast<const float*>(data + 0x9c);
}
}   // namespace f4m_140187570

// @f4 0x140187580
namespace f4m_140187580 {
struct DECAL_DATA_DATA
{
    char pad00[0x4];
    float fDecalMaxWidth;   // 0x4
};

class DecalData
{
public:
    float GetDecalMaxWidth() const;

    DECAL_DATA_DATA Data;   // 0x0
};

// src: PC_PDB_2019 0x140187580
float DecalData::GetDecalMaxWidth() const
{
    return Data.fDecalMaxWidth;
}
}   // namespace f4m_140187580

// @f4 0x140187590
namespace f4m_140187590 {
struct DECAL_DATA_DATA
{
    float fDecalMinWidth;   // 0x0
};

class DecalData
{
public:
    DECAL_DATA_DATA Data;   // 0x0
};

class BGSImpactData
{
public:
    virtual ~BGSImpactData();
    float GetDecalMinWidth() const;

    char pad08[0x90];
    DecalData DData;   // 0x98
};

// src: PC_PDB_2019 0x140187590
float BGSImpactData::GetDecalMinWidth() const
{
    return DData.Data.fDecalMinWidth;
}
}   // namespace f4m_140187590

// @f4 0x1401875a0
namespace f4m_1401875a0 {
struct DECAL_DATA_DATA
{
    float fDecalMinWidth;   // 0x0
};

class DecalData
{
public:
    float GetDecalMinWidth() const;

    DECAL_DATA_DATA Data;   // 0x0
};

// src: PC_PDB_2019 0x1401875a0
float DecalData::GetDecalMinWidth() const
{
    return Data.fDecalMinWidth;
}
}   // namespace f4m_1401875a0

// @f4 0x1401875b0
namespace f4m_1401875b0 {
// movzx eax, byte ptr [rcx + 0xb4]. // src: reasoned name

unsigned char FUN_1401875b0(void* self, void* a2)
{
    return *(unsigned char*)((char*)self + 0xb4);
}
}   // namespace f4m_1401875b0

// @f4 0x1401875c0
namespace f4m_1401875c0 {
struct DECAL_DATA_DATA
{
    char pad00[0x1c];
    unsigned char cParallaxPasses;   // 0x1C
};

class DecalData
{
public:
    unsigned char GetDecalParallaxPasses() const;

    DECAL_DATA_DATA Data;   // 0x0
};

// src: PC_PDB_2019 0x1401875c0
unsigned char DecalData::GetDecalParallaxPasses() const
{
    return Data.cParallaxPasses;
}
}   // namespace f4m_1401875c0

// @f4 0x1401875d0
namespace f4m_1401875d0 {
struct GetterSelf1401875d0 {
    long long unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48;
    long long unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98;
    long long unkA0, unkA8;
    float value; // 0xB0
};

// src: reasoned â€” reads the float member at +0xB0.
float FUN_1401875d0(GetterSelf1401875d0* self)
{
    return self->value;
}
}   // namespace f4m_1401875d0

// @f4 0x1401875e0
namespace f4m_1401875e0 {
struct DECAL_DATA_DATA
{
    char pad00[0x18];
    float fParallaxScale;   // 0x18
};

class DecalData
{
public:
    float GetDecalParallaxScale() const;

    DECAL_DATA_DATA Data;   // 0x0
};

// src: PC_PDB_2019 0x1401875e0
float DecalData::GetDecalParallaxScale() const
{
    return Data.fParallaxScale;
}
}   // namespace f4m_1401875e0

// @f4 0x1401875f0
namespace f4m_1401875f0 {
struct DECAL_DATA_DATA
{
    char pad00[0x14];
    float fShininess;   // 0x14
};

class DecalData
{
public:
    DECAL_DATA_DATA Data;   // 0x0
};

class BGSImpactData
{
public:
    virtual ~BGSImpactData();
    float GetDecalShininess() const;

    char pad08[0x90];
    DecalData DData;   // 0x98
};

// src: PC_PDB_2019 0x1401875f0
float BGSImpactData::GetDecalShininess() const
{
    return DData.Data.fShininess;
}
}   // namespace f4m_1401875f0

// @f4 0x140187600
namespace f4m_140187600 {
struct DECAL_DATA_DATA
{
    char pad00[0x14];
    float fShininess;   // 0x14
};

class DecalData
{
public:
    float GetDecalShininess() const;

    DECAL_DATA_DATA Data;   // 0x0
};

// src: PC_PDB_2019 0x140187600
float DecalData::GetDecalShininess() const
{
    return Data.fShininess;
}
}   // namespace f4m_140187600

// @f4 0x140187610
namespace f4m_140187610 {
class BGSTextureSet;

class BGSImpactData
{
public:
    virtual ~BGSImpactData();
    BGSTextureSet* GetDecalTextureSet() const;

    char pad08[0x60];
    BGSTextureSet* pDecalTextureSet;   // 0x68
};

// src: PC_PDB_2019 0x140187610
BGSTextureSet* BGSImpactData::GetDecalTextureSet() const
{
    return pDecalTextureSet;
}
}   // namespace f4m_140187610

// @f4 0x140187620
namespace f4m_140187620 {
struct Flags
{
	char pad00[0x1d];
	unsigned char ucLow : 3;
	unsigned char ucField : 1;
};

bool FUN_140187620(const Flags* apThis)
{
	return apThis->ucField;
}
}   // namespace f4m_140187620

// @f4 0x140187630
namespace f4m_140187630 {
class BGSDecalEmitter
{
public:
    bool GetFinished();

    char pad00[0x4];
    bool bFinished;   // 0x4
};

// src: PC_PDB_2019 0x140187630
bool BGSDecalEmitter::GetFinished()
{
    return bFinished;
}
}   // namespace f4m_140187630

// @f4 0x140187640
namespace f4m_140187640 {
uint64_t FUN_14000a8a0(uint64_t, uint64_t);

extern uint32_t DAT_1438cce04;

uint64_t FUN_140187640(uint64_t arg1, uint64_t arg2)
{
    const uint64_t value1 = *reinterpret_cast<const uint64_t*>(arg1);
    if (!(value1 == 0)) {
        const uint32_t value2 = *reinterpret_cast<const uint32_t*>(value1 + 0x28);
        if (!((value2 & 0x3ff) != 0)) {
            const uint32_t value3 = DAT_1438cce04;
            *reinterpret_cast<uint32_t*>(arg2) = value3;
            return arg2;
        }
        const uint64_t callResult1 = FUN_14000a8a0(arg2, value1);
        return arg2;
    }
    const uint64_t callResult1 = FUN_14000a8a0(arg2, value1);
    return arg2;
}
}   // namespace f4m_140187640

// @f4 0x1401876d0
namespace f4m_1401876d0 {
class BSTempEffect {
public:
    virtual bool GetManagerHandlesSaveLoad() const;
};

// src: PC_PDB_2019 0x1401876d0
bool BSTempEffect::GetManagerHandlesSaveLoad() const
{
    return true;
}
}   // namespace f4m_1401876d0

// @f4 0x1401876e0
namespace f4m_1401876e0 {
struct Flags
{
	char pad00[0xb5];
	unsigned char ucLow : 4;
	unsigned char ucField : 1;
};

bool FUN_1401876e0(const Flags* apThis)
{
	return apThis->ucField;
}
}   // namespace f4m_1401876e0

// @f4 0x1401876f0
namespace f4m_1401876f0 {
// Stand-in for the object whose flags word is examined (src: offset 0x108 field, bit 10).
struct FlagHolder {
    char pad[0x108];
    uint64_t flags;
};

bool FUN_1401876f0(FlagHolder* holder) {
    return ((holder->flags >> 10) & 1) != 0;
}
}   // namespace f4m_1401876f0

// @f4 0x140187700
namespace f4m_140187700 {
// FUN_140187700: returns the address of the part at +0xA0 of the object held at +0x38.
// src: reasoned (name unknown)
struct Part_140187700 {
    uint64_t unk00;  // 00
};

struct Inner_140187700 {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
    uint64_t unk10;  // 10
    uint64_t unk18;  // 18
    uint64_t unk20;  // 20
    uint64_t unk28;  // 28
    uint64_t unk30;  // 30
    uint64_t unk38;  // 38
    uint64_t unk40;  // 40
    uint64_t unk48;  // 48
    uint64_t unk50;  // 50
    uint64_t unk58;  // 58
    uint64_t unk60;  // 60
    uint64_t unk68;  // 68
    uint64_t unk70;  // 70
    uint64_t unk78;  // 78
    uint64_t unk80;  // 80
    uint64_t unk88;  // 88
    uint64_t unk90;  // 90
    uint64_t unk98;  // 98
    Part_140187700 part;  // A0
};

struct Object_140187700 {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
    uint64_t unk10;  // 10
    uint64_t unk18;  // 18
    uint64_t unk20;  // 20
    uint64_t unk28;  // 28
    uint64_t unk30;  // 30
    Inner_140187700* inner;  // 38

    Part_140187700* FUN_140187700();
};

Part_140187700* Object_140187700::FUN_140187700()
{
    return &inner->part;
}
}   // namespace f4m_140187700

// @f4 0x140187710
namespace f4m_140187710 {
struct UnkObject {
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    void* unk30;
};

void* FUN_140187710(UnkObject* self) {
    return self->unk30;
}
}   // namespace f4m_140187710

// @f4 0x140187720
namespace f4m_140187720 {
class BGSImpactData
{
public:
    struct IMPACT_DATA_DATA
    {
        char pad00[0xc];
        float fPlacementRadius;   // 0xC
    };

    virtual ~BGSImpactData();
    float GetPlacementRadius() const;

    char pad08[0x48];
    BGSImpactData::IMPACT_DATA_DATA Data;   // 0x50
};

// src: PC_PDB_2019 0x140187720
float BGSImpactData::GetPlacementRadius() const
{
    return Data.fPlacementRadius;
}
}   // namespace f4m_140187720

// @f4 0x140187730
namespace f4m_140187730 {
struct NiRTTI;
extern const NiRTTI DAT_145fff0c8;

class BSMultiBoundAABB {
public:
    virtual const NiRTTI* GetRTTI() const;
};

// src: RTTI identifies the class. Modding community identifies NiObject slot 2 as GetRTTI.
const NiRTTI* BSMultiBoundAABB::GetRTTI() const
{
    return &DAT_145fff0c8;
}
}   // namespace f4m_140187730

// @f4 0x140187740
namespace f4m_140187740 {
struct NiRTTI;
extern const NiRTTI DAT_145fff0d8;

class BSMultiBoundOBB {
public:
    virtual const NiRTTI* GetRTTI() const;
};

// src: RTTI identifies the class. Modding community identifies NiObject slot 2 as GetRTTI.
const NiRTTI* BSMultiBoundOBB::GetRTTI() const
{
    return &DAT_145fff0d8;
}
}   // namespace f4m_140187740

// @f4 0x140187750
namespace f4m_140187750 {
extern void* DAT_1458d45f0;

// Returns the address of the global slot DAT_1458d45f0.
void** FUN_140187750()
{
    return &DAT_1458d45f0;
}
}   // namespace f4m_140187750

// @f4 0x140187760
namespace f4m_140187760 {
class BGSTextureSet;

class BGSImpactData
{
public:
    virtual ~BGSImpactData();
    BGSTextureSet* GetSecondaryDecalTextureSet() const;

    char pad08[0x68];
    BGSTextureSet* pDecalTextureSet2;   // 0x70
};

// src: PC_PDB_2019 0x140187760
BGSTextureSet* BGSImpactData::GetSecondaryDecalTextureSet() const
{
    return pDecalTextureSet2;
}
}   // namespace f4m_140187760

// @f4 0x140187770
namespace f4m_140187770 {
class BSTempEffect;
enum class TEMP_EFFECT_TYPE : int;

// src: RTTI and CommonLibF4, BSTempEffectScreenSpaceDecal::GetType, slot 0x2F.
extern "C" TEMP_EFFECT_TYPE FUN_140187770(const BSTempEffect*)
{
    return static_cast<TEMP_EFFECT_TYPE>(2);  // kDecal
}
}   // namespace f4m_140187770

// @f4 0x140187780
namespace f4m_140187780 {
struct Inner_140187780
{
    uint8_t unk00[0xB0];
    float value; // 0xB0
};

struct Object_140187780
{
    float FUN_140187780() const;

    uint8_t unk00[0x38];
    Inner_140187780* inner; // 0x38
};

// Returns the inner object's value.
float Object_140187780::FUN_140187780() const
{
    return inner->value;
}
}   // namespace f4m_140187780

// @f4 0x140187790
namespace f4m_140187790 {
struct Obj { char m_pad[1]; };
Obj* FUN_140187790(Obj* self) { return (Obj*)((char*)self + 0xb0); }
}   // namespace f4m_140187790

// @f4 0x1401877a0
namespace f4m_1401877a0 {
// A vector scale applied to a four-float value.  src: reasoned name
extern "C" __m128 DAT_1458d4630;

extern "C" __m128 FUN_1401877a0(const __m128* value)
{
    return _mm_mul_ps(*value, DAT_1458d4630);
}
}   // namespace f4m_1401877a0

// @f4 0x1401877b0
namespace f4m_1401877b0 {
// src: Havok hkVector4 (returned through memory)
struct hkVector4_1401877b0
{
    __m128 quad;
};

extern const __m128 DAT_1458d4630; // a global scale vector

// Reasoned: a vector scaled by the global scale.
hkVector4_1401877b0 FUN_1401877b0(const hkVector4_1401877b0& v)
{
    hkVector4_1401877b0 result;
    result.quad = _mm_mul_ps(v.quad, DAT_1458d4630);
    return result;
}
}   // namespace f4m_1401877b0

// @f4 0x1401877d0
namespace f4m_1401877d0 {
// Four floats held as one 16-byte vector.
struct Quad_1401877d0
{
	__m128 m_value;  // 00

	Quad_1401877d0* FUN_1401877d0(const Quad_1401877d0& a_other);
};

// Copies the other vector and returns this.
Quad_1401877d0* Quad_1401877d0::FUN_1401877d0(const Quad_1401877d0& a_other)
{
	m_value = a_other.m_value;
	return this;
}
}   // namespace f4m_1401877d0

// @f4 0x1401877e0
namespace f4m_1401877e0 {
// src: PC_PDB_2019 0x1401877e0
class BSTempEffect {
protected:
	virtual void HandleDeferredDeleteImpl();
};

// Does nothing (an empty override).
void BSTempEffect::HandleDeferredDeleteImpl()
{
}
}   // namespace f4m_1401877e0

// @f4 0x1401877f0
namespace f4m_1401877f0 {
// FUN_1401877f0: returns bit 0 of the flag byte at +0xB5.

struct FlaggedRecord
{
    bool FUN_1401877f0() const;

    unsigned char pad00[0xb5];
    bool flag0 : 1;
};

bool FlaggedRecord::FUN_1401877f0() const
{
    return flag0;
}
}   // namespace f4m_1401877f0

// @f4 0x140187800
namespace f4m_140187800 {
struct DECAL_DATA_DATA
{
    char pad00[0x1d];
    unsigned char cFlags;   // 0x1D
};

class DecalData
{
public:
    bool HasParallaxShadows() const;

    DECAL_DATA_DATA Data;   // 0x0
};

// src: PC_PDB_2019 0x140187800
bool DecalData::HasParallaxShadows() const
{
    if (Data.cFlags & 1)
        return true;
    return false;
}
}   // namespace f4m_140187800

// @f4 0x140187810
namespace f4m_140187810 {
// src: PC_PDB_2019 0x140187810
class BSTempEffect {
public:
	char pad08[0x1C];
	bool bInitialized;

	virtual void Initialize();
};

void BSTempEffect::Initialize() {
	bInitialized = 1;
}
}   // namespace f4m_140187810

// @f4 0x140187820
namespace f4m_140187820 {
// src: PC_PDB_2019 0x140187820
class bhkBlendCollisionObject;
class BSTempEffect {
public:
	virtual bhkBlendCollisionObject *IsBhkBlendCollisionObject();
};

bhkBlendCollisionObject *BSTempEffect::IsBhkBlendCollisionObject()
{
	return 0;
}
}   // namespace f4m_140187820

// @f4 0x140187830
namespace f4m_140187830 {
// src: PC_PDB_2019 0x140187830
class bhkLimitedHingeConstraint;
class BSTempEffect {
public:
	virtual bhkLimitedHingeConstraint *IsBhkLimitedHingeConstraint();
};

bhkLimitedHingeConstraint *BSTempEffect::IsBhkLimitedHingeConstraint()
{
	return 0;
}
}   // namespace f4m_140187830

// @f4 0x140187840
namespace f4m_140187840 {
// src: PC_PDB_2019 0x140187840
class bhkNiCollisionObject;
class BSTempEffect
{
public:
	virtual bhkNiCollisionObject *IsBhkNiCollisionObject();
};

// Stub override: returns zero.
bhkNiCollisionObject *BSTempEffect::IsBhkNiCollisionObject()
{
	return 0;
}
}   // namespace f4m_140187840

// @f4 0x140187850
namespace f4m_140187850 {
// src: PC_PDB_2019 0x140187850
class bhkRigidBody;
class BSTempEffect {
public:
	virtual bhkRigidBody *IsBhkRigidBody() const;
};

bhkRigidBody *BSTempEffect::IsBhkRigidBody() const {
	return 0;
}
}   // namespace f4m_140187850

// @f4 0x140187860
namespace f4m_140187860 {
// src: PC_PDB_2019 0x140187860
class BSDynamicTriShape;
class BSTempEffect {
public:
	virtual BSDynamicTriShape *IsDynamicTriShape();
};

// Reports that the feature is unavailable.
BSDynamicTriShape *BSTempEffect::IsDynamicTriShape()
{
	return 0;
}
}   // namespace f4m_140187860

// @f4 0x140187870
namespace f4m_140187870 {
// src: PC_PDB_2019 0x140187870
class NiRTTI;
class BSTempEffect {
public:
	virtual void slot0();
	virtual void slot1();
	virtual const NiRTTI *GetRTTI() const;
	bool IsExactKindOf(const NiRTTI *pkRTTI) const;
};

bool BSTempEffect::IsExactKindOf(const NiRTTI *pkRTTI) const {
	return GetRTTI() == pkRTTI;
}
}   // namespace f4m_140187870

// @f4 0x140187890
namespace f4m_140187890 {
// src: PC_PDB_2019 0x140187890
class NiRTTI;
class BSTempEffect {
public:
	virtual void slot0();
	virtual void slot1();
	virtual const NiRTTI *GetRTTI() const;
	static bool IsExactKindOf(const NiRTTI *pkRTTI, const BSTempEffect *pkObject);
};

bool BSTempEffect::IsExactKindOf(const NiRTTI *pkRTTI, const BSTempEffect *pkObject) {
	if (!pkObject) {
		return false;
	}
	return pkObject->GetRTTI() == pkRTTI;
}
}   // namespace f4m_140187890

// @f4 0x1401878c0
namespace f4m_1401878c0 {
// src: PC_PDB_2019 0x1401878c0
class BSFadeNode;
class BSTempEffect {
public:
	virtual BSFadeNode *IsFadeNode();
};

BSFadeNode *BSTempEffect::IsFadeNode()
{
	return 0;
}
}   // namespace f4m_1401878c0

// @f4 0x1401878d0
namespace f4m_1401878d0 {
// src: PC_PDB_2019 0x1401878d0
class BSGeometry;
class BSTempEffect {
public:
	virtual BSGeometry *IsGeometry();
};

BSGeometry *BSTempEffect::IsGeometry()
{
	return 0;
}
}   // namespace f4m_1401878d0

// @f4 0x1401878e0
namespace f4m_1401878e0 {
// src: PC_PDB_2019 0x1401878e0
class NiLight;
class BSTempEffect {
public:
	virtual NiLight *IsLight();
};

NiLight *BSTempEffect::IsLight()
{
	return 0;
}
}   // namespace f4m_1401878e0

// @f4 0x1401878f0
namespace f4m_1401878f0 {
// src: PC_PDB_2019 0x1401878f0
class BSLines;
class BSTempEffect {
public:
	virtual BSLines *IsLinesGeom();
};

BSLines *BSTempEffect::IsLinesGeom()
{
	return 0;
}
}   // namespace f4m_1401878f0

// @f4 0x140187900
namespace f4m_140187900 {
// src: PC_PDB_2019 0x140187900
class BSMultiBoundNode;
class BSTempEffect {
public:
	virtual BSMultiBoundNode *IsMultiBoundNode();
};

BSMultiBoundNode *BSTempEffect::IsMultiBoundNode()
{
	return 0;
}
}   // namespace f4m_140187900

// @f4 0x140187910
namespace f4m_140187910 {
// src: PC_PDB_2019 0x140187910
class NiGeometry;
class BSTempEffect {
public:
	virtual NiGeometry *IsNiGeometry();
};

NiGeometry *BSTempEffect::IsNiGeometry()
{
	return 0;
}
}   // namespace f4m_140187910

// @f4 0x140187920
namespace f4m_140187920 {
// src: PC_PDB_2019 0x140187920
class NiTriBasedGeom;
class BSTempEffect {
public:
	virtual NiTriBasedGeom *IsNiTriBasedGeom();
};

NiTriBasedGeom *BSTempEffect::IsNiTriBasedGeom()
{
	return 0;
}
}   // namespace f4m_140187920

// @f4 0x140187930
namespace f4m_140187930 {
// src: PC_PDB_2019 0x140187930
class NiTriShape;
class BSTempEffect {
public:
	virtual NiTriShape *IsNiTriShape();
};

NiTriShape *BSTempEffect::IsNiTriShape()
{
	return 0;
}
}   // namespace f4m_140187930

// @f4 0x140187940
namespace f4m_140187940 {
// src: PC_PDB_2019 0x140187940
class NiNode;
class BSTempEffect {
public:
	virtual NiNode *IsNode();
};

NiNode *BSTempEffect::IsNode()
{
	return 0;
}
}   // namespace f4m_140187940

// @f4 0x140187950
namespace f4m_140187950 {
// src: PC_PDB_2019 0x140187950
class NiNode;
class BSTempEffect {
public:
	virtual const NiNode *IsNode() const;
};

const NiNode *BSTempEffect::IsNode() const
{
	return 0;
}
}   // namespace f4m_140187950

// @f4 0x140187960
namespace f4m_140187960 {
// src: PC_PDB_2019 0x140187960
class NiParticleSystem;
class BSTempEffect {
public:
	virtual NiParticleSystem *IsParticleSystem();
};

NiParticleSystem *BSTempEffect::IsParticleSystem()
{
	return 0;
}
}   // namespace f4m_140187960

// @f4 0x140187970
namespace f4m_140187970 {
// src: PC_PDB_2019 0x140187970
class NiParticles;
class BSTempEffect {
public:
	virtual NiParticles *IsParticlesGeom();
};

NiParticles *BSTempEffect::IsParticlesGeom()
{
	return 0;
}
}   // namespace f4m_140187970

// @f4 0x140187980
namespace f4m_140187980 {
// src: PC_PDB_2019 0x140187980
class BSSegmentedTriShape;
class BSTempEffect {
public:
	virtual BSSegmentedTriShape *IsSegmentedTriShape();
};

BSSegmentedTriShape *BSTempEffect::IsSegmentedTriShape()
{
	return 0;
}
}   // namespace f4m_140187980

// @f4 0x140187990
namespace f4m_140187990 {
// movzx eax, byte ptr [rcx + 0x170]. // src: reasoned name

unsigned char FUN_140187990(void* self, void* a2)
{
    return *(unsigned char*)((char*)self + 0x170);
}
}   // namespace f4m_140187990

// @f4 0x1401879a0
namespace f4m_1401879a0 {
// src: PC_PDB_2019 0x1401879a0
class BSSubIndexTriShape;
class BSTempEffect {
public:
	virtual BSSubIndexTriShape *IsSubIndexTriShape();
};

BSSubIndexTriShape *BSTempEffect::IsSubIndexTriShape()
{
	return 0;
}
}   // namespace f4m_1401879a0

// @f4 0x1401879b0
namespace f4m_1401879b0 {
// src: PC_PDB_2019 0x1401879b0
class NiSwitchNode;
class BSTempEffect {
public:
	virtual NiSwitchNode *IsSwitchNode();
};

NiSwitchNode *BSTempEffect::IsSwitchNode()
{
	return 0;
}
}   // namespace f4m_1401879b0

// @f4 0x1401879c0
namespace f4m_1401879c0 {
class BSTriShape;

class BSTempEffect {
public:
    virtual BSTriShape* IsTriShape();
};

// src: PC_PDB_2019 0x1401879c0
BSTriShape* BSTempEffect::IsTriShape()
{
    return 0;
}
}   // namespace f4m_1401879c0

// @f4 0x1401879d0
namespace f4m_1401879d0 {
class NiTriStrips;

class BSTempEffect {
public:
    virtual NiTriStrips* IsTriStrips();
};

// src: PC_PDB_2019 0x1401879d0
NiTriStrips* BSTempEffect::IsTriStrips()
{
    return 0;
}
}   // namespace f4m_1401879d0

// @f4 0x1401879e0
namespace f4m_1401879e0 {
// FUN_1401879e0: whether the pointer at +0x38 is set.
// src: reasoned (name unknown)
struct Object_1401879e0 {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
    uint64_t unk10;  // 10
    uint64_t unk18;  // 18
    uint64_t unk20;  // 20
    uint64_t unk28;  // 28
    uint64_t unk30;  // 30
    void*    value;  // 38

    bool FUN_1401879e0();
};

bool Object_1401879e0::FUN_1401879e0()
{
    return value != 0;
}
}   // namespace f4m_1401879e0

// @f4 0x1401879f0
namespace f4m_1401879f0 {
class bhkNPCollisionObject;

class BSTempEffect {
public:
    virtual bhkNPCollisionObject* IsbhkNPCollisionObject();
};

// src: PC_PDB_2019 0x1401879f0
bhkNPCollisionObject* BSTempEffect::IsbhkNPCollisionObject()
{
    return 0;
}
}   // namespace f4m_1401879f0

// @f4 0x140187f70
namespace f4m_140187f70 {
struct NiPoint4 {
    DirectX::XMVECTOR value;
};
class NiMatrix3 {
public:
    NiPoint4 m_pEntry[3];
    void MakeZRotation(float fAngle);
};
static_assert(sizeof(NiMatrix3) == 48, "NiMatrix3 layout");

extern const __m128 DAT_142c5aed0; // Unit Z
extern const __m128 DAT_142c5af30; // Negate X

// src: PC_PDB_2019 0x140187f70
void NiMatrix3::MakeZRotation(float fAngle)
{
    float sine, cosine;
    DirectX::XMScalarSinCos(&sine, &cosine, -fAngle);
    const __m128 x = _mm_unpacklo_ps(_mm_set_ss(cosine), _mm_set_ss(sine));
    const __m128 y = _mm_mul_ps(_mm_shuffle_ps(x, x, _MM_SHUFFLE(3, 2, 0, 1)), DAT_142c5af30);
    const NiMatrix3 result = { x, y, DAT_142c5aed0 };
    *this = result;
}
}   // namespace f4m_140187f70

// @f4 0x140187fe0
namespace f4m_140187fe0 {
struct BGSDecalEmitter;  // BGSDecalEmitter

// BSTArray<BGSDecalEmitter*, BSTArrayHeapAllocator>
struct BGSDecalEmitterPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
    void MoveItems(uint32_t destIndex, uint32_t srcIndex, uint32_t count);  // BSTArray::MoveItems  // src: modding community (Buffout 4 PDB)
};

// Moves count items from srcIndex to destIndex inside the block.
void BGSDecalEmitterPtrArray::MoveItems(uint32_t destIndex, uint32_t srcIndex, uint32_t count)
{
    BSTArrayBase::MoveItems(data, destIndex, srcIndex, count, sizeof(BGSDecalEmitter*));
}
}   // namespace f4m_140187fe0

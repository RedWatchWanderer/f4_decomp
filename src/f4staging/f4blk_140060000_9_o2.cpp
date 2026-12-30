// src/f4staging/f4blk_140060000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <xmmintrin.h>
#include "hkPlanarPrelude.h"
#include <intrin.h>
#include <stdint.h>
#include "TESForm.h"

// @f4 0x140069000
namespace f4m_140069000 {
// addr: 0x140069000
// src: PC_PDB_2019 0x140069000
// src: public symbol name, PC_PDB_2019 0x140069000

// hknpShapeInstance
struct hknpShapeInstance_140069000
{
    char pad00[0x60];
    uint8_t m_empty;
    char pad61[0x1F];
};

// hkFreeListArray of shape instances
struct hkFreeListArray_140069000
{
    hknpShapeInstance_140069000* m_data;
    int m_size;
    int m_capacityAndFlags;
    int m_firstFree;

    bool isEmpty(short index) const { return m_data[index].m_empty != 0; }
};

// hkFreeListArray iterator
struct Iterator_140069000
{
    const hkFreeListArray_140069000* m_array;
    int m_index;
    void init(const hkFreeListArray_140069000& array)
    {
        int n = array.m_size;
        int* p = &m_index;
        *p = 0;
        m_array = &array;
        for (int i = 0; i < n; *p = i)
        {
            if (!m_array->isEmpty((short)*p))
            {
                return;
            }
            i = *p + 1;
        }
        *p = -1;
    }
};

// hknpCompoundShape
struct hknpCompoundShape_140069000
{
    char pad00[0x60];
    hkFreeListArray_140069000 m_instances;

    // getShapeInstanceIterator
    Iterator_140069000& FUN_140069000(Iterator_140069000& it) const;
};

Iterator_140069000& hknpCompoundShape_140069000::FUN_140069000(Iterator_140069000& it) const
{
    it.init(m_instances);
    return it;
}
}   // namespace f4m_140069000

// @f4 0x140069050
namespace f4m_140069050 {
// NiMultiTargetTransformController is named by the game's RTTI. The shared
// headers do not define it yet, so only the layout this function reads is
// declared here, with the fields named by their offsets.
class NiMultiTargetTransformController {
public:
    void* vtable;          // 0x00
    unsigned int unk08;    // 0x08
    unsigned int unk0C;    // 0x0C
    void* unk10;           // 0x10
    void* unk18;           // 0x18
    void* unk20;           // 0x20
    void* unk28;           // 0x28
    void* unk30;           // 0x30
    void* unk38;           // 0x38
    void* unk40;           // 0x40
    void* unk48;           // 0x48
    void* unk50;           // 0x50
    unsigned short unk58;  // 0x58

    unsigned short FUN_140069050();
};

static_assert(offsetof(NiMultiTargetTransformController, unk58) == 0x58, "");

// Returns the 16-bit field at 0x58 (virtual slot 50).
unsigned short NiMultiTargetTransformController::FUN_140069050()
{
    return unk58;
}
}   // namespace f4m_140069050

// @f4 0x140069060
namespace f4m_140069060 {
// src: PC_PDB_2019 0x140069060  hkArrayBase::getSize
struct hkArrayBase
{
    int size;                 // 0x00
    virtual int getSize() const;
};

int hkArrayBase::getSize() const
{
    return size;
}
}   // namespace f4m_140069060

// @f4 0x140069070
namespace f4m_140069070 {
// src: PC_PDB_2019 0x140069070  hkArrayBase::FUN_140069070
struct hkArrayBase
{
    int size;                 // 0x00
    virtual int FUN_140069070() const;
};

int hkArrayBase::FUN_140069070() const
{
    return size;
}
}   // namespace f4m_140069070

// @f4 0x140069080
namespace f4m_140069080 {
// src: PC_PDB_2019 0x140069080  hkRelArray::getSize
struct hkRelArray
{
    unsigned short size;      // 0x00
    unsigned short getSize() const;
};

unsigned short hkRelArray::getSize() const
{
    return size;
}
}   // namespace f4m_140069080

// @f4 0x140069090
namespace f4m_140069090 {
// src: PC_PDB_2019 0x140069090  hknpShapeInstance::getTransform
struct hkTransformf;

struct hknpShapeInstance
{
    virtual const hkTransformf& getTransform() const;
};

const hkTransformf& hknpShapeInstance::getTransform() const
{
    return *(const hkTransformf*)this;
}
}   // namespace f4m_140069090

// @f4 0x1400690a0
namespace f4m_1400690a0 {
// src: PC_PDB_2019 0x1400690a0
class hkVector4f;
class hkTransformf {
public:
    class hkVector4f & getTranslation();
};

class hkVector4f & hkTransformf::getTranslation()
{
    return *reinterpret_cast<class hkVector4f*>(const_cast<char*>(reinterpret_cast<const char*>(this)) + 0x30);
}
}   // namespace f4m_1400690a0

// @f4 0x1400690b0
namespace f4m_1400690b0 {
// src: PC_PDB_2019 0x1400690b0
class hkVector4f;
class hkTransformf {
public:
    class hkVector4f const & getTranslation() const;
};

class hkVector4f const & hkTransformf::getTranslation() const
{
    return *reinterpret_cast<class hkVector4f const*>(reinterpret_cast<const char*>(this) + 0x30);
}
}   // namespace f4m_1400690b0

// @f4 0x1400690c0
namespace f4m_1400690c0 {
struct Container_1400690c0
{
    void** data;      
    int16_t index;    
};

void* FUN_1400690c0(Container_1400690c0* container)
{
    int64_t index = container->index;
    void** data = container->data;
    return (uint8_t*)*data + (index << 7);
}
}   // namespace f4m_1400690c0

// @f4 0x1400690d0
namespace f4m_1400690d0 {
// A record whose payload begins after the leading descriptor fields.
struct RecordData {
    uint8_t descriptor[0x30];
    uint32_t payload;
};

// Return the address of the payload held in the record.
uint32_t* FUN_1400690d0(RecordData* self) {
    return &self->payload;
}
}   // namespace f4m_1400690d0

// @f4 0x1400690e0
namespace f4m_1400690e0 {
class hkVector4fComparison {
public:
    __m128 m_mask;
};
class hkVector4f {
public:
    const hkVector4fComparison greater(const hkVector4f& a) const;
    __m128 m_quad;
};

// src: PC_PDB_2019 0x1400690e0
const hkVector4fComparison hkVector4f::greater(const hkVector4f& a) const {
    hkVector4fComparison ret;
    ret.m_mask = _mm_cmplt_ps(a.m_quad, m_quad);
    return ret;
}
}   // namespace f4m_1400690e0

// @f4 0x1400690f0
namespace f4m_1400690f0 {
// src: PC_PDB_2019 0x1400690f0
// Shared/Havok/HeightFieldCaster.cpp

struct hknpCollisionResult;

// Collects every hit of a query into an in-place array.
class hknpAllHitsCollector {
public:
    virtual ~hknpAllHitsCollector();
    virtual void reset();
    virtual void addHit(const hknpCollisionResult& hit);
    virtual void unusedSlot03();
    virtual bool hasHit() const;

    uint8_t pad08[0x18];
    hknpCollisionResult* m_hitsData;   // m_hits (hkInplaceArray) data
    int m_hitsSize;                    // m_hits size
};

// Whether the query found anything.
bool hknpAllHitsCollector::hasHit() const
{
    return m_hitsSize ? true : false;
}
}   // namespace f4m_1400690f0

// @f4 0x140069100
namespace f4m_140069100 {
struct Object;
struct Object2;

struct Object
{
    uint8_t pad0[0x20];
    Object2* m20; // +0x20
};

struct Object2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};


void FUN_140069100(Object* apArg1)
{
    apArg1->m20->vf4();
}
}   // namespace f4m_140069100

// @f4 0x140069110
#pragma push_macro("HK_ASSERT")
#pragma push_macro("HK_ASSERT2")
#pragma push_macro("HK_ASSERT3")
#pragma push_macro("HK_COMPILE_TIME_ASSERT")
#pragma push_macro("HK_MATH_ASSERT")
#pragma push_macro("HK_ON_DEBUG")
#pragma push_macro("HK_WARN")
#pragma push_macro("HK_WARN_ONCE")
#pragma push_macro("g_vectorfConstants")
#pragma push_macro("hkSse_floatHalf")
#pragma push_macro("hkSse_floatThree")
#pragma push_macro("hkSse_floatTwo")
namespace f4m_140069110 {
#define hkSse_floatTwo DAT_142db9e90
#define hkSse_floatThree DAT_142db9ea0
#define hkSse_floatHalf DAT_142db9eb0
#define g_vectorfConstants DAT_143828450
#ifndef HK_ASSERT
#define HK_ASSERT(id, a)
#define HK_ASSERT2(id, a, t)
#define HK_ASSERT3(id, a, t)
#define HK_WARN(id, t)
#define HK_WARN_ONCE(id, t)
#define HK_ON_DEBUG(x)
#define HK_MATH_ASSERT(id, a, t)
#define HK_COMPILE_TIME_ASSERT(x)
#endif

// src: PC_PDB_2019 0x140069110
hkBool32  hkcdPointTriangleProject(	hkVector4Parameter x,
														hkVector4Parameter a, hkVector4Parameter b, hkVector4Parameter c,
														hkVector4* __restrict projectionOut, hkVector4* __restrict triangleNormalOut)
{
	hkVector4	loBounds; loBounds.setXYZ_W(hkVector4::getConstant<HK_QUADREAL_0>(), hkSimdReal::getConstant<HK_QUADREAL_MINUS_MAX>());
	hkVector4	hiBounds; hiBounds.setXYZ_W(hkVector4::getConstant<HK_QUADREAL_1>(), hkSimdReal::getConstant<HK_QUADREAL_MAX>());
		
	hkVector4	ab; ab.setSub(b,a);
	hkVector4	bc; bc.setSub(c,b);
	hkVector4	ca; ca.setSub(a,c);
		
	hkVector4	ax; ax.setSub(x,a);
	hkVector4	bx; bx.setSub(x,b);
	hkVector4	cx; cx.setSub(x,c);

	hkVector4	n; n.setCross(ab,bc);
	
	hkVector4	cab; cab.setCross(ab, ax);
	hkVector4	cbc; cbc.setCross(bc, bx);
	hkVector4	cca; cca.setCross(ca, cx);
	
	hkVector4	signs; hkVector4Util::dot3_3vs3(n, cab, n, cbc, n, cca, signs);
	
	hkBool32 isInside;
	if(signs.greater(loBounds).allAreSet<hkVector4ComparisonMask::MASK_XYZ>())
	{
		hkSimdReal	sol; sol.setDiv<HK_ACC_12_BIT,HK_DIV_SET_ZERO>(n.dot<3>(ax), n.lengthSquared<3>());
		projectionOut->setSubMul(x, n, sol);
		isInside = true;
	}
	else
	{
		isInside = false;
		hkVector4	dens; hkVector4Util::dot3_3vs3(ab, ab, bc, bc, ca, ca, dens);
		hkVector4	nums; hkVector4Util::dot3_3vs3(ab, ax, bc, bx, ca, cx, nums);
		
		hkVector4	sols; sols.setDiv<HK_ACC_12_BIT,HK_DIV_SET_ZERO>(nums, dens);
		sols.setClamped(sols, loBounds, hiBounds);
		
		hkVector4	prj0, prj1, prj2;
		prj0.setSubMul(ax, ab, sols.getComponent<0>());
		prj1.setSubMul(bx, bc, sols.getComponent<1>());
		prj2.setSubMul(cx, ca, sols.getComponent<2>());

			
		hkVector4 minProj = prj0;
		{
			hkVector4Comparison minProj_lt_prj1 = minProj.lengthSquared<3>().less(prj1.lengthSquared<3>() );
			minProj.setSelect( minProj_lt_prj1, minProj, prj1 );
		}
		{
			hkVector4Comparison minProj_lt_prj2 = minProj.lengthSquared<3>().less(prj2.lengthSquared<3>() );
			minProj.setSelect( minProj_lt_prj2, minProj, prj2 );
		}

		projectionOut->setSub(x, minProj);

	}

	if(triangleNormalOut)
	{
		*triangleNormalOut = n;
	}

	return isInside;
}
}   // namespace f4m_140069110
#pragma pop_macro("HK_ASSERT")
#pragma pop_macro("HK_ASSERT2")
#pragma pop_macro("HK_ASSERT3")
#pragma pop_macro("HK_COMPILE_TIME_ASSERT")
#pragma pop_macro("HK_MATH_ASSERT")
#pragma pop_macro("HK_ON_DEBUG")
#pragma pop_macro("HK_WARN")
#pragma pop_macro("HK_WARN_ONCE")
#pragma pop_macro("g_vectorfConstants")
#pragma pop_macro("hkSse_floatHalf")
#pragma pop_macro("hkSse_floatThree")
#pragma pop_macro("hkSse_floatTwo")

// @f4 0x140069620
namespace f4m_140069620 {
extern const __m128 DAT_143828670;

class hknpCollisionQueryCollector {
public:
    virtual ~hknpCollisionQueryCollector();
    virtual void reset();

    __m128 m_earlyOut;
};

class hknpAllHitsCollector : public hknpCollisionQueryCollector {
public:
    virtual void reset();

    void* m_hitsData;
    int m_hitsSize;
    int m_hitsCapacityAndFlags;
};

// src: PC_PDB_2019 0x140069620
void hknpAllHitsCollector::reset() {
    _mm_store_ps(reinterpret_cast<float*>(&m_earlyOut), DAT_143828670);
    m_hitsSize = 0;
}
}   // namespace f4m_140069620

// @f4 0x140069640
namespace f4m_140069640 {
struct Object;
struct Object2;

struct Object
{
    uint8_t pad0[0x20];
    Object2* m20; // +0x20
};

struct Object2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};


void FUN_140069640(Object* apArg1)
{
    apArg1->m20->vf2();
}
}   // namespace f4m_140069640

// @f4 0x140069650
namespace f4m_140069650 {
struct IndexedResult {
    int32_t index;
    uint32_t value;
};

// src: reasoned name; restores an invalid index and an empty associated value.
void ResetIndexedResult(IndexedResult* result)
{
    result->index = -1;
    result->value = 0;
}
}   // namespace f4m_140069650

// @f4 0x1400696c0
namespace f4m_1400696c0 {
// src: Havok hkVector4
struct hkVector4_1400696c0
{
    void FUN_1400696c0(const hkVector4_1400696c0& a, const hkVector4_1400696c0& b); // setAdd
    __m128 quad;
};

void hkVector4_1400696c0::FUN_1400696c0(const hkVector4_1400696c0& a, const hkVector4_1400696c0& b)
{
    quad = _mm_add_ps(a.quad, b.quad);
}
}   // namespace f4m_1400696c0

// @f4 0x1400696d0
namespace f4m_1400696d0 {
// A four-lane float vector.
struct Vector4 {
    void FUN_1400696d0(const Vector4& first, const Vector4& second);

    __m128 quad;
};

// Sets the vector to the lane-wise sum of the two given vectors.
void Vector4::FUN_1400696d0(const Vector4& first, const Vector4& second)
{
    quad = _mm_add_ps(first.quad, second.quad);
}
}   // namespace f4m_1400696d0

// @f4 0x1400696e0
namespace f4m_1400696e0 {
// src: reasoned — component-wise multiplication followed by vector addition.
void AddVectorProductSIMD(__m128* result, const __m128* base,
                          const __m128* left, const __m128* right)
{
    *result = _mm_add_ps(_mm_mul_ps(*left, *right), *base);
}
}   // namespace f4m_1400696e0

// @f4 0x1400696f0
namespace f4m_1400696f0 {
void FUN_1400696f0(__m128* destination, const __m128* source)
{
    *destination = *source;
}
}   // namespace f4m_1400696f0

// @f4 0x140069700
namespace f4m_140069700 {
// Object with a 16-bit reference count in the low half of the word at +0x08; the upper half (+0x0A) is non-zero
// while the object is counted.
class RefCountedObject
{
public:
    virtual ~RefCountedObject();
    virtual void Unk_08();
    virtual void Unk_10();
    virtual void DeleteThis();

    union
    {
        long refCountAndFlags;  // 08
        struct
        {
            uint16_t refCount;  // 08
            uint16_t flags;     // 0A
        };
    };
};

void FUN_140069700(RefCountedObject** slot, RefCountedObject* object)
{
    RefCountedObject* old = *slot;
    if (old && old != object && old->flags != 0)
    {
        long expected;
        long desired;
        do
        {
            expected = old->refCountAndFlags;
            desired = (((expected - 1) ^ expected) & 0xFFFF) ^ expected;
        } while (_InterlockedCompareExchange(&old->refCountAndFlags, desired, expected) != expected);
        if ((uint16_t)desired == 0)
            old->DeleteThis();
    }
    *slot = object;
}
}   // namespace f4m_140069700

// @f4 0x140069b10
namespace f4m_140069b10 {
// src: PC_PDB_2019 0x140069b10
// AlchemyItem::~AlchemyItem
// Restores the AlchemyItem subobject vftables, releases owned data, then destroys each base in reverse order.

class MagicItem {
public:
    void RemoveAllEffects();
    ~MagicItem();
};

class TESForm {
public:
    void ClearData();
};

class TESTexture {
public:
    void* vftable;
    char pad008[0x8];

    ~TESTexture();
};

class BSFixedStringCS {
public:
    void* pData;

    ~BSFixedStringCS();
};

class BGSLocalizedString {
public:
    BSFixedStringCS StringData;
};

class BGSCraftingUseSound {
public:
    ~BGSCraftingUseSound();
};

class BGSPickupPutdownSounds {
public:
    ~BGSPickupPutdownSounds();
};

class BGSDestructibleObjectForm {
public:
    ~BGSDestructibleObjectForm();
};

class TESWeightForm {
public:
    ~TESWeightForm();
};

class BGSMessageIcon {
public:
    ~BGSMessageIcon();
};

class BGSModelMaterialSwap {
public:
    ~BGSModelMaterialSwap();
};

extern const unsigned char DAT_142c4bf38[];  // BaseFormComponent vftable
extern const unsigned char DAT_142c4d068[];
extern const unsigned char DAT_142c4d498[];
extern const unsigned char DAT_142c4d4e8[];
extern const unsigned char DAT_142c4d530[];
extern const unsigned char DAT_142c4d558[];
extern const unsigned char DAT_142c4d5b8[];
extern const unsigned char DAT_142c4d618[];
extern const unsigned char DAT_142c4d658[];
extern const unsigned char DAT_142c4d698[];
extern const unsigned char DAT_142c4d6e8[];
extern const unsigned char DAT_142c4d728[];
extern const unsigned char DAT_142c4d768[];
extern const unsigned char DAT_142c4d7a8[];

struct AlchemyItemData {
    char pad000[0x20];                // 0x00 (MagicItem::Data)
    struct {
        void* StringData;
    } strAddictionName;               // 0x20
};

class AlchemyItem {
public:
    char pad008[0x60];                // 0x008
    void* fullName_vftable;           // 0x068
    char pad070[0x8];                 // 0x070
    void* keywordForm_vftable;        // 0x078
    void* keywordBase_vftable;        // 0x080
    char pad088[0x48];                // 0x088
    void* materialSwap_vftable;       // 0x0d0
    char pad0d8[0x38];                // 0x0d8
    void* icon_vftable;               // 0x110
    char pad118[0x8];                 // 0x118
    void* messageIconForm_vftable;    // 0x120
    char pad128[0x10];                // 0x128
    void* weightForm_vftable;         // 0x138
    char pad140[0x8];                 // 0x140
    void* equipType_vftable;          // 0x148
    char pad150[0x8];                 // 0x150
    void* destructible_vftable;       // 0x158
    char pad160[0x8];                 // 0x160
    void* pickupPutdown_vftable;      // 0x168
    char pad170[0x10];                // 0x170
    void* craftingUseSound_vftable;   // 0x180
    char pad188[0x8];                 // 0x188
    void* description_vftable;        // 0x190
    char pad198[0x10];                // 0x198
    AlchemyItemData data;             // 0x1a8
    char MessageIcon[0x10];           // 0x1d0

    virtual ~AlchemyItem();
};

AlchemyItem::~AlchemyItem()
{
    *(void**)this = (void*)DAT_142c4d068;
    this->fullName_vftable = (void*)DAT_142c4d498;
    this->keywordForm_vftable = (void*)DAT_142c4d4e8;
    this->keywordBase_vftable = (void*)DAT_142c4d530;
    this->materialSwap_vftable = (void*)DAT_142c4d558;
    this->icon_vftable = (void*)DAT_142c4d5b8;
    this->messageIconForm_vftable = (void*)DAT_142c4d618;
    this->weightForm_vftable = (void*)DAT_142c4d658;
    this->equipType_vftable = (void*)DAT_142c4d698;
    this->destructible_vftable = (void*)DAT_142c4d6e8;
    this->pickupPutdown_vftable = (void*)DAT_142c4d728;
    this->craftingUseSound_vftable = (void*)DAT_142c4d768;
    this->description_vftable = (void*)DAT_142c4d7a8;

    ((MagicItem*)this)->RemoveAllEffects();
    ((TESForm*)this)->ClearData();
    ((TESTexture*)&this->MessageIcon)->~TESTexture();
    ((BSFixedStringCS*)&this->data.strAddictionName.StringData)->~BSFixedStringCS();

    this->description_vftable = (void*)DAT_142c4bf38;
    ((BGSCraftingUseSound*)&this->craftingUseSound_vftable)->~BGSCraftingUseSound();
    ((BGSPickupPutdownSounds*)&this->pickupPutdown_vftable)->~BGSPickupPutdownSounds();
    ((BGSDestructibleObjectForm*)&this->destructible_vftable)->~BGSDestructibleObjectForm();

    this->equipType_vftable = (void*)DAT_142c4bf38;
    ((TESWeightForm*)&this->weightForm_vftable)->~TESWeightForm();
    ((BGSMessageIcon*)&this->messageIconForm_vftable)->~BGSMessageIcon();
    ((TESTexture*)&this->icon_vftable)->~TESTexture();
    ((BGSModelMaterialSwap*)&this->materialSwap_vftable)->~BGSModelMaterialSwap();

    ((MagicItem*)this)->~MagicItem();
}
}   // namespace f4m_140069b10

// @f4 0x140069ca0
namespace f4m_140069ca0 {
class SpellItem;
class BGSSoundDescriptorForm;

class MagicItem {
public:
    virtual void InitializeData();
    char pad08[0xD0 - 0x8];
};

class AlchemyItem : public MagicItem {
public:
    struct Data {
        int iCostOverride;                         // +0x00 (MagicItem::Data)
        unsigned int iFlags;                       // +0x04 (MagicItem::Data)
        SpellItem* pAddictionItem;                 // +0x08
        float fAddictionChance;                    // +0x10
        char pad14[4];                             // +0x14
        BGSSoundDescriptorForm* pConsumptionSound; // +0x18
    };

    char padD0[0x1A8 - 0xD0];
    Data data; // +0x1A8

    // src: PC_PDB_2019 0x140069ca0
    virtual void InitializeData();
};

// src: PC_PDB_2019 0x140069ca0
void AlchemyItem::InitializeData()
{
    this->data.iCostOverride = -1;
    this->data.iFlags = 0;
    this->data.pAddictionItem = 0;
    this->data.fAddictionChance = 0.0f;
    this->data.pConsumptionSound = 0;
    this->MagicItem::InitializeData();
}
}   // namespace f4m_140069ca0

// @f4 0x140069ce0
namespace f4m_140069ce0 {
class TESForm {
public:
    virtual void ClearData();
};

class MagicItem : public TESForm {
public:
    void RemoveAllEffects();
};

class AlchemyItem : public MagicItem {
public:
    // src: PC_PDB_2019 0x140069ce0
    virtual void ClearData();
};

// src: PC_PDB_2019 0x140069ce0
void AlchemyItem::ClearData()
{
    this->RemoveAllEffects();
    this->TESForm::ClearData();
}
}   // namespace f4m_140069ce0

// @f4 0x140069d10
namespace f4m_140069d10 {
class TESFile;

// The base of every game form.  src: modding community (layout), shared symbol map (member names)
class TESForm {
public:
    virtual void Unknown0();

    // Whether the form has already been through its post-load step.
    bool IsInitialized() const { return (formFlags >> 3) & 1; }

    TESFile* GetFile(int index);
    static void AddCompileIndex(uint32_t& formID, TESFile* file);

    void* sourceFiles;
    uint32_t formFlags;
    uint32_t formID;
    uint16_t inGameFormFlags;
    uint8_t formType;
};

class SpellItem : public TESForm {
};

class BGSSoundDescriptorForm;

// An ingestible item.  src: RTTI (the class owning this virtual function)
class AlchemyItem : public TESForm {
public:
    void InitItemImpl();

    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
    uint64_t unk48;
    uint64_t unk50;
    uint64_t unk58;
    uint64_t unk60;
    uint64_t unk68;
    uint64_t unk70;
    uint64_t unk78;
    uint64_t unk80;
    uint64_t unk88;
    uint64_t unk90;
    uint64_t unk98;
    uint64_t unkA0;
    uint64_t unkA8;
    uint64_t unkB0;
    uint64_t unkB8;
    uint64_t unkC0;
    uint64_t unkC8;
    uint64_t unkD0;
    uint64_t unkD8;
    uint64_t unkE0;
    uint64_t unkE8;
    uint64_t unkF0;
    uint64_t unkF8;
    uint64_t unk100;
    uint64_t unk108;
    uint64_t unk110;
    uint64_t unk118;
    uint64_t unk120;
    uint64_t unk128;
    uint64_t unk130;
    uint64_t unk138;
    uint64_t unk140;
    uint64_t unk148;
    uint64_t unk150;
    uint64_t unk158;
    uint64_t unk160;
    uint64_t unk168;
    uint64_t unk170;
    uint64_t unk178;
    uint64_t unk180;
    uint64_t unk188;
    uint64_t unk190;
    uint64_t unk198;
    uint64_t unk1A0;
    uint64_t unk1A8;
    SpellItem* addiction;
    uint64_t unk1B8;
    BGSSoundDescriptorForm* consumptionSound;
};

void FUN_140077d70(AlchemyItem* item);
TESForm* FUN_140152c90(uint32_t formID);
BGSSoundDescriptorForm* FUN_14082f6b0(uint32_t formID);

// Finishes loading the item: after the base class's step, the addiction spell and the consumption sound, which the
// record holds as form ids, are replaced by the forms they name.
// src: modding community (TESForm virtual function 0x16, InitItemImpl)
void AlchemyItem::InitItemImpl()
{
    if (IsInitialized()) {
        return;
    }
    FUN_140077d70(this);

    uint32_t formID;

    SpellItem* spell = addiction;
    formID = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(spell));
    if (formID) {
        AddCompileIndex(formID, GetFile(-1));
        spell = dynamic_cast<SpellItem*>(FUN_140152c90(formID));
    }
    addiction = spell;

    BGSSoundDescriptorForm* sound = consumptionSound;
    formID = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sound));
    if (formID) {
        AddCompileIndex(formID, GetFile(-1));
        sound = FUN_14082f6b0(formID);
    }
    consumptionSound = sound;
}
}   // namespace f4m_140069d10

// @f4 0x140069dd0
namespace f4m_140069dd0 {
class BGSKeyword;
class BGSDefaultObjectManager;

template<class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class AlchemyItem {
public:
    char pad00[0x168];
    // src: PC_PDB_2019 0x140069dd0
    virtual BGSKeyword* GetDefaultKeyword() const;
};

// src: PC_PDB_2019 0x140069dd0
BGSKeyword* AlchemyItem::GetDefaultKeyword() const
{
    BGSDefaultObjectManager* defaults = &BSTSingletonImplicit<BGSDefaultObjectManager>::QInstance();
    return *reinterpret_cast<BGSKeyword* const*>(reinterpret_cast<const unsigned char*>(defaults) + 0x790);
}
}   // namespace f4m_140069dd0

// @f4 0x140069df0
namespace f4m_140069df0 {
class ActorValueInfo;
class ActorValue;

template<class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class AlchemyItem {
public:
    char pad00[0x168];
    // src: PC_PDB_2019 0x140069df0
    virtual const ActorValueInfo* GetAssociatedSkill() const;
};

// src: PC_PDB_2019 0x140069df0
const ActorValueInfo* AlchemyItem::GetAssociatedSkill() const
{
    ActorValue* resources = &BSTSingletonImplicit<ActorValue>::QInstance();
    return *reinterpret_cast<ActorValueInfo**>(reinterpret_cast<unsigned char*>(resources) + 0x28);
}
}   // namespace f4m_140069df0

// @f4 0x140069e10
namespace f4m_140069e10 {
class TESFile;

class MagicItem {
public:
    struct Data {
        int iCostOverride;
        unsigned int iFlags;
    };

    virtual void InitializeData();
    char pad08[0xD0 - 0x8];
};

class AlchemyItem : public MagicItem {
public:
    struct Data : MagicItem::Data {
        char pad08[0x28 - 0x08];
    };

    char padD0[0x1A8 - 0xD0];
    Data data; // +0x1A8

protected:
    // src: PC_PDB_2019 0x140069e10
    virtual void InitFromChunk(TESFile* apFile);
};

class TESFile {
public:
    template<class T>
    bool GetChunkDataStructStream(T& aStruct);
};

// src: PC_PDB_2019 0x140069e10
void AlchemyItem::InitFromChunk(TESFile* apFile)
{
    apFile->GetChunkDataStructStream<AlchemyItem::Data>(this->data);
}
}   // namespace f4m_140069e10

// @f4 0x140069e30
namespace f4m_140069e30 {
enum CHUNK_ID {
  DATA = 'ATAD',
  MODC = 'CDOM',
  DAMC = 'CMAD',
  DESC = 'CSED',
  MODD = 'DDOM',
  MOSD = 'DSOM',
  CUSD = 'DSUC',
  DSTD = 'DTSD',
  MODL = 'LDOM',
  DNAM = 'MAND',
  YNAM = 'MANY',
  ZNAM = 'MANZ',
  ICON = 'NOCI',
  MICO = 'OCIM',
  ETYP = 'PYTE',
  MODS = 'SDOM',
  MODT = 'TDOM',
  DEST = 'TSED'
};
class TESFile {
public:
  bool GetChunkData(void *, unsigned);
};
class TESForm {
public:
  virtual ~TESForm();
  void LoadData(TESFile *, void *, unsigned short);
};
class MagicItem : public TESForm {
  char formState[200];
};
class TESModel {
public:
  static void LoadModelChunk(TESModel *, TESFile *);
  void *methods;
  const char *cModel;
  void *pTexturesA;
  void *pMaterialsA;
  unsigned *pAddonsA;
  unsigned char uiNumTextures, uiNumTexturesSRGB, uiNumAddons, NumMaterials,
      cFlags;
};
class BGSModelMaterialSwap : public TESModel {
public:
  class BGSMaterialSwap *pSwapForm;
  float fColorRemappingIndex;
};
class TESTexture {
public:
  void *methods;
  const char *texture;
  static void LoadTextureChunk(TESTexture *, TESFile *);
};
class TESIcon : public TESTexture {};
class BGSMessageIcon {
public:
  void *methods;
  TESIcon icon;
  static void LoadMessageIcon(BGSMessageIcon *, TESFile *);
};
class TESWeightForm {
  void *methods;
  float weight;
};
class BGSEquipType {
public:
  struct Methods {
    void *slots[8];
    void (*SetEquipSlot)(BGSEquipType *, size_t);
  } *methods;
  void *equipSlot;
  void setEquipSlot(size_t value) { methods->SetEquipSlot(this, value); }
};
class BGSDestructibleObjectForm {
  void *methods;
  void *destructibleData;

public:
  static void LoadChunk(BGSDestructibleObjectForm *, TESFile *);
};
class BGSPickupPutdownSounds {
public:
  void *methods;
  class BGSSoundDescriptorForm *pPickupSound, *pPutdownSound;
};
class BGSCraftingUseSound {
public:
  void *methods;
  size_t craftingUseSound;
};
class TESDescription {
  void *methods;
  unsigned uiFileOffset, uiChunkOffset;
  void *DescriptionText;

public:
  static void LoadDescriptionData(TESDescription *, TESFile *);
};
class BGSLocalizedString {
  void *text;

public:
  void LoadChunk(TESFile &);
};
extern bool ReadWidenedUnsignedValue(void *, unsigned __int64 *);
class AlchemyItem : public MagicItem,
                    public BGSModelMaterialSwap,
                    public TESIcon,
                    public BGSMessageIcon,
                    public TESWeightForm,
                    public BGSEquipType,
                    public BGSDestructibleObjectForm,
                    public BGSPickupPutdownSounds,
                    public BGSCraftingUseSound,
                    public TESDescription {
  struct Data {
    unsigned value, flags;
    class SpellItem *pAddictionItem;
    float fAddictionChance;
    BGSSoundDescriptorForm *pConsumptionSound;
    BGSLocalizedString strAddictionName;
  } data;
  TESIcon MessageIcon;

protected:
  virtual void LoadMagicItemChunk(TESFile *, CHUNK_ID);
};

// src: PC_PDB_2019 0x140069e30
void AlchemyItem::LoadMagicItemChunk(TESFile *apFile, CHUNK_ID apChunkID) {
  switch (apChunkID) {
  case DATA:
    LoadData(apFile, 0, 0);
    break;
  case MODC: {
    float fval = 0;
    apFile->GetChunkData(&fval, sizeof(fval));
    static_cast<BGSModelMaterialSwap *>(this)->fColorRemappingIndex = fval;
    break;
  }
  case MODD:
  case MOSD:
  case MODL:
  case MODT:
    TESModel::LoadModelChunk(this, apFile);
    break;
  case MODS: {
    unsigned uiid = 0;
    apFile->GetChunkData(&uiid, sizeof(uiid));
    static_cast<BGSModelMaterialSwap *>(this)->pSwapForm =
        reinterpret_cast<BGSMaterialSwap *>(size_t(uiid));
    break;
  }
  case ICON:
    TESTexture::LoadTextureChunk(static_cast<TESIcon *>(this), apFile);
    break;
  case MICO:
    BGSMessageIcon::LoadMessageIcon(this, apFile);
    break;
  case DAMC:
  case DSTD:
  case DEST:
    BGSDestructibleObjectForm::LoadChunk(this, apFile);
    break;
  case DESC:
    TESDescription::LoadDescriptionData(this, apFile);
    break;
  case DNAM:
    data.strAddictionName.LoadChunk(*apFile);
    break;
  case CUSD:
    ReadWidenedUnsignedValue(apFile, &craftingUseSound);
    break;
  case YNAM: {
    unsigned uipickupTemp = 0;
    apFile->GetChunkData(&uipickupTemp, sizeof(uipickupTemp));
    pPickupSound =
        reinterpret_cast<BGSSoundDescriptorForm *>(size_t(uipickupTemp));
    break;
  }
  case ZNAM: {
    unsigned uiputdownTemp = 0;
    apFile->GetChunkData(&uiputdownTemp, sizeof(uiputdownTemp));
    pPutdownSound =
        reinterpret_cast<BGSSoundDescriptorForm *>(size_t(uiputdownTemp));
    break;
  }
  case ETYP: {
    unsigned uitempint = 0;
    apFile->GetChunkData(&uitempint, sizeof(uitempint));
    setEquipSlot(uitempint);
    break;
  }
  }
}
}   // namespace f4m_140069e30

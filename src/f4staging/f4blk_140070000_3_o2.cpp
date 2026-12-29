// src/f4staging/f4blk_140070000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stddef.h>
#include <stdint.h>
#include "BSSimpleList.h"
#include "BSTArray.h"
#include "Setting.h"
#include <new>

// @f4 0x140073010
namespace f4m_140073010 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140073010(void* context, ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1458cd0a0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_14000e040(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140073010

// @f4 0x140073060
namespace f4m_140073060 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140073060(ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1458cd0a0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_14000e040(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140073060

// @f4 0x140073100
namespace f4m_140073100 {
extern "C" uint32_t DAT_1438cce00;
extern "C" uint8_t DAT_1438cc980[];
extern "C" void FUN_141b0f450(void* mgr, uint32_t* initState);
extern "C" void* FUN_141b0efd0(void* mgr, size_t size, uint32_t align, bool alignAligned);

typedef int32_t (*CmpFn_140073100)(void* a, void* b);
typedef BSSimpleList<void*>* (*AllocFn_140073100)(void* item, void* userData);

extern "C" void FUN_1400718c0(BSSimpleList<void*>* self, void* const* item, AllocFn_140073100 alloc, void* userData);

namespace sl_140073100 {

struct ListNode : BSSimpleList<void*> {
    __forceinline ListNode(void* item) {
        m_item = item;
        m_pkNext = 0;
    }
    __forceinline static void* operator new(size_t sz) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        return FUN_141b0efd0(DAT_1438cc980, sz, 0, false);
    }
};

} // namespace sl_140073100

extern "C" void FUN_140073100(BSSimpleList<void*>* self, void* const item, CmpFn_140073100 cmp, AllocFn_140073100 alloc, void* userData) {
    if (!item) {
        return;
    }
    void* val = item;
    bool inserted = false;
    BSSimpleList<void*>* prev = 0;
    BSSimpleList<void*>* cur = self;
    while (cur && !inserted) {
        if (!cur->m_item) {
            cur->m_item = val;
            inserted = true;
        } else if (cmp(val, cur->m_item) <= 0) {
            if (!prev) {
                FUN_1400718c0(self, &item, alloc, userData);
            } else {
                BSSimpleList<void*>* n = alloc ? alloc(val, userData) : static_cast<BSSimpleList<void*>*>(new sl_140073100::ListNode(val));
                prev->m_pkNext = n;
                n->m_pkNext = cur;
            }
            inserted = true;
        } else if (!cur->m_pkNext) {
            BSSimpleList<void*>* n = alloc ? alloc(val, userData) : static_cast<BSSimpleList<void*>*>(new sl_140073100::ListNode(val));
            cur->m_pkNext = n;
            inserted = true;
        }
        prev = cur;
        cur = cur->m_pkNext;
    }
}
}   // namespace f4m_140073100

// @f4 0x1400732f0
namespace f4m_1400732f0 {
extern int DAT_1438cce00;
extern char DAT_1438cc980;

void FUN_141b0f450(void* heap, void* initState);
void FUN_141b0f2e0(void* heap, void* memory, bool aligned);

// Singly linked list whose first node is stored inline in the list.
struct ListNode
{
    void* item;
    ListNode* next;
};

typedef void (*NodeDeleter)(ListNode* node, void* context);

void FUN_140071ee0(ListNode* node, int flags);

// Removes the first node holding *item; the removed node goes to deleter, or is freed when there is none.
void FUN_1400732f0(ListNode* list, void* const* item, NodeDeleter deleter, void* context)
{
    void* value = *item;
    if (!value)
        return;
    ListNode* second = list->next;
    if (!second && !list->item)
        return;
    ListNode* prev = list;
    ListNode* node = list;
    do {
        if (node->item == value)
            break;
        prev = node;
        node = node->next;
    } while (node);
    if (!node)
        return;
    if (node == list) {
        if (second) {
            list->next = second->next;
            list->item = second->item;
            second->next = 0;
            if (deleter)
                deleter(second, context);
            else
            {
                FUN_140071ee0(second, 0);
                if (DAT_1438cce00 != 2)
                    FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
                FUN_141b0f2e0(&DAT_1438cc980, second, false);
            }
        } else {
            list->item = 0;
        }
    } else {
        prev->next = node->next;
        node->next = 0;
        if (deleter)
            deleter(node, context);
        else
        {
            FUN_140071ee0(node, 0);
            if (DAT_1438cce00 != 2)
                FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
            FUN_141b0f2e0(&DAT_1438cc980, node, false);
        }
    }
}
}   // namespace f4m_1400732f0

// @f4 0x140073520
namespace f4m_140073520 {
// src: PC_PDB_2019 0x140073520

class MagicItem {
public:
    void RemoveAllEffects();
    ~MagicItem();
};

class EnchantmentItem
{
public:
    void** pVtable;               // 0x00
    char pad08[0x60];             // 0x08
    void** pVtable68;             // 0x68
    char pad70[0x8];              // 0x70
    void** pVtable78;             // 0x78
    void** pVtable80;             // 0x80

    ~EnchantmentItem();
};

extern void* DAT_142c4e768[];
extern void* DAT_142c4eb98[];
extern void* DAT_142c4ebe8[];
extern void* DAT_142c4ec30[];

EnchantmentItem::~EnchantmentItem()
{
    this->pVtable = DAT_142c4e768;
    this->pVtable68 = DAT_142c4eb98;
    this->pVtable78 = DAT_142c4ebe8;
    this->pVtable80 = DAT_142c4ec30;
    ((MagicItem*)this)->RemoveAllEffects();
    ((MagicItem*)this)->~MagicItem();
}
}   // namespace f4m_140073520

// @f4 0x140073570
namespace f4m_140073570 {
// src: PC_PDB_2019 0x140073570

class MagicItem {
public:
    virtual void InitializeData();
};

enum MagicSystem_CastingType : int {
    kCastingCount = 3,
};
enum MagicSystem_Delivery : int {
    kDeliveryCount = 5,
};
enum MagicSystem_SpellType : int {
    kEnchantment = 6,
};

class EnchantmentItem : public MagicItem {
public:
    struct Data {
        int iCostOverride;          // 0x00
        int iFlags;                 // 0x04
        MagicSystem_CastingType eCastingType; // 0x08
        int iChargeOverride;        // 0x0c
        MagicSystem_Delivery eDelivery; // 0x10
        MagicSystem_SpellType eSpellType; // 0x14
        float fChargeTime;          // 0x18
        char pad1C[4];              // 0x1c
        void* pBaseEnchantment;     // 0x20
        void* pWornRestrictions;    // 0x28
    };

    char pad08[0xD0 - 0x8];
    Data data; // 0xD0

    virtual void InitializeData();
};

void EnchantmentItem::InitializeData()
{
    this->data.iCostOverride = -1;
    this->data.iChargeOverride = -1;
    this->data.eSpellType = kEnchantment;
    this->data.eCastingType = kCastingCount;
    this->data.eDelivery = kDeliveryCount;
    this->data.iFlags = 0;
    this->data.fChargeTime = 0.0f;
    this->data.pBaseEnchantment = 0;
    this->data.pWornRestrictions = 0;
    MagicItem::InitializeData();
}
}   // namespace f4m_140073570

// @f4 0x1400735d0
namespace f4m_1400735d0 {
struct MagicItem {
    void RemoveAllEffects();
};

struct EnchantmentItem {
    virtual void ClearData();
};

// src: PC_PDB_2019 0x1400735d0
void EnchantmentItem::ClearData()
{
    ((MagicItem*)this)->RemoveAllEffects();
}
}   // namespace f4m_1400735d0

// @f4 0x1400735e0
namespace f4m_1400735e0 {
// src: PC_PDB_2019 0x1400735e0
// EnchantmentItem::InitItemImpl

class TESFile;

struct TESFileContainer {
    TESFile** pArray;
};

class TESForm {
public:
    virtual ~TESForm();
    TESFileContainer SourceFiles;
    unsigned int iFormFlags;
    unsigned int iFormID;
    bool IsDeleted() const { return (iFormFlags >> 3) & 1; }
    TESFile* GetFile(int aiIndex) const;
    static void AddCompileIndex(unsigned int& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

class EnchantmentItem;
class BGSListForm : public TESForm {};

class MagicItem : public TESForm {
public:
    virtual void InitItemImpl();
};

class EnchantmentItem : public MagicItem {
public:
    char unknown18[0xd8];
    EnchantmentItem* pBaseEnchantment;  // 0xf0
    BGSListForm* pWornRestrictions;     // 0xf8

    void InitItemImpl();
};

void EnchantmentItem::InitItemImpl()
{
    if (IsDeleted())
        return;
    MagicItem::InitItemImpl();
    EnchantmentItem* pbaseEnch = this->pBaseEnchantment;
    unsigned int uiID = (unsigned int)(size_t)pbaseEnch;
    if (uiID) {
        TESForm::AddCompileIndex(uiID, this->GetFile(-1));
        pbaseEnch = dynamic_cast<EnchantmentItem*>(TESForm::GetFormByNumericID(uiID));
    }
    this->pBaseEnchantment = pbaseEnch;
    BGSListForm* pwornRest = this->pWornRestrictions;
    uiID = (unsigned int)(size_t)pwornRest;
    if (uiID) {
        TESForm::AddCompileIndex(uiID, this->GetFile(-1));
        pwornRest = dynamic_cast<BGSListForm*>(TESForm::GetFormByNumericID(uiID));
    }
    this->pWornRestrictions = pwornRest;
}
}   // namespace f4m_1400735e0

// @f4 0x1400736c0
namespace f4m_1400736c0 {
// src: PC_PDB_2019 0x1400736c0
// EnchantmentItem::IsValidEnchantForObject

class TESForm
{
public:
    virtual ~TESForm();

    unsigned char unk08[0x1a - 0x08];
    unsigned char cFormType;  // 0x1a
    unsigned char unk1b[0x20 - 0x1b];
};

class TESObject : public TESForm
{
public:
    unsigned char unk20[0x2cf - 0x20];
    unsigned char unk2cf;  // 0x2cf
};

class MagicItem;

struct MagicItemVtbl
{
    void* unk000[0x338 / 8];
    int (*GetSpellType)(const MagicItem* item);     // 0x338
    void* unk340;
    int (*GetCastingType)(const MagicItem* item);   // 0x348
    void* unk350;
    int (*GetDelivery)(const MagicItem* item);      // 0x358
};

class MagicItem
{
public:
    MagicItemVtbl* vtbl;
};

bool HasUnitMagicItemModes(const MagicItem* item);

class EnchantmentItem : public MagicItem
{
public:
    bool IsValidEnchantForObject(TESForm* apOwner);
};

// Tests whether the magic item can be used with the given form, by the form's type.
bool EnchantmentItem::IsValidEnchantForObject(TESForm* apOwner)
{
    TESObject* object = dynamic_cast<TESObject*>(apOwner);
    bool bresult = false;
    if (object)
    {
        int type = object->cFormType;
        switch (type)
        {
        case 0x1d:
            bresult = this->vtbl->GetCastingType(this) == 0 && this->vtbl->GetDelivery(this) == 0;
            break;
        case 0x2b:
            if (object->unk2cf == 8)
                bresult = this->vtbl->GetSpellType(this) == 0xc;
            else
                bresult = HasUnitMagicItemModes(this);
            break;
        case 0x2c:
        case 0x2d:
            bresult = HasUnitMagicItemModes(this);
            break;
        case 0x5a:
            bresult = true;
            break;
        }
    }
    return bresult;
}
}   // namespace f4m_1400736c0

// @f4 0x140073780
namespace f4m_140073780 {
// src: PC_PDB_2019 0x140073780
// EnchantmentItem::CanAddEffect

enum EffectArchetypes_ArchetypeID : int;

struct EffectSettingData
{
    unsigned int iFlags;          // 0x00
    float fBaseCost;              // 0x04
    void* pAssociatedForm;        // 0x08
    void* pAssociatedSkill;       // 0x10
    void* pResistVariable;        // 0x18
    short iNumCounterEffects;     // 0x20
    short pad22;                  // 0x22
    void* pLight;                 // 0x28
    float fTaperWeight;           // 0x30
    void* pEffectShader;          // 0x38
    void* pEnchantEffect;         // 0x40
    int iMinimumSkill;            // 0x48
    int iSpellmakingArea;         // 0x4C
    float fSpellmakingChargeTime; // 0x50
    float fTaperCurve;            // 0x54
    float fTaperDuration;         // 0x58
    float fSecondaryAVWeight;     // 0x5C
    EffectArchetypes_ArchetypeID eArchetype; // 0x60
    void* pPrimaryAV;             // 0x68
    void* pProjectileBase;        // 0x70
};

class EffectSetting
{
public:
    char _pad0[0x70];
    EffectSettingData data;       // 0x70
};

class EnchantmentItem
{
public:
    char _pad0[0x98];
    struct {
        void* pBuffer;            // 0x00
        unsigned int iAllocSize;  // 0x08
        unsigned int pad0c;       // 0x0c
        unsigned int iSize;       // 0x10
    } listOfEffects;              // 0x98

    bool CanAddEffect(EffectSetting* apEffect);
};

int EffectArchetypes_GetAssociatedFormType(EffectArchetypes_ArchetypeID aeID); // 0x14006c410
bool MagicItem_HasEffect(EnchantmentItem* a1, unsigned int aeFlag); // 0x1400789e0

bool EnchantmentItem::CanAddEffect(EffectSetting* apEffect)
{
    if (this->listOfEffects.iSize != 0)
    {
        if ((unsigned int)EffectArchetypes_GetAssociatedFormType(apEffect->data.eArchetype) != 0)
        {
            if (((unsigned char)((unsigned int)apEffect->data.iFlags >> 0x12)) & 1)
            {
                return !MagicItem_HasEffect(this, 0x40000);
            }
        }
    }
    return true;
}
}   // namespace f4m_140073780

// @f4 0x1400737f0
namespace f4m_1400737f0 {
// src: PC_PDB_2019 0x1400737f0
// EnchantmentItem::EnchantmentItemFilterValidationFunction

enum EffectArchetypes_ArchetypeID : int;

struct EffectSettingData
{
    unsigned int iFlags;          // 0x00
    char pad04[0x5c];
    EffectArchetypes_ArchetypeID eArchetype; // 0x60
};

class EffectSetting
{
public:
    char _pad0[0x70];
    EffectSettingData data;       // 0x70
};

class EnchantmentItem
{
public:
    char _pad0[0xa8];
    unsigned int listOfEffects_size; // 0xa8

    static bool EnchantmentItemFilterValidationFunction(EffectSetting* apCheckEffect, void* apValidationItem);
};

int EffectArchetypes_GetAssociatedFormType(EffectArchetypes_ArchetypeID aeID); // 0x14006c410
bool MagicItem_HasEffect(EnchantmentItem* a1, unsigned int aeFlag); // 0x1400789e0

bool EnchantmentItem::EnchantmentItemFilterValidationFunction(EffectSetting* apCheckEffect, void* apValidationItem)
{
    EnchantmentItem* item = (EnchantmentItem*)apValidationItem;
    if (item->listOfEffects_size != 0)
    {
        if ((unsigned int)EffectArchetypes_GetAssociatedFormType(apCheckEffect->data.eArchetype) != 0)
        {
            if (((unsigned char)((unsigned int)apCheckEffect->data.iFlags >> 0x12)) & 1)
            {
                return !MagicItem_HasEffect(item, 0x40000);
            }
        }
    }
    return true;
}
}   // namespace f4m_1400737f0

// @f4 0x140073860
namespace f4m_140073860 {
struct MagicSystem {
    enum CastingType : int {
        CONSTANT_EFFECT = 0,
        FIRE_AND_FORGET = 1,
        CONCENTRATION = 2,
        CASTING_COUNT = 3,
    };
};

struct MagicItem {
    void SetCastingType(MagicSystem::CastingType aeCastingType);
};

struct EnchantmentItem {
    virtual void SetCastingType(MagicSystem::CastingType aeCastingType);

    char pad008[0xC8];
    struct Data {
        char pad00[0x8];
        MagicSystem::CastingType eCastingType; // 0x08
        char pad0C[0x24];
    }; // 0x30
    Data data; // 0xD0
};

// src: PC_PDB_2019 0x140073860
void EnchantmentItem::SetCastingType(MagicSystem::CastingType aeCastingType)
{
    this->data.eCastingType = aeCastingType;
    ((MagicItem*)this)->SetCastingType(aeCastingType);
}
}   // namespace f4m_140073860

// @f4 0x140073880
namespace f4m_140073880 {
struct MagicSystem {
    enum Delivery : int {
        SELF = 0,
        TOUCH = 1,
        AIMED = 2,
        TARGET_ACTOR = 3,
        TARGET_LOCATION = 4,
        DELIVERY_COUNT = 5,
    };
};

class MagicItem {
public:
    void SetDelivery(MagicSystem::Delivery aeDelivery);
};

class EnchantmentItem {
public:
    virtual ~EnchantmentItem();
    virtual void ReservedSlot1() = 0;
    virtual void ReservedSlot2() = 0;
    virtual void ReservedSlot3() = 0;
    virtual void ReservedSlot4() = 0;
    virtual void ReservedSlot5() = 0;
    virtual void ReservedSlot6() = 0;
    virtual void ReservedSlot7() = 0;
    virtual void ReservedSlot8() = 0;
    virtual void ReservedSlot9() = 0;
    virtual void ReservedSlot10() = 0;
    virtual void ReservedSlot11() = 0;
    virtual void ReservedSlot12() = 0;
    virtual void ReservedSlot13() = 0;
    virtual void ReservedSlot14() = 0;
    virtual void ReservedSlot15() = 0;
    virtual void ReservedSlot16() = 0;
    virtual void ReservedSlot17() = 0;
    virtual void ReservedSlot18() = 0;
    virtual void ReservedSlot19() = 0;
    virtual void ReservedSlot20() = 0;
    virtual void ReservedSlot21() = 0;
    virtual void ReservedSlot22() = 0;
    virtual void ReservedSlot23() = 0;
    virtual void ReservedSlot24() = 0;
    virtual void ReservedSlot25() = 0;
    virtual void ReservedSlot26() = 0;
    virtual void ReservedSlot27() = 0;
    virtual void ReservedSlot28() = 0;
    virtual void ReservedSlot29() = 0;
    virtual void ReservedSlot30() = 0;
    virtual void ReservedSlot31() = 0;
    virtual void ReservedSlot32() = 0;
    virtual void ReservedSlot33() = 0;
    virtual void ReservedSlot34() = 0;
    virtual void ReservedSlot35() = 0;
    virtual void ReservedSlot36() = 0;
    virtual void ReservedSlot37() = 0;
    virtual void ReservedSlot38() = 0;
    virtual void ReservedSlot39() = 0;
    virtual void ReservedSlot40() = 0;
    virtual void ReservedSlot41() = 0;
    virtual void ReservedSlot42() = 0;
    virtual void ReservedSlot43() = 0;
    virtual void ReservedSlot44() = 0;
    virtual void ReservedSlot45() = 0;
    virtual void ReservedSlot46() = 0;
    virtual void ReservedSlot47() = 0;
    virtual void ReservedSlot48() = 0;
    virtual void ReservedSlot49() = 0;
    virtual void ReservedSlot50() = 0;
    virtual void ReservedSlot51() = 0;
    virtual void ReservedSlot52() = 0;
    virtual void ReservedSlot53() = 0;
    virtual void ReservedSlot54() = 0;
    virtual void ReservedSlot55() = 0;
    virtual void ReservedSlot56() = 0;
    virtual void ReservedSlot57() = 0;
    virtual void ReservedSlot58() = 0;
    virtual void ReservedSlot59() = 0;
    virtual void ReservedSlot60() = 0;
    virtual void ReservedSlot61() = 0;
    virtual void ReservedSlot62() = 0;
    virtual void ReservedSlot63() = 0;
    virtual void ReservedSlot64() = 0;
    virtual void ReservedSlot65() = 0;
    virtual void ReservedSlot66() = 0;
    virtual void ReservedSlot67() = 0;
    virtual void ReservedSlot68() = 0;
    virtual void ReservedSlot69() = 0;
    virtual void ReservedSlot70() = 0;
    virtual void ReservedSlot71() = 0;
    virtual void ReservedSlot72() = 0;
    virtual void ReservedSlot73() = 0;
    virtual void ReservedSlot74() = 0;
    virtual void ReservedSlot75() = 0;
    virtual void ReservedSlot76() = 0;
    virtual void ReservedSlot77() = 0;
    virtual void ReservedSlot78() = 0;
    virtual void ReservedSlot79() = 0;
    virtual void ReservedSlot80() = 0;
    virtual void ReservedSlot81() = 0;
    virtual void ReservedSlot82() = 0;
    virtual void ReservedSlot83() = 0;
    virtual void ReservedSlot84() = 0;
    virtual void ReservedSlot85() = 0;
    virtual void ReservedSlot86() = 0;
    virtual void ReservedSlot87() = 0;
    virtual void ReservedSlot88() = 0;
    virtual void ReservedSlot89() = 0;
    virtual void ReservedSlot90() = 0;
    virtual void ReservedSlot91() = 0;
    virtual void ReservedSlot92() = 0;
    virtual void ReservedSlot93() = 0;
    virtual void ReservedSlot94() = 0;
    virtual void ReservedSlot95() = 0;
    virtual void ReservedSlot96() = 0;
    virtual void ReservedSlot97() = 0;
    virtual void ReservedSlot98() = 0;
    virtual void ReservedSlot99() = 0;
    virtual void ReservedSlot100() = 0;
    virtual void ReservedSlot101() = 0;
    virtual void ReservedSlot102() = 0;
    virtual void ReservedSlot103() = 0;
    virtual void ReservedSlot104() = 0;
    virtual void ReservedSlot105() = 0;
    virtual void SetDelivery(MagicSystem::Delivery aeDelivery);
    virtual void ReservedSlot107() = 0;
    virtual bool IsValidDelivery() const = 0;

    char pad08[0xC8];
    struct Data {
        char pad00[0x10];
        MagicSystem::Delivery eDelivery; // 0x10
        char pad14[0x1C];
    }; // 0x30
    Data data; // 0xD0
};

// src: PC_PDB_2019 0x140073880
void EnchantmentItem::SetDelivery(MagicSystem::Delivery aeDelivery)
{
    if (this->IsValidDelivery()) {
        this->data.eDelivery = aeDelivery;
        ((MagicItem*)this)->SetDelivery(aeDelivery);
    }
}
}   // namespace f4m_140073880

// @f4 0x1400738c0
namespace f4m_1400738c0 {
class ActorValueInfo;

struct ActorValue {
    char pad00[0xB8];
    ActorValueInfo* pENCHANTING; // 0xB8
};

template<class T>
struct BSTSingletonImplicit {
    static T& QInstance();
};

class EnchantmentItem {
public:
    virtual const ActorValueInfo* GetAssociatedSkill() const;
};

// src: PC_PDB_2019 0x1400738c0
const ActorValueInfo* EnchantmentItem::GetAssociatedSkill() const
{
    ActorValue& actorValue = BSTSingletonImplicit<ActorValue>::QInstance();
    return actorValue.pENCHANTING;
}
}   // namespace f4m_1400738c0

// @f4 0x1400738e0
namespace f4m_1400738e0 {
// src: PC_PDB_2019 0x1400738e0
// MagicItem::Data // src: PDB 1.10.155
struct MagicItemData
{
    int iCostOverride;              // 0x00
    unsigned int iFlags;            // 0x04
};

// EnchantmentItem::Data : MagicItem::Data // src: PDB 1.10.155
struct EnchantmentItemData : MagicItemData
{
    int eCastingType;               // 0x08
    int iChargeOverride;            // 0x0C
    int eDelivery;                  // 0x10
    int eSpellType;                 // 0x14
    float fChargeTime;              // 0x18
    void* pBaseEnchantment;         // 0x20
    void* pWornRestrictions;        // 0x28
};

struct EffectSettingFlags
{
    unsigned char ucLow;                  // 0x00
    unsigned char ucMid;                  // 0x01
    unsigned char ucHigh;                 // 0x02
    unsigned char ucNoChargeTime : 1;     // 0x03: bit 0x01000000 of the flags
    unsigned char : 7;
};

struct EffectSettingData
{
    EffectSettingFlags flags;               // 0x00
    float fBaseCost;                        // 0x04
    void* pAssociatedForm;                  // 0x08
    void* pAssociatedSkill;                 // 0x10
    void* pResistVariable;                  // 0x18
    __int16 iNumCounterEffects;             // 0x20
    char pad22[6];                          // 0x22
    void* pLight;                           // 0x28
    float fTaperWeight;                     // 0x30
    void* pEffectShader;                    // 0x38
    void* pEnchantEffect;                   // 0x40
    int iMinimumSkill;                      // 0x48
    int iSpellmakingArea;                   // 0x4C
    float fSpellmakingChargeTime;           // 0x50
};

struct EffectSetting
{
    char _pad0[0x70];
    EffectSettingData data;                 // 0x70
};

struct EffectItemData
{
    float fMagnitude;               // 0x00
    int iArea;                      // 0x04
    int iDuration;                  // 0x08
};

struct EffectItem
{
    EffectItemData data;                    // 0x00
    char pad0c[4];                          // 0x0C
    EffectSetting* pEffectSetting;          // 0x10
};

// EnchantmentItem : MagicItem : TESBoundObject, TESFullName, BGSKeywordForm // src: RTTI
struct EnchantmentItem
{
    virtual void pad_0() {}   virtual void pad_1() {}   virtual void pad_2() {}   virtual void pad_3() {}
    virtual void pad_4() {}   virtual void pad_5() {}   virtual void pad_6() {}   virtual void pad_7() {}
    virtual void pad_8() {}   virtual void pad_9() {}   virtual void pad_10() {}  virtual void pad_11() {}
    virtual void pad_12() {}  virtual void pad_13() {}  virtual void pad_14() {}  virtual void pad_15() {}
    virtual void pad_16() {}  virtual void pad_17() {}  virtual void pad_18() {}  virtual void pad_19() {}
    virtual void pad_20() {}  virtual void pad_21() {}  virtual void pad_22() {}  virtual void pad_23() {}
    virtual void pad_24() {}  virtual void pad_25() {}  virtual void pad_26() {}  virtual void pad_27() {}
    virtual void pad_28() {}  virtual void pad_29() {}  virtual void pad_30() {}  virtual void pad_31() {}
    virtual void pad_32() {}  virtual void pad_33() {}  virtual void pad_34() {}  virtual void pad_35() {}
    virtual void pad_36() {}  virtual void pad_37() {}  virtual void pad_38() {}  virtual void pad_39() {}
    virtual void pad_40() {}  virtual void pad_41() {}  virtual void pad_42() {}  virtual void pad_43() {}
    virtual void pad_44() {}  virtual void pad_45() {}  virtual void pad_46() {}  virtual void pad_47() {}
    virtual void pad_48() {}  virtual void pad_49() {}  virtual void pad_50() {}  virtual void pad_51() {}
    virtual void pad_52() {}  virtual void pad_53() {}  virtual void pad_54() {}  virtual void pad_55() {}
    virtual void pad_56() {}  virtual void pad_57() {}  virtual void pad_58() {}  virtual void pad_59() {}
    virtual void pad_60() {}  virtual void pad_61() {}  virtual void pad_62() {}  virtual void pad_63() {}
    virtual void pad_64() {}  virtual void pad_65() {}  virtual void pad_66() {}  virtual void pad_67() {}
    virtual void pad_68() {}  virtual void pad_69() {}  virtual void pad_70() {}  virtual void pad_71() {}
    virtual void pad_72() {}  virtual void pad_73() {}  virtual void pad_74() {}  virtual void pad_75() {}
    virtual bool IsAutoCalc() const { return false; }
    virtual void pad_77() {}  virtual void pad_78() {}  virtual void pad_79() {}  virtual void pad_80() {}
    virtual void pad_81() {}  virtual void pad_82() {}  virtual void pad_83() {}  virtual void pad_84() {}
    virtual void pad_85() {}  virtual void pad_86() {}  virtual void pad_87() {}  virtual void pad_88() {}
    virtual void pad_89() {}  virtual void pad_90() {}  virtual void pad_91() {}  virtual void pad_92() {}
    virtual void pad_93() {}  virtual void pad_94() {}  virtual void pad_95() {}  virtual void pad_96() {}
    virtual void pad_97() {}  virtual void pad_98() {}  virtual void pad_99() {}  virtual void pad_100() {}
    virtual void pad_101() {} virtual void pad_102() {}
    virtual int GetSpellType() const { return 0; }
    virtual void pad_104() {} virtual void pad_105() {} virtual void pad_106() {} virtual void pad_107() {}
    virtual void pad_108() {} virtual void pad_109() {} virtual void pad_110() {} virtual void pad_111() {}
    virtual void pad_112() {} virtual void pad_113() {} virtual void pad_114() {} virtual void pad_115() {}
    virtual void pad_116() {} virtual void pad_117() {} virtual void pad_118() {} virtual void pad_119() {}

    char _pad0[0x90];                             // base classes up to listOfEffects
    struct {
        EffectItem** pBuffer;                     // 0x00
        char pad08[0x8];                          // 0x08
        unsigned int iSize;                       // 0x10
        char pad14[0x24];                         // 0x14
    } listOfEffects;                              // 0x98
    EnchantmentItemData data;                     // 0xD0

    virtual float GetChargeTime() const;
};

// src: PC_PDB_2019 0x1400738e0
float EnchantmentItem::GetChargeTime() const
{
    const int kStaffEnchantment = 12;

    float fresult = 0.0f;

    if (this->GetSpellType() == kStaffEnchantment)
    {
        float fChargeTime = this->data.fChargeTime;
        if (this->IsAutoCalc())
        {
            for (unsigned int i = 0; i < this->listOfEffects.iSize; ++i)
            {
                EffectSetting* pEffectSetting =
                    this->listOfEffects.pBuffer[i]->pEffectSetting;
                if (!pEffectSetting->data.flags.ucNoChargeTime
                    && pEffectSetting->data.fSpellmakingChargeTime > fresult)
                {
                    fresult = pEffectSetting->data.fSpellmakingChargeTime;
                }
            }
            return fresult;
        }
        return fChargeTime;
    }
    return fresult;
}
}   // namespace f4m_1400738e0

// @f4 0x140073a60
namespace f4m_140073a60 {
class Actor;

struct MagicItem {
    struct Data {
        int iCostOverride; // 0x00
        unsigned int iFlags; // 0x04
    };

    float GetCost(Actor* apActor) const;
};

struct EnchantmentItem {
    void** vt; // 0x00
    char pad08[0xC8];
    struct Data {
        int iCostOverride; // 0x00
        unsigned int iFlags; // 0x04
        int eCastingType; // 0x08
        int iChargeOverride; // 0x0C
        char pad10[0x20];
    }; // 0x30
    Data data; // 0xD0

    int GetCharge();
};

struct MagicFormulas {
    static float GetEnchantmentCharge(float afSpellCost);
};

// src: PC_PDB_2019 0x140073a60
int EnchantmentItem::GetCharge()
{
    void** vt = (void**)this->vt;
    void* r = ((void* (*)(void*))vt[0x400 / 8])(this);
    if (((MagicItem::Data*)r)->iFlags & 1) {
        return this->data.iChargeOverride;
    }
    float cost = ((MagicItem*)this)->GetCost((Actor*)0);
    return (int)MagicFormulas::GetEnchantmentCharge(cost);
}
}   // namespace f4m_140073a60

// @f4 0x140073ab0
namespace f4m_140073ab0 {
class TESBoundObject;

// src: modding community (form header layout and form type)
class TESForm {
public:
    virtual ~TESForm();

    enum FormType {
        kEnchantment = 0x18
    };

    void* sourceFiles;
    uint32_t formFlags;
    uint32_t formID;
    uint16_t inGameFormFlags;
    uint8_t formType;
};

class EnchantmentItem;

// src: PC_PDB_2019 (array specialization used for instance enchantments)
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase {
public:
    class iterator {
    public:
        iterator() : entry(nullptr) {}
        explicit iterator(T* element) : entry(element) {}

        T& operator*() const { return *entry; }
        void operator++() { ++entry; }
        bool operator==(iterator right) const { return entry == right.entry; }
        uint32_t IndexFrom(T* first) const { return static_cast<uint32_t>(entry - first); }

    private:
        T* entry;
    };
};

// src: RTTI (refcount base)
struct BSIntrusiveRefCounted {
    uint32_t refCount;
};

// src: PC_PDB_2019 (class and base); enchantment methods named for their effects
class TBO_InstanceData : public BSIntrusiveRefCounted {
public:
    virtual ~TBO_InstanceData();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual BSTArray<EnchantmentItem*>* GetEnchantments();
    virtual void ClearEnchantments();
    virtual void CreateEnchantments();
};

namespace BGSMod {
namespace Property {

// src: PC_PDB_2019 (layout); operation names follow their effects on enchantments
class Mod {
public:
    union DATATYPE {
        TESForm* form;
        uint64_t raw;
    };

    enum Operation {
        kSet,
        kRemove,
        kAdd
    };

    DATATYPE Data;
    unsigned int uiTarget : 11;
    unsigned int eOp : 2;
    unsigned int eType : 3;
    short sStep;
};

} // namespace Property
} // namespace BGSMod

// src: PC_PDB_2019 0x1400078e0
enum MEM_CONTEXT {
    kEnchantmentMemoryContext = 87
};

class AutoMemContext {
public:
    explicit AutoMemContext(MEM_CONTEXT context) : previousContext(DAT_146a8c9c0)
    {
        DAT_146a8c9c0 = context;
    }

    void Restore() const { DAT_146a8c9c0 = previousContext; }

private:
    uint32_t previousContext;
};

// src: PC_PDB_2019 0x140073ab0
class EnchantmentItem {
public:
    static void ModEnchantments(TBO_InstanceData& arData, const BGSMod::Property::Mod& arMod,
                                const TESBoundObject* apObj, unsigned char acRank);
};

void EnchantmentItem::ModEnchantments(TBO_InstanceData& arData, const BGSMod::Property::Mod& arMod,
                                      const TESBoundObject*, unsigned char)
{
    using BGSMod::Property::Mod;

    TESForm* form = arMod.Data.form;
    if (!form || form->formType != TESForm::kEnchantment)
        return;

    EnchantmentItem* enchantment = reinterpret_cast<EnchantmentItem*>(form);
    const AutoMemContext memoryContext(kEnchantmentMemoryContext);
    BSTArray<EnchantmentItem*>* enchantments = arData.GetEnchantments();
    if (!enchantments) {
        if (arMod.eOp == Mod::kRemove)
            goto restoreMemoryContext;

        arData.CreateEnchantments();
        enchantments = arData.GetEnchantments();
        if (!enchantments)
            goto restoreMemoryContext;
    }

    typedef BSTArray<EnchantmentItem*>::iterator Iterator;

    switch (static_cast<Mod::Operation>(arMod.eOp)) {
    case Mod::kSet:
        if (enchantments->data)
            enchantments->size = 0;
        // Fall through to append the replacement.
    case Mod::kAdd: {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(enchantments);
        const uint32_t index =
            enchantments->AddUninitialized(allocator, enchantments->capacity, sizeof(EnchantmentItem*));
        if (index != UINT32_MAX) {
            EnchantmentItem** entry = static_cast<EnchantmentItem**>(enchantments->data) + index;
            if (entry)
                new (entry) EnchantmentItem*(enchantment);
        }
        break;
    }
    case Mod::kRemove: {
        Iterator entry;
        if (enchantments->size)
            entry = Iterator(static_cast<EnchantmentItem**>(enchantments->data));

        for (;;) {
            Iterator end;
            if (!enchantments->size)
                end = Iterator();
            else
                end = Iterator(static_cast<EnchantmentItem**>(enchantments->data) + enchantments->size);

            if (entry == end)
                break;

            if (*entry == enchantment) {
                const uint32_t index = entry.IndexFrom(static_cast<EnchantmentItem**>(enchantments->data));
                if (enchantments->size == 1) {
                    if (enchantments->data)
                        enchantments->size = 0;
                } else {
                    enchantments->MoveItems(enchantments->data, index, index + 1, enchantments->size - index - 1, sizeof(EnchantmentItem*));
                    --enchantments->size;
                }
                if (!enchantments->size)
                    entry = Iterator();
                else
                    entry = Iterator(static_cast<EnchantmentItem**>(enchantments->data) + index);
            } else {
                ++entry;
            }
        }
        break;
    }
    }

    if (!enchantments->size)
        arData.ClearEnchantments();

restoreMemoryContext:
    memoryContext.Restore();
}
}   // namespace f4m_140073ab0

// @f4 0x140073ca0
namespace f4m_140073ca0 {
class TESFile;

class EnchantmentItem {
public:
    struct Data {
        char pad00[0x30];
    }; // 0x30

    char pad08[0xC8];
    Data data; // 0xD0

protected:
    // src: PC_PDB_2019 0x140073ca0
    virtual void InitFromChunk(TESFile* apFile);
};

class TESFile {
public:
    template<class T>
    bool GetChunkDataStructStream(T& aStruct);
};

// src: PC_PDB_2019 0x140073ca0
void EnchantmentItem::InitFromChunk(TESFile* apFile)
{
    apFile->GetChunkDataStructStream<EnchantmentItem::Data>(this->data);
}
}   // namespace f4m_140073ca0

// @f4 0x140073cc0
namespace f4m_140073cc0 {
class BGSListForm;
class EnchantmentItem;

class MagicItem
{
public:
    virtual void pad_0() {}
    char pad08[0x12];
    unsigned char cFormType;           // 0x1A
    char pad1B[0xB5];                  // 0x1B
    struct Data {
        int iCostOverride;                 // 0x00
        unsigned int iFlags;               // 0x04
        int eCastingType;                  // 0x08
        int iChargeOverride;               // 0x0C
        int eDelivery;                     // 0x10
        int eSpellType;                    // 0x14
        float fChargeTime;                 // 0x18
        unsigned int pad1C;                // 0x1C
        EnchantmentItem* pBaseEnchantment; // 0x20
        BGSListForm* pWornRestrictions;    // 0x28
    } data;                            // 0xD0
};

class EnchantmentItem : public MagicItem
{
protected:
    virtual void CopyMagicItemData(MagicItem* apCopy);
};

// src: PC_PDB_2019 0x140073cc0
void EnchantmentItem::CopyMagicItemData(MagicItem* apCopy)
{
    if (apCopy == NULL) {
        return;
    }
    if (apCopy->cFormType == this->cFormType) {
        this->data.iCostOverride = apCopy->data.iCostOverride;
        this->data.iFlags = apCopy->data.iFlags;
        this->data.eSpellType = apCopy->data.eSpellType;
        this->data.eCastingType = apCopy->data.eCastingType;
        this->data.iChargeOverride = apCopy->data.iChargeOverride;
        this->data.eDelivery = apCopy->data.eDelivery;
        this->data.fChargeTime = apCopy->data.fChargeTime;
        this->data.pBaseEnchantment = apCopy->data.pBaseEnchantment;
        this->data.pWornRestrictions = apCopy->data.pWornRestrictions;
    }
}
}   // namespace f4m_140073cc0

// @f4 0x140073d50
namespace f4m_140073d50 {
class BGSListForm;
class EnchantmentItem;

namespace BSStreamer {
class ScrapStreamer {
public:
    const unsigned char* begin;
    const unsigned char* end;
    mutable const unsigned char* pLoc;

    template<class T> void Read(T& field) const {
        unsigned char* bytes = reinterpret_cast<unsigned char*>(&field);
        for (unsigned i = 0; i < sizeof(T); ++i) {
            bytes[i] = *pLoc;
            ++pLoc;
        }
    }
};
}

struct MagicItem
{
    struct Data
    {
        int iCostOverride;             // 0x00
        unsigned int iFlags;           // 0x04
    };
};

class EnchantmentItem
{
public:
    struct Data : MagicItem::Data
    {
        int eCastingType;                  // 0x08
        int iChargeOverride;               // 0x0C
        int eDelivery;                     // 0x10
        int eSpellType;                    // 0x14
        float fChargeTime;                 // 0x18
        unsigned int pad1C;                // 0x1C
        EnchantmentItem* pBaseEnchantment; // 0x20
        BGSListForm* pWornRestrictions;    // 0x28

        void LoadFrom(const BSStreamer::ScrapStreamer& arStreamer);
    };
};

// src: PC_PDB_2019 0x140073d50
void EnchantmentItem::Data::LoadFrom(const BSStreamer::ScrapStreamer& arStreamer)
{
    int icostOverride = 0;
    unsigned int uiflags = 0;
    unsigned int uibaseEnchantment = 0;
    unsigned int uiwornRestrictions = 0;
    arStreamer.Read(icostOverride);
    arStreamer.Read(uiflags);
    arStreamer.Read(this->eCastingType);
    arStreamer.Read(this->iChargeOverride);
    arStreamer.Read(this->eDelivery);
    arStreamer.Read(this->eSpellType);
    arStreamer.Read(this->fChargeTime);
    arStreamer.Read(uibaseEnchantment);
    arStreamer.Read(uiwornRestrictions);
    this->pBaseEnchantment = (EnchantmentItem*)uibaseEnchantment;
    this->pWornRestrictions = (BGSListForm*)uiwornRestrictions;
    this->iCostOverride = icostOverride;
    this->iFlags = uiflags;
}
}   // namespace f4m_140073d50

// @f4 0x140073fb0
namespace f4m_140073fb0 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_140073fb0(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_140073fb0

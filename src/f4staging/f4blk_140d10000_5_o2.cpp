// src/f4staging/f4blk_140d10000_5_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include "BSTArray.h"
#include "Setting.h"

// @f4 0x140d158e0
namespace f4m_140d158e0 {
// addr: 0x140d158e0
// src: public PC_PDB_2019 0x140d158e0
struct EffectItemBase140d158e0 {};
class EffectItem : public EffectItemBase140d158e0 {
public:
    char pad[0x28];
    bool Compare(const EffectItem* apOther) const;
};
struct EffectArray140d158e0 {
    EffectItem* data;
    unsigned int pad8;
    unsigned int pad12;
    unsigned int count;
};
struct ItemObj140d158e0 {
    char pad[0x98];
    EffectItem** data;
    unsigned int pad_a0;
    unsigned int pad_a4;
    unsigned int count;
};
bool FUN_140d158e0(ItemObj140d158e0* apItem, EffectArray140d158e0* arEffectDataA) {
    if (apItem && arEffectDataA->count == apItem->count) {
        bool ok = true;
        for (unsigned int i = 0; i < arEffectDataA->count && ok; ++i) {
            EffectItem* o = i < apItem->count ? apItem->data[i] : 0;
            EffectItem* d = arEffectDataA->data;
            ok = !d[i].Compare(o);
        }
        return ok;
    }
    return false;
}
}   // namespace f4m_140d158e0

// @f4 0x140d15970
namespace f4m_140d15970 {
// FUN_140d15970: whether the pointer held at +0x00 is the given one.
// src: reasoned (name unknown)
struct Object_140d15970 {
    void* target;  // 00

    bool FUN_140d15970(const void* a_target);
};

bool Object_140d15970::FUN_140d15970(const void* a_target)
{
    return target == a_target;
}
}   // namespace f4m_140d15970

// @f4 0x140d15980
namespace f4m_140d15980 {
bool FUN_140d15980(const unsigned __int64* value, unsigned __int64 expected)
{
    return *value == expected;
}
}   // namespace f4m_140d15980

// @f4 0x140d15990
// src: PC_PDB_2019 0x140d15990
namespace f4m_140d15990 {
class TESForm;
class EffectItem;
class MagicItem;

struct BGSCreatedObjectManager
{
    struct CreatedMagicItemData
    {
        MagicItem* pCreatedItem;
        uint32_t uiCount;
    };
};

class BGSSaveGameBuffer
{
public:
    void* _vptr;
    void* Buffer;
    uint32_t iBufferSize;
    uint32_t iBufferPosition;

    void SaveFormID(const TESForm* apForm, uint32_t aiUnusuedMetaDataArg);
    void SaveVariableSizedValue(uint32_t aiVariableValue);
    void ExpandBuffer(uint32_t auiMinSize);
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](uint32_t index) { return ((T*)data)[index]; }
};

class MagicItem
{
public:
    uint8_t pad00[0x98];
    BSTArray<EffectItem*, BSTArrayHeapAllocator> listOfEffects;
};

class EffectItem
{
public:
    void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);
};

namespace MagicItemCreationHelpers
{
void SaveCreatedItem(BGSSaveGameBuffer* apSaveGameBuffer, const BGSCreatedObjectManager::CreatedMagicItemData& arData)
{
    if (arData.pCreatedItem != 0)
    {
        apSaveGameBuffer->SaveFormID((const TESForm*)arData.pCreatedItem, 0);
        uint32_t value5 = apSaveGameBuffer->iBufferPosition + 4;
        uint32_t value6 = arData.uiCount;
        if (value5 > apSaveGameBuffer->iBufferSize)
        {
            apSaveGameBuffer->ExpandBuffer(value5);
        }
        (*(uint32_t*)((uint8_t*)apSaveGameBuffer->Buffer + apSaveGameBuffer->iBufferPosition)) = value6;
        apSaveGameBuffer->iBufferPosition = value5;
        uint32_t uieffectcount = arData.pCreatedItem->listOfEffects.size;
        apSaveGameBuffer->SaveVariableSizedValue(uieffectcount);
        for (uint32_t ieffect = 0; ieffect < uieffectcount; ++ieffect)
        {
            MagicItem* pCreatedItem = arData.pCreatedItem;
            EffectItem* peffectitem = (ieffect < pCreatedItem->listOfEffects.size) ? pCreatedItem->listOfEffects[ieffect] : 0;
            if (peffectitem != 0)
            {
                peffectitem->SaveGame(apSaveGameBuffer);
            }
        }
    }
}
}
}   // namespace f4m_140d15990

// @f4 0x140d15a60
// src: PC_PDB_2019 0x140d15a60
namespace f4m_140d15a60 {
class EffectItem;
class TESForm;

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray;

struct MemoryManagerAccess : MemoryManager
{
    using MemoryManager::UpdateInitState;
};

class EnchantmentItem
{
public:
    static void* operator new(size_t, void* p) { return p; }
    EnchantmentItem();
};

class BGSCreatedObjectManager
{
public:
    static void InitEnchantment(EnchantmentItem& arEnchantment, const BSTArray<EffectItem, BSTArrayHeapAllocator>& arEffectDataA, bool abWeapon);
};

class TESDataHandler
{
public:
    bool AddFormToDataHandler(TESForm* apForm);
};

extern unsigned int DAT_1438cce00;
extern MemoryManager DAT_1438cc980;
extern TESDataHandler* DAT_1458cf080;

namespace MagicItemCreationHelpers
{
EnchantmentItem* CreateNewEnchantment(const BSTArray<EffectItem, BSTArrayHeapAllocator>& arEffectDataA, bool abWeapon)
{
    if (DAT_1438cce00 != 2)
    {
        MemoryManagerAccess::UpdateInitState((char*)&DAT_1438cc980, &DAT_1438cce00);
    }
    void* r1 = DAT_1438cc980.Allocate(0x100, 0, false);
    EnchantmentItem* pretench;
    if (r1)
    {
        pretench = new (r1) EnchantmentItem();
    }
    else
    {
        pretench = 0;
    }
    BGSCreatedObjectManager::InitEnchantment(*pretench, arEffectDataA, abWeapon);
    DAT_1458cf080->AddFormToDataHandler((TESForm*)pretench);
    return pretench;
}
}
}   // namespace f4m_140d15a60

// @f4 0x140d15b00
namespace f4m_140d15b00 {
class MemoryManager {
public:
  void *Allocate(unsigned __int64 aSize, unsigned int auiAlignment, bool abAlignmentRequired) throw();
};
extern MemoryManager DAT_1438cc980;
extern unsigned int DAT_1438cce00;
extern void FUN_141b0f450(MemoryManager *apInstance, unsigned int *apuiInitFence) throw();

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase {
public:
  T *GetData() const { return static_cast<T *>(this->data); }
};

extern SettingT<GameSettingCollection> sCreatedPotionNamePrefix;
extern SettingT<GameSettingCollection> sCreatedPoisonNamePrefix;

extern int FormatTextBuffer(char *apDest, unsigned __int64 auiSize, const char *apFormat, ...) throw();

class TESForm {
public:
  void **vtbl;
  void Copy(TESForm *apCopy) { ((void (*)(TESForm *, TESForm *))vtbl[0x1b0 / 8])(this, apCopy); }
};

class TESBoundObject : public TESForm {
public:
  void CopyBoundData(TESBoundObject *apCopy) throw();
};

class BGSLocalizedString {
public:
  void SetString(const char *apData) throw();
  void *data;
};

class BaseFormComponent {
public:
  virtual ~BaseFormComponent();
  virtual unsigned int GetFormComponentType() const;
  virtual void InitializeDataComponent();
  virtual void ClearDataComponent();
  virtual void InitComponent();
  virtual void CopyComponent(BaseFormComponent *apCopy, TESForm *apOwner);
  virtual void CopyComponent(BaseFormComponent *apCopy);
};
class TESFullName : public BaseFormComponent {
public:
  virtual unsigned int GetFullNameLength() const;
  virtual const char *GetFullName() const;
  BGSLocalizedString strFullName;
};

class EffectSetting;
class EffectItem {
public:
  char pad[0x10];
  EffectSetting *pEffectSetting;
};

class EffectSetting {
public:
  char form[0x20];
  TESFullName fullName;
};

class MagicItem : public TESBoundObject {
public:
  char pad[0x60];
  TESFullName fullName;
  char keywords[0x20];
  BSTArray<EffectItem *> listOfEffects;
  void SetCastingType(int aeType) { ((void (*)(MagicItem *, int))vtbl[0x340 / 8])(this, aeType); }
  void SetDelivery(int aeDelivery) { ((void (*)(MagicItem *, int))vtbl[0x350 / 8])(this, aeDelivery); }
  EffectItem *GetEffect(unsigned int i) const { return i < listOfEffects.size ? listOfEffects.GetData()[i] : 0; }
};

class AlchemyItem : public MagicItem {
public:
  AlchemyItem() throw();
  char rest[0x1e0 - 0xb0];
  static void *operator new(size_t n) throw() {
    if (DAT_1438cce00 != 2)
      FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    return DAT_1438cc980.Allocate(n, 0, false);
  }
};

class BGSDefaultObjectManager {
public:
  TESForm *objectArray[400];
};
template <class T> class BSTSingletonImplicit {
public:
  static T &QInstance() throw();
};

class TESDataHandler {
public:
  bool AddFormToDataHandler(TESForm *pNew) throw();
};
extern TESDataHandler *DAT_1458cf080;

class BGSCreatedObjectManager {
public:
  static void SetEffectItemData(const BSTArray<EffectItem> &arEffectDataA, MagicItem &arCreatedItem) throw();
};

struct MemoryContext {
  unsigned int previous;
  MemoryContext(unsigned int context) : previous(DAT_146a8c9c0) { DAT_146a8c9c0 = context; }
  ~MemoryContext() { DAT_146a8c9c0 = previous; }
};

namespace MagicItemCreationHelpers {
// src: PC_PDB_2019 0x140d15b00
AlchemyItem *CreateNewPotion(const BSTArray<EffectItem> &arEffectDataA, bool abPoison) {
  AlchemyItem *ptemp = new AlchemyItem;
  TESForm *pDefault = BSTSingletonImplicit<BGSDefaultObjectManager>::QInstance().objectArray[abPoison ? 246 : 245];
  if (pDefault) {
    ptemp->Copy(pDefault);
    ptemp->CopyBoundData((TESBoundObject *)pDefault);
  } else {
    ptemp->SetCastingType(1);
    ptemp->SetDelivery(abPoison ? 1 : 0);
  }
  if (arEffectDataA.size)
    BGSCreatedObjectManager::SetEffectItemData(arEffectDataA, *ptemp);
  if (EffectItem *pEffect = ptemp->GetEffect(0)) {
    char buffer[260];
    FormatTextBuffer(buffer, 260, "%s%s", abPoison ? sCreatedPoisonNamePrefix.uValue.str : sCreatedPotionNamePrefix.uValue.str,
                     pEffect->pEffectSetting->fullName.GetFullName());
    MemoryContext context(98);
    ptemp->fullName.strFullName.SetString(buffer);
  }
  DAT_1458cf080->AddFormToDataHandler(ptemp);
  return ptemp;
}
}
}   // namespace f4m_140d15b00

// @f4 0x140d15ce0
// src: PC_PDB_2019 0x140d15ce0
namespace f4m_140d15ce0 {
class TESForm;

class MagicItem
{
public:
    virtual ~MagicItem();
};

struct BGSCreatedObjectManager
{
    struct CreatedMagicItemData
    {
        MagicItem* pCreatedItem;
        int32_t uiCount;
        int32_t pad0C;
    };
};

class TESDataHandler
{
public:
    void ReleaseForm(TESForm* apForm);
};

extern TESDataHandler* DAT_1458cf080;

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](uint32_t index) { return ((T*)data)[index]; }
    void RemoveAt(uint32_t index)
    {
        uint32_t count = size - index - 1 < 1 ? size - index - 1 : 1;
        MoveItems(data, index, size - count, count, sizeof(T));
        --size;
    }
};

namespace MagicItemCreationHelpers
{
void DestroyCreatedItem(BSTArray<BGSCreatedObjectManager::CreatedMagicItemData, BSTArrayHeapAllocator>& arArray, uint32_t auiIndex)
{
    if (auiIndex < arArray.size)
    {
        --arArray[auiIndex].uiCount;
        if (arArray[auiIndex].uiCount == 0)
        {
            DAT_1458cf080->ReleaseForm((TESForm*)arArray[auiIndex].pCreatedItem);
            delete arArray[auiIndex].pCreatedItem;
            arArray[auiIndex].pCreatedItem = 0;
            arArray.RemoveAt(auiIndex);
        }
    }
}
}
}   // namespace f4m_140d15ce0

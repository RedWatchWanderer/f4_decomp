// src/f4staging/f4blk_140c80000_1_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiObject.h"
#include "TESForm.h"
#include <stddef.h>
#include <stdint.h>
#include "NiRefObject.h"
#include "BSTArray.h"
#include <intrin.h>
#include "BSSpinLock.h"
#include "TESObjectREFR.h"

// @f4 0x140c81140
namespace f4m_140c81140 {
// src: PC_PDB_2019 0x140c81140
class BGSLoadGameBuffer {
public:
	void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
	bool LoadFormID(unsigned int& aiFormID);
};

class TESForm
{
public:
	virtual void vf0();
	static TESForm* GetFormByNumericID(unsigned int aiSearchID); // 0x140152c90
};
class TESBoundObject : public TESForm {};
class TESEffectShader : public TESForm {};

class ReferenceEffect {
public:
	virtual void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

class ShaderReferenceEffect : public ReferenceEffect {
public:
	void* unk08;
	void* unk10;
	void* unk18;
	void* unk20;
	void* unk28;
	void* unk30;
	void* unk38;
	void* unk40;
	void* unk48;
	void* unk50;
	void* unk58;
	void* unk60;
	void* unk68;
	void* unk70;
	void* unk78;
	void* unk80;
	void* unk88;
	void* unk90;
	void* unk98;
	void* unka0;
	void* unka8;
	void* unkb0;
	void* unkb8;
	void* unkc0;
	void* unkc8;
	void* unkd0;
	void* unkd8;
	void* unke0;
	TESBoundObject* pWornObject;  // +0xe8
	TESEffectShader* pEffectData; // +0xf0
	void* unkF8;
	void* unk100;
	float fAlphaTimer;            // +0x108
	float fAddonAlpha;            // +0x10c
	float fAddonScale;            // +0x110
	float fEffectShaderAge;       // +0x114
	unsigned int uiFlags;         // +0x118
	unsigned int uiPushCount;     // +0x11c

	void ClearTextureRequests();
	virtual void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

void ShaderReferenceEffect::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
	this->ClearTextureRequests();
	this->ReferenceEffect::LoadGame(apLoadGameBuffer);
	apLoadGameBuffer->LoadDataEndian(&this->fAlphaTimer, 4, 4);
	apLoadGameBuffer->LoadDataEndian(&this->fAddonAlpha, 4, 4);
	apLoadGameBuffer->LoadDataEndian(&this->fAddonScale, 4, 4);
	apLoadGameBuffer->LoadDataEndian(&this->fEffectShaderAge, 4, 4);
	apLoadGameBuffer->LoadDataEndian(&this->uiFlags, 4, 4);
	this->uiFlags &= ~0x18u;
	{
		unsigned int id = 0;
		apLoadGameBuffer->LoadFormID(id);
		this->pWornObject = dynamic_cast<TESBoundObject*>(TESForm::GetFormByNumericID(id));
		id = 0;
		apLoadGameBuffer->LoadFormID(id);
		this->pEffectData = dynamic_cast<TESEffectShader*>(TESForm::GetFormByNumericID(id));
	}
	apLoadGameBuffer->LoadDataEndian(&this->uiPushCount, 4, 4);
}
}   // namespace f4m_140c81140

// @f4 0x140c81290
namespace f4m_140c81290 {
class BGSLoadGameBuffer;

class ReferenceEffect
{
public:
	virtual void FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

class ShaderReferenceEffect : public ReferenceEffect
{
public:
	virtual void FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140c81290
void ShaderReferenceEffect::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
	this->ReferenceEffect::FinishLoadGame(apLoadGameBuffer);
	return;
}
}   // namespace f4m_140c81290

// @f4 0x140c812a0
namespace f4m_140c812a0 {
class TESObjectREFR;
template<int, int> struct BSUntypedPointerHandle;
template<class T, class Handle> class BSPointerHandle
{
public:
	unsigned int uiHandle;
};
class BSEffectShaderData;
class TESEffectShader;
class NiAVObject;

class ShaderReferenceEffect
{
public:
	static void ClearEffectShaderData(BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> >* ahTarget, BSEffectShaderData* apData, TESEffectShader* apShader, NiAVObject* apAttachRoot);
	static void QueuedClear(const struct BSPackedTask& arTask);
};

struct BSPackedTask
{
	char pad00[0x8];
	BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hTarget;
	char pad0C[0x4];
	BSEffectShaderData* pData;
	TESEffectShader* pShader;
	NiAVObject* pAttachRoot;
};

// src: PC_PDB_2019 0x140c812a0
void ShaderReferenceEffect::QueuedClear(const BSPackedTask& arTask)
{
	BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > out1;
	BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > value1 = arTask.hTarget;
	BSEffectShaderData* value2 = arTask.pData;
	TESEffectShader* value3 = arTask.pShader;
	NiAVObject* value4 = arTask.pAttachRoot;
	out1 = value1;
	ClearEffectShaderData(&out1, value2, value3, value4);
}
}   // namespace f4m_140c812a0

// @f4 0x140c812d0
namespace f4m_140c812d0 {
class BSEffectShaderData;

class ShaderReferenceEffect
{
public:
	virtual void Push();

	char pad08[0xF0];
	BSEffectShaderData* pEffectShaderData;   // 0xF8
	char pad100[0x1C];
	uint32_t uiPushCount;   // 0x11C
};

// src: PC_PDB_2019 0x140c812d0
void ShaderReferenceEffect::Push()
{
	if (this->pEffectShaderData)
		++this->uiPushCount;
}
}   // namespace f4m_140c812d0

// @f4 0x140c812f0
namespace f4m_140c812f0 {
class NiAVObject;
class NiTexture;
class BSEffectShaderData;
class TESEffectShader;

class ShaderReferenceEffect
{

public:
	virtual void V0();
	virtual void V1();
	virtual void V2();
	virtual void V3();
	virtual void V4();
	virtual void V5();
	virtual void V6();
	virtual void V7();
	virtual void V8();
	virtual void V9();
	virtual void V10();
	virtual void V11();
	virtual void V12();
	virtual void V13();
	virtual void V14();
	virtual void V15();
	virtual void V16();
	virtual void V17();
	virtual void V18();
	virtual void V19();
	virtual void V20();
	virtual void V21();
	virtual void V22();
	virtual void V23();
	virtual void V24();
	virtual void V25();
	virtual void V26();
	virtual void V27();
	virtual void V28();
	virtual void V29();
	virtual void V30();
	virtual void V31();
	virtual void V32();
	virtual void V33();
	virtual void V34();
	virtual void V35();
	virtual void V36();
	virtual void V37();
	virtual void V38();
	virtual void V39();
	virtual void V40();
	virtual void V41();
	virtual void V42();
	virtual void V43();
	virtual void V44();
	virtual void V45();
	virtual void V46();
	virtual void V47();
	virtual void V48();
	virtual void V49();
	virtual void V50();
	virtual void V51();
	virtual void V52();
	virtual void V53();
	virtual void V54();
	virtual void V55();
	virtual void Pop();
	virtual void V57();
	virtual void V58();
	virtual void V59();
	virtual void V60();
	virtual void V61();
	virtual void V62();
	virtual void V63();
	virtual void V64();
	virtual NiAVObject* GetAttachRoot();
	char pad08[0xc8];
	NiTexture* spTextureShaderTexture; // +0xd0
	NiTexture* spTextureBlockOutTexture; // +0xd8
	NiTexture* spTexturePaletteTexture; // +0xe0
	char pade8[0x8];
	TESEffectShader* pEffectData; // +0xf0
	BSEffectShaderData* pEffectShaderData; // +0xf8
	char pad100[0x14];
	float fEffectShaderAge; // +0x114
	unsigned int uiFlags; // +0x118
	unsigned int uiPushCount; // +0x11c
};

void TESEffectShader_ResetEffectShaderData(TESEffectShader* effectShader, BSEffectShaderData& arData, NiAVObject* apObject, NiTexture* apTex, NiTexture* apBlockOutTex, NiTexture* apPaletteTex); // 0x1403116d0
void TESEffectShader_StartEffectShader(TESEffectShader* effectShader, NiAVObject* apObject, BSEffectShaderData* apEffectShaderData, bool abBloodGeometry); // 0x140311af0

// src: PC_PDB_2019 0x140c812f0
void ShaderReferenceEffect::Pop(void)
{
	unsigned int v0 = this->uiPushCount;
	if (v0)
	{
		this->uiPushCount = v0 - 1;
		if (!(v0 - 1))
		{
			if (this->pEffectShaderData)
			{
				NiAVObject* r0 = this->GetAttachRoot();
				if (r0)
				{
					if (!((unsigned char)(this->uiFlags >> 5) & 1))
					{
						NiTexture* v2 = this->spTextureShaderTexture;
						NiTexture* v1 = this->spTexturePaletteTexture;
						NiTexture* v3 = this->spTextureBlockOutTexture;
						this->fEffectShaderAge = 0.0f;
						NiAVObject* r1 = this->GetAttachRoot();
						TESEffectShader_ResetEffectShaderData(this->pEffectData, *(BSEffectShaderData*)this->pEffectShaderData, r1, v2, v3, v1);
						NiAVObject* r3 = this->GetAttachRoot();
						TESEffectShader_StartEffectShader(this->pEffectData, r3, this->pEffectShaderData, false);
					}
				}
			}
		}
	}
}
}   // namespace f4m_140c812f0

// @f4 0x140c813f0
namespace f4m_140c813f0 {
class ShaderReferenceEffect
{
public:
	virtual bool GetStackable() const;
};

// src: PC_PDB_2019 0x140c813f0
bool ShaderReferenceEffect::GetStackable() const
{
	return true;
}
}   // namespace f4m_140c813f0

// @f4 0x140c81710
namespace f4m_140c81710 {
class NiAVObject;
class NiTexture;
class NiNode;
class TESObjectCELL;
class TESObjectREFR;
class TESEffectShader;
class BSEffectShaderData;
class ReferenceEffectController;

template <class T> class NiPointer {
    T* object;
};

namespace BSTextureDB { struct DBTraits; }
namespace BSModelDB { struct DBTraits; }

namespace BSResource {
struct EntryBase;
struct EntryDBBaseUtil {
    static bool ReleaseEntryAction(EntryBase* entry);
};

template <class T, class Args> class Entry;
template <class Traits> class EntryDB;
template <class Traits, class DB> struct EntryDBTraits { struct CArgs; };

template <class E> class EntryQueue {
public:
    void Push(E* entry);

private:
    long lock;
    E* head;
    E** tail;
};

typedef EntryDB<BSTextureDB::DBTraits> TextureDB;
typedef Entry<NiPointer<NiTexture>, EntryDBTraits<BSTextureDB::DBTraits, TextureDB>::CArgs> TextureEntry;
typedef EntryDB<BSModelDB::DBTraits> ModelDB;
typedef Entry<NiPointer<NiNode>, EntryDBTraits<BSModelDB::DBTraits, ModelDB>::CArgs> ModelEntry;
template <> class EntryDB<BSTextureDB::DBTraits> {
public:
    enum { kReleaseQueueCount = 64 };
    void Release(TextureEntry* entry) {
        if (EntryDBBaseUtil::ReleaseEntryAction(reinterpret_cast<EntryBase*>(entry))) {
            const unsigned int& previous = readQueue + (kReleaseQueueCount - 1);
            releaseQueues[previous % kReleaseQueueCount].Push(entry);
        }
    }

private:
    unsigned char stateBeforeReleaseQueues[0x22700];
    EntryQueue<TextureEntry> releaseQueues[kReleaseQueueCount];
    unsigned int readQueue;
};
}

extern BSResource::TextureDB* DAT_1458d0800;

namespace BSResource {
template <class E, class DB> class RHandleType {
public:
    ~RHandleType() {
        if (entry)
            DAT_1458d0800->Release(entry);
    }

    void Reset() {
        E* previous = entry;
        if (previous) {
            entry = 0;
            DAT_1458d0800->Release(previous);
        }
    }

private:
    E* entry;
};
}

template <class First, class Second> struct BSTTuple {
    First first;
    Second second;
};

template <class T, class Allocator = BSTArrayHeapAllocator> class BSTArray : public Allocator, public BSTArrayBase {
public:
    unsigned int GetSize() const { return this->size; }
    T& operator[](unsigned int index) { return static_cast<T*>(this->data)[index]; }

    void Clear(bool freeStorage) {
        T* item = static_cast<T*>(this->data);
        if (item) {
            unsigned int count = this->size;
            if (count) {
                size_t remaining = count;
                do {
                    item->~T();
                    ++item;
                } while (--remaining);
            }
            if (freeStorage)
                this->Deallocate();
            this->size = 0;
        }
    }
};

template <unsigned IndexBits, unsigned AgeBits> class BSUntypedPointerHandle {
public:
    uint32_t value;
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> > class BSPointerHandle : public Handle {};
typedef BSPointerHandle<TESObjectREFR> ObjectRefHandle;

class BSTempEffect : public NiRefObject {
public:
    enum Type { kShaderReferenceEffect = 10 };
    Type GetType() const {
        return (*reinterpret_cast<const Dispatch* const*>(this))->getType(this);
    }

private:
    struct Dispatch {
        void (*priorSlots[47])();
        Type (*getType)(const BSTempEffect*);
    };

    float lifetime;
    TESObjectCELL* cell;
    float age;
    bool initialized;
    unsigned int effectID;
};

class ReferenceEffect : public BSTempEffect {
protected:
    ReferenceEffectController* controller;
    ObjectRefHandle target;
    ObjectRefHandle aimTarget;
    uint16_t referenceFlags;
};

class BSMagicShaderParticles {
    unsigned char particleState[0x20];
};

class ShaderReferenceEffect : public ReferenceEffect {
public:
    virtual bool GetStackableMatch(BSTempEffect* effect) const;

private:
    typedef BSResource::RHandleType<BSResource::TextureEntry, BSResource::TextureDB> TextureHandle;
    typedef BSResource::RHandleType<BSResource::ModelEntry, BSResource::ModelDB> ModelHandle;
    typedef BSTTuple<TextureHandle, NiPointer<NiTexture>*> TextureRequest;
    enum { kNonStackable = 1 << 6 };

    void ClearTextureRequests();

    BSMagicShaderParticles particles;
    BSTArray<TextureRequest> textureRequests;
    BSTArray<NiPointer<NiAVObject> > attachedNodes;
    BSTArray<ModelHandle> modelRequests;
    BSTArray<NiPointer<NiAVObject> > modelNodes;
    uint32_t particleHandle;
    uint16_t particleHandleFlags;
    NiPointer<NiTexture> fillTexture;
    NiPointer<NiTexture> particleTexture;
    NiPointer<NiTexture> holesTexture;
    void* textureState;
    TESEffectShader* effectShader;
    BSEffectShaderData* effectShaderData;
    NiPointer<NiAVObject> attachRoot;
    float shaderTimesAndScales[4];
    unsigned int shaderFlags;
};

static_assert(sizeof(ReferenceEffect) == 0x48, "Reference effect layout");
static_assert(sizeof(ShaderReferenceEffect) == 0x120, "Shader reference effect layout");

// src: PC_PDB_2019 0x140c81710
void ShaderReferenceEffect::ClearTextureRequests()
{
    for (unsigned int index = 0; index < textureRequests.GetSize(); ++index)
        textureRequests[index].first.Reset();
    textureRequests.Clear(true);
}
}   // namespace f4m_140c81710

// @f4 0x140c81830
namespace f4m_140c81830 {
// src: PC_PDB_2019 0x140c81830

class NiTexture;

template <class T>
class NiPointer {
public:
	T* m_pObject;
};

class TESTexture {
public:
	virtual ~TESTexture();
	BSFixedString TextureName;
};

namespace BSResource {
struct EntryBase;

class EntryDBBaseUtil {
public:
	static bool ReleaseEntryAction(EntryBase* apEntry);
};
}

struct TextureRequest {
	BSResource::EntryBase* pEntry;
	NiPointer<NiTexture>* spTexture;
};

struct TextureRequestArray {
	BSTArrayHeapAllocator Allocator;
	BSTArrayBase Base;
};

struct EntryQueue {
	BSSpinLock Lock;
	uint32_t uiPad08;
	uint32_t uiPad0C;
	BSResource::EntryBase* pWrite;

	void Push(BSResource::EntryBase* apEntry);
};

struct ReleaseQueue {
	EntryQueue Buckets[64];
	volatile uint32_t uiStep;
};

struct BSTextureDB_DB {
	uint8_t m_entryTables[0x22700];
	ReleaseQueue ReleaseQueue;
};

extern BSTextureDB_DB* DAT_1458d0800;

struct RHandleType {
	RHandleType() : pEntry(nullptr) {}
	BSResource::EntryBase* pEntry;
};

namespace BSTextureDB {
enum ErrorCode : int;
ErrorCode Request(const char* apNameText, RHandleType* aResult, bool abAllowSeamless, bool, uint32_t, uint32_t, bool, bool abSRGB, bool);
}

class ShaderReferenceEffect {
public:
	uint8_t pad00[0x68];
	TextureRequestArray TextureRequestA;

private:
	void RequestTexture(TESTexture* apTexture, NiPointer<NiTexture>* aspTexture, bool abSRGB);
};

void ShaderReferenceEffect::RequestTexture(TESTexture* apTexture, NiPointer<NiTexture>* aspTexture, bool abSRGB)
{
	if (!apTexture)
		return;

	if (apTexture->TextureName.QLength() == 0)
		return;

	RHandleType hhandle;
	BSTextureDB::Request(apTexture->TextureName.QString(), &hhandle, true, false, 0, 0, false, abSRGB, true);

	if (hhandle.pEntry != nullptr)
	{
		BSResource::EntryBase* pEntry = hhandle.pEntry;
		hhandle.pEntry = nullptr;

		TextureRequestArray& kRequests = this->TextureRequestA;
		BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> kFunctor(&kRequests.Allocator);
		uint32_t uiIndex = kRequests.Base.AddUninitialized(kFunctor, kRequests.Allocator.capacity,
		                                                  sizeof(TextureRequest));
		TextureRequest* pRequest = static_cast<TextureRequest*>(kRequests.Allocator.data) + uiIndex;
		if (pRequest)
		{
			pRequest->pEntry = pEntry;
			pRequest->spTexture = aspTexture;
		}
		else if (pEntry)
		{
			BSTextureDB_DB* pDB = DAT_1458d0800;
			if (BSResource::EntryDBBaseUtil::ReleaseEntryAction(pEntry))
			{
				uint32_t uiBucket = pDB->ReleaseQueue.uiStep + 63;
				uiBucket &= 0x3F;
				pDB->ReleaseQueue.Buckets[uiBucket].Push(pEntry);
			}
		}
	}

	BSResource::EntryBase* pUnqueuedEntry = hhandle.pEntry;
	if (pUnqueuedEntry)
	{
		BSTextureDB_DB* pDB = DAT_1458d0800;
		if (BSResource::EntryDBBaseUtil::ReleaseEntryAction(pUnqueuedEntry))
		{
			uint32_t uiBucket = pDB->ReleaseQueue.uiStep + 63;
			uiBucket &= 0x3F;
			pDB->ReleaseQueue.Buckets[uiBucket].Push(pUnqueuedEntry);
		}
	}
}

} // namespace f4m_140c81830

// @f4 0x140c819b0
namespace f4m_140c819b0 {
// src: PC_PDB_2019 0x140c819b0

class NiTexture;

template <class T>
class NiPointer {
public:
	T* m_pObject;
};

class TESTexture {
public:
	virtual ~TESTexture();
	BSFixedString TextureName;
};

struct EffectShaderData {
	uint8_t pad00[0x98];
	unsigned int uiFlags;
};

class TESEffectShader {
public:
	uint8_t pad00[0x50];
	EffectShaderData Data;            // 0x50
	uint8_t padEC[0x0c];
	TESTexture TextureShaderTexture;  // 0xf8
	TESTexture BlockOutTexture;        // 0x108
	TESTexture PaletteTexture;         // 0x118
};

class TESBoundObject;

class ShaderReferenceEffect {
public:
	uint8_t pad00[0xd0];
	NiPointer<NiTexture> spTextureShaderTexture;   // 0xd0
	NiPointer<NiTexture> spTextureBlockOutTexture;  // 0xd8
	NiPointer<NiTexture> spTexturePaletteTexture;   // 0xe0
	TESBoundObject* pWornObject;                     // 0xe8
	TESEffectShader* pEffectData;                    // 0xf0

private:
	void RequestTexture(TESTexture* apTexture, NiPointer<NiTexture>* aspTexture, bool abSRGB);
	void RequestTextures();
};

void ShaderReferenceEffect::RequestTextures()
{
	TESEffectShader* pEffectData = this->pEffectData;
	if ((pEffectData->Data.uiFlags & 1) != 0) {
		return;
	}
	this->RequestTexture(&pEffectData->TextureShaderTexture, &this->spTextureShaderTexture, true);
	pEffectData = this->pEffectData;
	this->RequestTexture(&pEffectData->BlockOutTexture, &this->spTextureBlockOutTexture, false);
	pEffectData = this->pEffectData;
	this->RequestTexture(&pEffectData->PaletteTexture, &this->spTexturePaletteTexture, true);
}

} // namespace f4m_140c819b0

// @f4 0x140c81a30
namespace f4m_140c81a30 {
// src: PC_PDB_2019 0x140c81a30

class BSMagicShaderParticles {
public:
	uint8_t pad00[0x10];
	bool bHasData;
	bool bAttached;
	bool bStopped;
	bool bUseSizeAdjustments;
	uint8_t pad14[0xc];

	bool QReady() const;
};

struct TextureRequestArray {
	uint8_t pad00[0x10];
	uint32_t size;       // 0x10
	uint32_t pad14;
};

class ShaderReferenceEffect {
public:
	uint8_t pad00[0x48];
	BSMagicShaderParticles Particles;    // 0x48
	TextureRequestArray TextureRequestA; // 0x68
	uint8_t pad80[0x98];
	uint32_t uiFlags;                    // 0x118

private:
	void ClearTextureRequests();
	void StartParticleShaders();
	bool CheckTextures();
};

void TextureRequests_ForEach(TextureRequestArray* apRequests, uint32_t** apCounter, uint32_t auiMode);

bool ShaderReferenceEffect::CheckTextures()
{
	uint32_t flags = this->uiFlags;
	uint32_t shifted = flags >> 3;
	uint32_t* pShifted = &shifted;
	if ((*pShifted & 1) != 0 && this->Particles.QReady()) {
		void* pAttachRoot = ((void* (*)(ShaderReferenceEffect*))(*(void***)this)[65])(this);
		if (pAttachRoot == 0) {
			goto done;
		}
		{
			uint32_t flags2 = this->uiFlags;
			uint32_t shifted2 = flags2 >> 4;
			uint32_t* pShifted2 = &shifted2;
			if ((*pShifted2 & 1) != 0) {
				goto done;
			}
		}
		this->StartParticleShaders();
		this->ClearTextureRequests();
		this->uiFlags |= 0x10;
		{
			uint32_t outFlags = this->uiFlags;
			uint8_t b = (uint8_t)(outFlags >> 4);
			b &= 1;
			return b ? true : false;
		}
	}

	if (this->TextureRequestA.size != 0) {
		uint32_t counter = 0;
		uint32_t* counterPtr = &counter;
		TextureRequests_ForEach(&this->TextureRequestA, &counterPtr, 0);
		if (counter == this->TextureRequestA.size) {
			this->uiFlags |= 8;
		}
	}

done:
	{
		uint32_t outFlags = this->uiFlags;
		uint8_t b = (uint8_t)(outFlags >> 4);
		b &= 1;
		return b ? true : false;
	}
}

} // namespace f4m_140c81a30

// @f4 0x140c81af0
namespace f4m_140c81af0 {
struct NiNode;
struct NiTexture;

struct RootNode;
struct BSEffectShaderData;

struct TargetPointer {
    TESObjectREFR* ptr;                      
    TargetPointer() : ptr(0) {}
};

struct Handle {
    uint64_t value;                             
};

__declspec(noalias) void FUN_14000ab60(Handle& handle, TargetPointer& result);

struct NiNode {
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual NiNode* unk20();
};

struct BSMagicParticles {
    uint8_t unk00[0x10];                        
    uint8_t unk10;                              
    uint8_t unk11[0xf];                         
    void FUN_1401cc790(NiNode* node, uint32_t value);
};

void FUN_1403e0090(TESObjectCELL* cell, TESObjectREFR* reference, bool first, bool second);

struct RootNode {
    virtual void unk00(); virtual void unk08(); virtual void unk10(); virtual void unk18();
    virtual NiNode* unk20();
};

struct Unk30Obj {
    virtual void unk00(); virtual void unk08(); virtual void unk10(); virtual void unk18();
    virtual void unk20(); virtual void unk28(); virtual void unk30(); virtual void unk38();
    virtual void unk40(); virtual void unk48(); virtual void unk50(); virtual void unk58();
    virtual void unk60(); virtual void unk68(); virtual void unk70(); virtual void unk78();
    virtual void unk80(); virtual void unk88(); virtual void unk90(); virtual void unk98();
    virtual void unkA0();
    virtual bool unkA8();
};

struct GlobalState {
    uint8_t unk00[0x108];                       
    uint8_t unk108;                             
};

struct GlobalObj {
    virtual void unk00(); virtual void unk08(); virtual void unk10(); virtual void unk18();
    virtual void unk20(); virtual void unk28(); virtual void unk30(); virtual void unk38();
    virtual void unk40(); virtual void unk48(); virtual void unk50(); virtual void unk58();
    virtual void unk60(); virtual void unk68(); virtual void unk70(); virtual void unk78();
    virtual void unk80(); virtual void unk88(); virtual void unk90(); virtual void unk98();
    virtual void unkA0(); virtual void unkA8(); virtual void unkB0(); virtual void unkB8();
    virtual void unkC0(); virtual void unkC8(); virtual void unkD0(); virtual void unkD8();
    virtual void unkE0(); virtual void unkE8(); virtual void unkF0(); virtual void unkF8();
    virtual void unk100(); virtual void unk108(); virtual void unk110(); virtual void unk118();
    virtual void unk120(); virtual void unk128(); virtual void unk130(); virtual void unk138();
    virtual void unk140(); virtual void unk148(); virtual void unk150(); virtual void unk158();
    virtual void unk160(); virtual void unk168(); virtual void unk170(); virtual void unk178();
    virtual void unk180(); virtual void unk188(); virtual void unk190(); virtual void unk198();
    virtual void unk1A0(); virtual void unk1A8(); virtual void unk1B0(); virtual void unk1B8();
    virtual void unk1C0(); virtual void unk1C8(); virtual void unk1D0(); virtual void unk1D8();
    virtual void unk1E0(); virtual void unk1E8(); virtual void unk1F0(); virtual void unk1F8();
    virtual void unk200(); virtual void unk208(); virtual void unk210(); virtual void unk218();
    virtual void unk220(); virtual void unk228(); virtual void unk230(); virtual void unk238();
    virtual void unk240(); virtual void unk248(); virtual void unk250(); virtual void unk258();
    virtual void unk260(); virtual void unk268(); virtual void unk270(); virtual void unk278();
    virtual void unk280(); virtual void unk288(); virtual void unk290(); virtual void unk298();
    virtual void unk2A0(); virtual void unk2A8(); virtual void unk2B0(); virtual void unk2B8();
    virtual void unk2C0(); virtual void unk2C8(); virtual void unk2D0(); virtual void unk2D8();
    virtual void unk2E0(); virtual void unk2E8(); virtual void unk2F0(); virtual void unk2F8();
    virtual void unk300(); virtual void unk308(); virtual void unk310(); virtual void unk318();
    virtual void unk320(); virtual void unk328(); virtual void unk330(); virtual void unk338();
    virtual void unk340(); virtual void unk348(); virtual void unk350(); virtual void unk358();
    virtual void unk360(); virtual void unk368(); virtual void unk370(); virtual void unk378();
    virtual void unk380(); virtual void unk388(); virtual void unk390(); virtual void unk398();
    virtual void unk3A0(); virtual void unk3A8(); virtual void unk3B0(); virtual void unk3B8();
    virtual void unk3C0(); virtual void unk3C8(); virtual void unk3D0(); virtual void unk3D8();
    virtual void unk3E0(); virtual void unk3E8(); virtual void unk3F0(); virtual void unk3F8();
    virtual void unk400(); virtual void unk408(); virtual void unk410(); virtual void unk418();
    virtual void unk420(); virtual void unk428(); virtual void unk430(); virtual void unk438();
    virtual void unk440(); virtual void unk448(); virtual void unk450();
    virtual GlobalState* unk458(int mode);
};

extern GlobalObj* DAT_145aa4388;

struct BSEffectShaderData {
    void* unk00;                                
    void* unk08;                                
};

struct TESEffectShader {
    uint8_t unk00[0xe8];                        
    uint32_t unkE8;                             
    uint8_t unkEC[8];                           
    uint8_t unkF4;                              
    BSEffectShaderData* FUN_140311570(RootNode* obj, NiTexture* a, NiTexture* b, NiTexture* c);
    unsigned int FUN_140311af0(RootNode* obj, BSEffectShaderData* data, bool flag);
};

struct ShaderReferenceEffect {
    virtual void unk00(); virtual void unk08(); virtual void unk10(); virtual void unk18();
    virtual void unk20(); virtual void unk28(); virtual void unk30(); virtual void unk38();
    virtual void unk40(); virtual void unk48(); virtual void unk50(); virtual void unk58();
    virtual void unk60(); virtual void unk68(); virtual void unk70(); virtual void unk78();
    virtual void unk80(); virtual void unk88(); virtual void unk90(); virtual void unk98();
    virtual void unkA0(); virtual void unkA8(); virtual void unkB0(); virtual void unkB8();
    virtual void unkC0(); virtual void unkC8(); virtual void unkD0(); virtual void unkD8();
    virtual void unkE0(); virtual void unkE8(); virtual void unkF0(); virtual void unkF8();
    virtual void unk100(); virtual void unk108(); virtual void unk110(); virtual void unk118();
    virtual void unk120(); virtual void unk128(); virtual void unk130(); virtual void unk138();
    virtual void unk140(); virtual void unk148(); virtual void unk150(); virtual void unk158();
    virtual void unk160(); virtual void unk168(); virtual void unk170(); virtual void unk178();
    virtual void unk180(); virtual void unk188(); virtual void unk190(); virtual void unk198();
    virtual void unk1A0(); virtual void unk1A8(); virtual void unk1B0(); virtual void unk1B8();
    virtual void unk1C0(); virtual void unk1C8(); virtual void unk1D0(); virtual void unk1D8();
    virtual void unk1E0(); virtual void unk1E8(); virtual void unk1F0(); virtual void unk1F8();
    virtual void unk200();
    virtual RootNode* unk208();

    uint8_t pad08[0x28];                        
    Unk30Obj* targetObj;              
    Handle targetHandle;              
    uint8_t pad40[8];                           
    BSMagicParticles Particles;       
    uint8_t pad68[0x68];                        
    NiTexture* shaderTexture;         
    NiTexture* blockOutTexture;       
    NiTexture* paletteTexture;        
    uint8_t padE8[8];                           
    TESEffectShader* effectShader;    
    BSEffectShaderData* shaderData;   
    uint8_t pad100[0x18];                       
    uint32_t flags118;                          

    void StartParticleShaders();
};

extern uint8_t DAT_140c81f00;
void FUN_140c81f30();

// src: PC_PDB_2019 0x140c81af0
void ShaderReferenceEffect::StartParticleShaders()
{
    TESObjectREFR* target;
    TESObjectREFR* matched = 0;
    TargetPointer sptarget;
    FUN_14000ab60(targetHandle, sptarget);

    RootNode* root = unk208();
    target = sptarget.ptr;

    if (Particles.unk10 && root)
    {
        uint32_t applyFlags = effectShader->unkF4;
        NiNode* node = root->unk20();
        Particles.FUN_1401cc790(node, applyFlags);
        if (target && target->pParentCell)
            FUN_1403e0090(target->pParentCell, target, false, true);
    }

    bool flag = targetObj ? targetObj->unkA8() : false;

    if (target)
        matched = (target->cFormType == 0x41) ? target : 0;
    if (matched && !flag && !targetObj)
        flag = true;

    if (target == reinterpret_cast<TESObjectREFR*>(DAT_145aa4388))
    {
        if (DAT_145aa4388->unk458(0))
        {
            GlobalState* state = DAT_145aa4388->unk458(0);
            if ((static_cast<uint8_t>(~state->unk108) & 1) != 0)
                flags118 |= 1;
            else
                flags118 &= ~1u;
        }
    }

    if (!(effectShader->unkE8 & 1))
    {
        if (!shaderData)
            shaderData = effectShader->FUN_140311570(root, shaderTexture, blockOutTexture, paletteTexture);
        if (flag)
        {
            uint8_t selector = static_cast<uint8_t>(effectShader->unkE8 >> 10) & 1;
            shaderData->unk08 = selector
                ? reinterpret_cast<void*>(&FUN_140c81f30) : reinterpret_cast<void*>(&DAT_140c81f00);
        }
        effectShader->FUN_140311af0(root, shaderData, false);
    }

    if (target)
        target->DecRefCount();
}
}   // namespace f4m_140c81af0

// @f4 0x140c81e70
namespace f4m_140c81e70 {
// Texture swap bookkeeping lambda from ShaderReferenceEffect: counts the
// textures whose resource entries are ready (fetching the texture when the
// slot is still empty) and flags failed / released entries for removal.

class NiTexture;

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

namespace BSResource {

struct EntryBase {
    void* pUnknown00;
    unsigned int uiUnknown08;
    volatile unsigned int uiCtrl;  // shared control word; bits 28-30 hold the load state
};

template <class T, class CArgsT>
class Entry : public EntryBase {
public:
    T data;
};

template <class Traits>
class EntryDB;

template <class Traits, class DB>
struct EntryDBTraits {
    struct CArgs {
    };
};

template <class EntryT, class DB>
class RHandleType {
public:
    unsigned int GetState() const { return pEntry->uiCtrl & 0x70000000; }
    bool IsLoaded() const
    {
        if (!pEntry)
            return false;
        unsigned int uiState = GetState();
        return uiState == 0x30000000 || uiState == 0x40000000;
    }
    bool IsInvalid() const
    {
        bool bResult = false;
        if (pEntry) {
            unsigned int uiState = GetState();
            bResult = uiState == 0x50000000 || uiState == 0;
        }
        return bResult;
    }

    EntryT* pEntry;
};

}  // namespace BSResource

namespace BSTextureDB {
struct DBTraits {
};
typedef BSResource::EntryDB<DBTraits> DB;
typedef BSResource::Entry<NiPointer<NiTexture>, BSResource::EntryDBTraits<DBTraits, DB>::CArgs> EntryType;
typedef BSResource::RHandleType<EntryType, DB> Handle;

void GetTextureFromHandle(NiPointer<NiTexture>& arTexture, Handle& arHandle);
}  // namespace BSTextureDB

namespace BSContainer {
enum ForEachResult {
    kStop = 0,
    kContinue = 1
};
}

struct TexturePair {
    BSTextureDB::Handle first;
    NiPointer<NiTexture>* second;
};

struct FUN_140c81e70_Lambda {
    BSContainer::ForEachResult FUN_140c81e70(TexturePair& arPair, bool& arbRemove) const;

    unsigned int& uiLoadedCount;
};

// src: PC_PDB_2019 0x140c81e70
BSContainer::ForEachResult FUN_140c81e70_Lambda::FUN_140c81e70(TexturePair& arPair, bool& arbRemove) const
{
    if (arPair.first.IsLoaded()) {
        if (!arPair.second->m_pObject)
            BSTextureDB::GetTextureFromHandle(*arPair.second, arPair.first);
        ++uiLoadedCount;
        return BSContainer::kContinue;
    }
    arbRemove = arPair.first.IsInvalid();
    return BSContainer::kContinue;
}
}   // namespace f4m_140c81e70

// @f4 0x140c81f00
namespace f4m_140c81f00 {
// Same code as 0x140ae29d0 (matched). Original name unknown.

extern void* DAT_1458d4fc8;
extern void* DAT_1458d4fd0;
extern void* DAT_1458d4fd8;

bool FUN_140c81f00(void* const* kind)
{
    void* value = *kind;
    if (value == DAT_1458d4fc8 || value == DAT_1458d4fd0 || value == DAT_1458d4fd8) {
        return true;
    }
    return false;
}
}   // namespace f4m_140c81f00

// @f4 0x140c81f30
namespace f4m_140c81f30 {
extern "C" bool FUN_140348000(void* self);
extern "C" void* DAT_1458d4fc8;
extern "C" void* DAT_1458d4fd0;
extern "C" void* DAT_1458d4fd8;

extern "C" bool FUN_140c81f30(void* self)
{
    if (FUN_140348000(self)) {
        return true;
    }
    void* v = *reinterpret_cast<void**>(self);
    if (v == DAT_1458d4fc8 || v == DAT_1458d4fd0 || v == DAT_1458d4fd8) {
        return true;
    }
    return false;
}
}   // namespace f4m_140c81f30

// @f4 0x140c81f90
namespace f4m_140c81f90 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c81f90(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c81f90

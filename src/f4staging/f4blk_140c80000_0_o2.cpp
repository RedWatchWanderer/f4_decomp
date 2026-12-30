// src/f4staging/f4blk_140c80000_0_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "NiPoint3.h"
#include "BSTArray.h"

// @f4 0x140c80250
namespace f4m_140c80250 {
class NiRefObject;
class ReferenceEffect;
class ShaderReferenceEffect;
class BSMagicShaderParticles;

class NiRefObject
{
public:
	virtual void vf0();
	virtual void DeleteThis();
	int m_uiRefCount; // +0x8
};

class ReferenceEffect
{
public:
	virtual ~ReferenceEffect();
	void Detach();
};

class BSTArrayBase
{
public:
	unsigned int iSize;
	~BSTArrayBase();
};

class BSTArrayHeapAllocator
{
public:
	void* pBuffer;
	unsigned int iAllocSize;
	~BSTArrayHeapAllocator();
};

class ShaderReferenceEffect
{
public:
	virtual ~ShaderReferenceEffect();

	char pad08[0x40];
	unsigned char Particles; // +0x48
	char pad49[0x1f];
	unsigned char TextureRequestA; // +0x68
	char pad69[0xf];
	unsigned char TextureRequestABase; // +0x78
	char pad79[0x7];
	unsigned char AddOnObjects; // +0x80
	char pad81[0x17];
	unsigned char ModelHandlesA; // +0x98
	char pad99[0xf];
	unsigned char ModelHandlesABase; // +0xa8
	char pada9[0x7];
	unsigned char TargetArray; // +0xb0
	char padb1[0x1f];
	NiRefObject* spTextureShaderTexture; // +0xd0
	NiRefObject* spTextureBlockOutTexture; // +0xd8
	NiRefObject* spTexturePaletteTexture; // +0xe0
	char pade8[0x18];
	NiRefObject* spLastRootNode; // +0x100
};

class BSMagicShaderParticles
{
public:
	~BSMagicShaderParticles();
};

extern unsigned char DAT_142d31ed8[];
void FUN_140173900(void*); // BSTArray<NiPointer<NiAVObject>,BSTArrayHeapAllocator>::~BSTArray
void FUN_140304270(void*, unsigned char); // BSTArray<...RHandleType...NiNode...> clear (abFreeMemory)
void FUN_140c829e0(void*, unsigned char); // BSTArray<...texture tuple...> clear (abFreeMemory)

// src: PC_PDB_2019 0x140c80250
ShaderReferenceEffect::~ShaderReferenceEffect()
{
	*(void**)this = DAT_142d31ed8;
	reinterpret_cast<ReferenceEffect*>(this)->Detach();
	if (this->spLastRootNode != 0)
	{
		NiRefObject* value2 = this->spLastRootNode;
		long count0 = _InterlockedDecrement((long*)&this->spLastRootNode->m_uiRefCount);
		if (count0 == 0)
		{
			value2->DeleteThis();
		}
	}
	if (this->spTexturePaletteTexture != 0)
	{
		NiRefObject* value4 = this->spTexturePaletteTexture;
		if (_InterlockedDecrement((long*)&this->spTexturePaletteTexture->m_uiRefCount) == 0)
		{
			value4->DeleteThis();
		}
	}
	if (this->spTextureBlockOutTexture != 0)
	{
		NiRefObject* value6 = this->spTextureBlockOutTexture;
		if (_InterlockedDecrement((long*)&this->spTextureBlockOutTexture->m_uiRefCount) == 0)
		{
			value6->DeleteThis();
		}
	}
	if (this->spTextureShaderTexture != 0)
	{
		NiRefObject* value8 = this->spTextureShaderTexture;
		if (_InterlockedDecrement((long*)&this->spTextureShaderTexture->m_uiRefCount) == 0)
		{
			value8->DeleteThis();
		}
	}
	FUN_140173900(&this->TargetArray);
	FUN_140304270(&this->ModelHandlesA, 1);
	((BSTArrayBase*)&this->ModelHandlesABase)->~BSTArrayBase();
	((BSTArrayHeapAllocator*)&this->ModelHandlesA)->~BSTArrayHeapAllocator();
	FUN_140173900(&this->AddOnObjects);
	FUN_140c829e0(&this->TextureRequestA, 1);
	((BSTArrayBase*)&this->TextureRequestABase)->~BSTArrayBase();
	((BSTArrayHeapAllocator*)&this->TextureRequestA)->~BSTArrayHeapAllocator();
	((BSMagicShaderParticles*)&this->Particles)->~BSMagicShaderParticles();
	reinterpret_cast<ReferenceEffect*>(this)->ReferenceEffect::~ReferenceEffect();
}
}   // namespace f4m_140c80250

// @f4 0x140c80350
namespace f4m_140c80350 {
template <int Bits, int Age> class BSUntypedPointerHandle {
public:
  unsigned uiHandle;
};
template <class T, class H = BSUntypedPointerHandle<21, 5> > class BSPointerHandle : public H {};

class BSHandleRefObject {
public:
  virtual ~BSHandleRefObject();
  virtual void DeleteThis();
  long uiRefCount;
  void IncRefCount() throw() { _InterlockedIncrement(&uiRefCount); }
  void DecRefCount() throw() {
    if (!(_InterlockedDecrement(&uiRefCount) & 0x3ff))
      DeleteThis();
  }
};

template <class T> class NiPointer {
public:
  T *pObject;
  NiPointer() throw() : pObject(0) {}
  ~NiPointer() throw() {
    if (pObject)
      pObject->DecRefCount();
  }
  NiPointer &operator=(T *apObject) throw() {
    T *pold = pObject;
    if (pold != apObject) {
      if (apObject)
        apObject->IncRefCount();
      pObject = apObject;
      if (pold)
        pold->DecRefCount();
    }
    return *this;
  }
};

template <class Handle> class BSPointerHandleManager {
public:
  struct Entry {
    unsigned int iHandleEntryBits;
    NiPointer<BSHandleRefObject> spPointer;
  };
};
class HandleManager : public BSPointerHandleManager<BSUntypedPointerHandle<21, 5> > {};
extern BSPointerHandleManager<BSUntypedPointerHandle<21, 5> >::Entry DAT_1438cd030[];

template <class T, class Manager> class BSPointerHandleManagerInterface {
public:
  static bool GetSmartPointer(BSPointerHandle<T> &aHandle, NiPointer<T> &spSmartPointerOut) throw();
};
template <class T, class Manager>
bool BSPointerHandleManagerInterface<T, Manager>::GetSmartPointer(BSPointerHandle<T> &aHandle,
                                                                  NiPointer<T> &spSmartPointerOut) throw() {
  const unsigned int iBits = aHandle.uiHandle;
  if (iBits) {
    const unsigned int iIndex = iBits & 0x1fffff;
    const unsigned int iAge = iBits & 0x3e00000;
    BSPointerHandleManager<BSUntypedPointerHandle<21, 5> >::Entry &rEntry = DAT_1438cd030[iIndex];
    spSmartPointerOut = static_cast<T *>(rEntry.spPointer.pObject);
    if (!(rEntry.iHandleEntryBits & 0x4000000) || (rEntry.iHandleEntryBits & 0x3e00000) != iAge ||
        (static_cast<unsigned int>(spSmartPointerOut.pObject->uiRefCount) >> 11) != iIndex)
      spSmartPointerOut = 0;
  } else {
    spSmartPointerOut = 0;
  }
  return spSmartPointerOut.pObject != 0;
}


class NiAVObject;
class TESObjectREFR;
struct TESForm {
    struct Methods {
        void *formMethods[140];
        NiAVObject *(*Get3D)(TESObjectREFR *);
    };
    virtual ~TESForm();
    void *pSourceFiles;
    unsigned uiFormFlags;
    bool IsDisabled() const { return (static_cast<unsigned char>(uiFormFlags >> 14) & 1) != 0; }
    char remainingFormData[12];
};
class TESObjectREFR : public TESForm, public BSHandleRefObject {
public:
    char referenceData[0xd0 - 0x30];
    NiPoint3 location;
    NiAVObject *Get3D() { return (*reinterpret_cast<Methods **>(this))->Get3D(this); }
};
struct ReferenceEffectController {
    struct Methods {
        void *baseMethods[2];
        float (*GetElapsedTime)(ReferenceEffectController*);
        void *effectMethods[4];
        bool (*GetNoInitialFlare)(ReferenceEffectController*);
        bool (*GetEffectPersists)(ReferenceEffectController*);
    } *methods;
};
class BSISoundDescriptor {
public:
    virtual ~BSISoundDescriptor();
    struct ExtraResolutionData;
};
struct SoundFormBase { virtual ~SoundFormBase(); char formData[24]; };
class BGSSoundDescriptorForm : public SoundFormBase, public BSISoundDescriptor {
};
class TESModel {
public:
    struct Methods {
        void *componentMethods[7];
        const char *(*GetModel)(TESModel*);
    } *methods;
    const char *GetModel() { return methods->GetModel(this); }
};
class TESEffectShader {
public:
    char formData[32];
    TESModel Model;
    char shaderData[0xc0-0x28];
    BGSSoundDescriptorForm *pAmbientSound;
};
class BSSoundHandle {
public:
    unsigned uiID;
    bool bAssumeSuccess;
    unsigned char uiState;
    void SetObjectToFollow(NiAVObject*);
    bool Play();
};
class BSAudioManager {
public:
    float GetListenerDistance(const NiPoint3&) const;
    bool GetSoundHandle(BSSoundHandle&, const BSISoundDescriptor&, float, unsigned, BSISoundDescriptor::ExtraResolutionData*);
};
class BSAudio : public BSAudioManager {};
extern BSAudio &FUN_141ac9a70();
class BSMagicShaderParticles {
public:
    char particleState[32];
    void Load(const char*, bool);
};
struct ReferenceEffect {
    virtual ~ReferenceEffect();
    char effectState[24];
    float fAge;
    char tempEffectState[12];
    ReferenceEffectController *pController;
    BSPointerHandle<TESObjectREFR> hTarget, hAimAtTarget;
    bool bFinished, bOwnController;
};
template <typename T> struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase {};
class ShaderReferenceEffect : public ReferenceEffect {
public:
    BSMagicShaderParticles Particles;
    BSTArray<void*> TextureRequestA, AddOnObjects, ModelHandlesA, TargetArray;
    BSSoundHandle hSoundHandle;
    void *spTextureShaderTexture, *spTextureBlockOutTexture, *spTexturePaletteTexture, *pWornObject;
    TESEffectShader *pEffectData;
    void *pEffectShaderData, *spLastRootNode;
    float fAlphaTimer;
    virtual bool Init() throw();
private:
    void RequestTextures();
};
extern __declspec(thread) unsigned DAT_146a8c9c0;
struct MemoryContext {
    unsigned previous;
    MemoryContext(unsigned next) : previous(DAT_146a8c9c0) { DAT_146a8c9c0 = next; }
    ~MemoryContext() { DAT_146a8c9c0 = previous; }
};

// src: PC_PDB_2019 0x140c80350
bool ShaderReferenceEffect::Init() throw() {
    MemoryContext context(92);
    if (pController) {
        fAge = pController->methods->GetElapsedTime(pController);
        bFinished = !pController->methods->GetEffectPersists(pController);
        if (pController->methods->GetNoInitialFlare(pController))
            fAlphaTimer = 100.0f;
    }
    bool initialized = false;
    NiPointer<TESObjectREFR> sptarget;
    BSPointerHandleManagerInterface<TESObjectREFR, HandleManager>::GetSmartPointer(hTarget, sptarget);
    if (sptarget.pObject && pEffectData) {
        initialized = true;
        if (pEffectData->pAmbientSound && !sptarget.pObject->IsDisabled() && sptarget.pObject->Get3D()) {
            float distance = FUN_141ac9a70().GetListenerDistance(sptarget.pObject->location);
            FUN_141ac9a70().GetSoundHandle(hSoundHandle, *static_cast<BSISoundDescriptor*>(pEffectData->pAmbientSound), distance, 16, 0);
            hSoundHandle.SetObjectToFollow(sptarget.pObject->Get3D());
            hSoundHandle.Play();
        }
        RequestTextures();
        const char *model = pEffectData->Model.GetModel();
        if (model && *model)
            Particles.Load(pEffectData->Model.GetModel(), false);
    }
    return initialized;
}
}   // namespace f4m_140c80350

// @f4 0x140c80ae0
namespace f4m_140c80ae0 {
struct ShaderReferenceEffect;
class NiAVObject;
class BSEffectShaderData;

class BSMagicShaderParticles
{
public:
	char pad00[0x10];
	bool bHasData; // +0x10
	char pad11[0xf];

	void Remove();
};

class TESEffectShader
{
public:
	void StopEffectShader(NiAVObject* apObject, BSEffectShaderData* apEffectShaderData);
};

class TESObjectREFR;

class NiRefObject
{
public:
	virtual void vf0();
	virtual void DeleteThis();
	int m_uiRefCount; // +0x8
};

struct ShaderReferenceEffect
{
	virtual void vf0();
	virtual void vf1();
	virtual void vf2();
	virtual void vf3();
	virtual void vf4();
	virtual void vf5();
	virtual void vf6();
	virtual void vf7();
	virtual void vf8();
	virtual void vf9();
	virtual void vf10();
	virtual void vf11();
	virtual void vf12();
	virtual void vf13();
	virtual void vf14();
	virtual void vf15();
	virtual void vf16();
	virtual void vf17();
	virtual void vf18();
	virtual void vf19();
	virtual void vf20();
	virtual void vf21();
	virtual void vf22();
	virtual void vf23();
	virtual void vf24();
	virtual void vf25();
	virtual void vf26();
	virtual void vf27();
	virtual void vf28();
	virtual void vf29();
	virtual void vf30();
	virtual void vf31();
	virtual void vf32();
	virtual void vf33();
	virtual void vf34();
	virtual void vf35();
	virtual void vf36();
	virtual void vf37();
	virtual void vf38();
	virtual void vf39();
	virtual void vf40();
	virtual void vf41();
	virtual void vf42();
	virtual void vf43();
	virtual void vf44();
	virtual void vf45();
	virtual void vf46();
	virtual void vf47();
	virtual void vf48();
	virtual void vf49();
	virtual void vf50();
	virtual void vf51();
	virtual void vf52();
	virtual void vf53();
	virtual void vf54();
	virtual void vf55();
	virtual void vf56();
	virtual void vf57();
	virtual void vf58();
	virtual void Suspend();
	virtual void vf60();
	virtual void vf61();
	virtual void vf62();
	virtual void vf63();
	virtual void vf64();
	virtual NiAVObject* GetAttachRoot();
	char pad8[0x30];
	unsigned int hTarget; // +0x38
	char pad3c[0xc];
	BSMagicShaderParticles Particles; // +0x48
	char pad68[0x88];
	TESEffectShader* pEffectData; // +0xf0
	BSEffectShaderData* pEffectShaderData; // +0xf8
	char pad100[0x18];
	unsigned int uiFlags; // +0x118
};

struct BSHandleRefObject
{
	char pad0[0x8];
	int m_uiRefCount; // +0x8
};

struct TESObjectREFR
{
	char pad0[0x10];
	unsigned int m_uiObjectFlags; // +0x10
	char pad14[0xc];
	BSHandleRefObject refObject; // +0x20
};

struct BSPointerHandleSmartPointer
{
	TESObjectREFR* ptr;
};

bool FUN_14000ac90(unsigned int* aHandle, BSPointerHandleSmartPointer& spSmartPointerOut); // BSPointerHandleManagerInterface<TESObjectREFR,HandleManager>::GetSmartPointer

// src: PC_PDB_2019 0x140c80ae0
void ShaderReferenceEffect::Suspend(void)
{
	BSPointerHandleSmartPointer sptarget;
	int handle;
	if ((((unsigned char)(this->uiFlags >> 5) & 1)) == 0)
	{
		this->uiFlags = this->uiFlags | 0x20;
		if (this->pEffectData != 0 && this->pEffectShaderData != 0)
		{
			unsigned int value2 = this->hTarget;
			sptarget.ptr = 0;
			handle = value2;
			FUN_14000ac90((unsigned int*)&handle, sptarget);
			TESObjectREFR* ref = sptarget.ptr;
			if (sptarget.ptr != 0)
			{
				TESObjectREFR* value8 = sptarget.ptr;
				if ((((unsigned char)(sptarget.ptr->m_uiObjectFlags >> 11) & 1)) == 0)
				{
					TESObjectREFR* value7 = sptarget.ptr;
					if ((((unsigned char)(sptarget.ptr->m_uiObjectFlags >> 5) & 1)) == 0)
					{
						TESObjectREFR* value4 = sptarget.ptr;
						NiAVObject* root = this->GetAttachRoot();
						this->pEffectData->StopEffectShader(root, this->pEffectShaderData);
						value7 = value4;
					}
					value8 = value7;
				}
				ref = value8;
			}
			if (this->Particles.bHasData != 0)
			{
				this->Particles.Remove();
			}
			if (ref != 0)
			{
				BSHandleRefObject* object = &ref->refObject;
				long result5 = _InterlockedExchangeAdd((long*)&object->m_uiRefCount, -1);
				if (((result5 - 1) & 0x3ff) == 0)
				{
					((NiRefObject*)object)->DeleteThis();
				}
			}
		}
	}
}
}   // namespace f4m_140c80ae0

// @f4 0x140c80bd0
namespace f4m_140c80bd0 {
class NiNode;
class NiAVObject {
public:
	virtual ~NiAVObject();
	virtual void DeleteThis();
	virtual const void* GetRTTI() const;
	virtual NiNode* IsNode();
	virtual const NiNode* IsNode() const;
};
class BSEffectShaderData;
class TESObjectCELL;
class TESObjectREFR;

static __forceinline bool TestFlagBit(unsigned int value, unsigned int bit) { return (value >> bit) & 1; }

class BSHandleRefObject {
public:
	virtual void Reserved0();
	virtual void DeleteThis();
	volatile long m_uiRefCount;
};

class TESObjectREFR {
public:
	char pad0[0x10];
	unsigned int uiFlags;
	bool IsDeleted() const { return (uiFlags >> 5) & 1; }
	bool IsDisabled() const { return (uiFlags >> 11) & 1; }
	char pad1[0xc];
	BSHandleRefObject refObject;
	char pad2[0x88];
	TESObjectCELL* pParentCell;
};

struct EffectShaderData {
	char pad[0xa4];
	unsigned char ucBoneDepth;
};

class TESEffectShader {
public:
	char pad[0x50];
	EffectShaderData Data;
};

class BSMagicShaderParticles {
public:
	char pad[0x10];
	bool bHasData;
	char padTail[0xf];
};

struct BSPointerHandleSmartPointer {
	TESObjectREFR* ptr;
};

bool __declspec(noalias) BSPointerHandleManagerInterface_GetSmartPointer(const unsigned int* aHandle, BSPointerHandleSmartPointer& spSmartPointerOut); // 0x14000ac90
void TESObjectCELL_AttachReference3D(TESObjectCELL* cell, TESObjectREFR* apRef, bool abOnTop, bool abQueueAttach); // 0x1403e0090
void TESEffectShader_StartEffectShader(TESEffectShader* shader, NiAVObject* apObject, BSEffectShaderData* apEffectShaderData, bool abBloodGeometry); // 0x140311af0
void BSMagicShaderParticles_Apply(BSMagicShaderParticles* particles, NiNode* apNode, unsigned int auiBoneDepth); // 0x1401cc790

class ReferenceEffect {
public:
	virtual void vf0();
	virtual void vf1();
	virtual void vf2();
	virtual void vf3();
	virtual void vf4();
	virtual void vf5();
	virtual void vf6();
	virtual void vf7();
	virtual void vf8();
	virtual void vf9();
	virtual void vf10();
	virtual void vf11();
	virtual void vf12();
	virtual void vf13();
	virtual void vf14();
	virtual void vf15();
	virtual void vf16();
	virtual void vf17();
	virtual void vf18();
	virtual void vf19();
	virtual void vf20();
	virtual void vf21();
	virtual void vf22();
	virtual void vf23();
	virtual void vf24();
	virtual void vf25();
	virtual void vf26();
	virtual void vf27();
	virtual void vf28();
	virtual void vf29();
	virtual void vf30();
	virtual void vf31();
	virtual void vf32();
	virtual void vf33();
	virtual void vf34();
	virtual void vf35();
	virtual void vf36();
	virtual void vf37();
	virtual void vf38();
	virtual void vf39();
	virtual void vf40();
	virtual void vf41();
	virtual void vf42();
	virtual void vf43();
	virtual void vf44();
	virtual void vf45();
	virtual void vf46();
	virtual void vf47();
	virtual void vf48();
	virtual void vf49();
	virtual void vf50();
	virtual void vf51();
	virtual void vf52();
	virtual void vf53();
	virtual void vf54();
	virtual void vf55();
	virtual void vf56();
	virtual void vf57();
	virtual void vf58();
	virtual void vf59();
	virtual void Resume();
	virtual void vf61();
	virtual void vf62();
	virtual void vf63();
	virtual void vf64();
	virtual NiAVObject* GetAttachRoot();

	char pad0[0x30];
	unsigned int hTarget;
	char pad1[0xc];
};

struct ShaderReferenceEffect : ReferenceEffect {
	BSMagicShaderParticles Particles;
	char pad2[0x88];
	TESEffectShader* pEffectData;
	BSEffectShaderData* pEffectShaderData;
	char pad3[0x18];
	unsigned int uiFlags;

	virtual void Resume();
};

// src: PC_PDB_2019 0x140c80bd0
void ShaderReferenceEffect::Resume(void)
{
	unsigned int flags = this->uiFlags;
	if (!TestFlagBit(flags, 5))
		return;
	flags &= ~0x20u;
	this->uiFlags = flags;
	if (!this->pEffectData || !this->pEffectShaderData)
		return;

	NiAVObject* pattachRoot = this->GetAttachRoot();
	BSPointerHandleSmartPointer sptarget = { 0 };
	unsigned int handle = this->hTarget;
	BSPointerHandleManagerInterface_GetSmartPointer(&handle, sptarget);
	TESObjectREFR* ref = sptarget.ptr;
	if (ref && !ref->IsDisabled() && !ref->IsDeleted())
		TESEffectShader_StartEffectShader(this->pEffectData, pattachRoot, this->pEffectShaderData, false);

	if (this->Particles.bHasData && pattachRoot) {
		unsigned int shaderFlags = this->pEffectData->Data.ucBoneDepth;
		BSMagicShaderParticles_Apply(&this->Particles, pattachRoot->IsNode(), shaderFlags);
		if (ref && ref->pParentCell)
			TESObjectCELL_AttachReference3D(ref->pParentCell, ref, false, true);
	}
	if (ref) {
		BSHandleRefObject* object = &ref->refObject;
		if (((_InterlockedExchangeAdd(&object->m_uiRefCount, -1) - 1) & 0x3ff) == 0)
			object->DeleteThis();
	}
}
}   // namespace f4m_140c80bd0

// @f4 0x140c80f70
namespace f4m_140c80f70 {
class BSMagicShaderParticles
{
public:
	class NiNode* QParticleRoot() const;
};

class NiNode;
class NiAVObject;

class ShaderReferenceEffect
{
public:
	virtual NiAVObject* Get3D() const;

	char pad08[0x40];
	BSMagicShaderParticles Particles;
};

// src: PC_PDB_2019 0x140c80f70
NiAVObject* ShaderReferenceEffect::Get3D() const
{
	return (NiAVObject*)this->Particles.QParticleRoot();
}
}   // namespace f4m_140c80f70

// @f4 0x140c80f80
namespace f4m_140c80f80 {
class NiAVObject;
class ReferenceEffect;

class ReferenceEffect
{
public:
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual void v06();
	virtual void v07();
	virtual void v08();
	virtual void v09();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual NiAVObject* IsNiTriBasedGeom();
};

class ShaderReferenceEffect
{
public:
	virtual NiAVObject* GetAttachRoot();

	void* unk08;
	void* unk10;
	void* unk18;
	void* unk20;
	void* unk28;
	ReferenceEffect* pController;   // 0x30
	char pad38[0xe0];
	unsigned int uiFlags;   // 0x118

	bool IsDetached() const { return (uiFlags >> 6) & 1; }

	NiAVObject* ReferenceEffect_GetAttachRoot(); // 0x140c7c630 ReferenceEffect::GetAttachRoot
};

// src: PC_PDB_2019 0x140c80f80
NiAVObject* ShaderReferenceEffect::GetAttachRoot()
{
	NiAVObject* presult = this->pController ? this->pController->IsNiTriBasedGeom() : 0;
	if (!presult && !this->IsDetached())
		presult = this->ReferenceEffect_GetAttachRoot();
	return presult;
}
}   // namespace f4m_140c80f80

// @f4 0x140c80fe0
namespace f4m_140c80fe0 {
class TESForm
{
public:
    virtual ~TESForm();

    uint8_t pad08[0x20 - 0x08];
};

class TESBoundObject : public TESForm
{
};

class TESEffectShader : public TESForm
{
};

// src: PC_PDB_2019 (BGSSaveGameBuffer)
class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();

    void SaveFormID(const TESForm* form, uint32_t flags);
    void SaveVariableSizedValue(uint32_t value);
    void SaveDataEndian(const void* data, uint32_t size, uint32_t elementSize, uint32_t flags);

    // writes count copies of value; values wider than 16 bytes go through SaveDataEndian
    template <class T>
    __forceinline void Write(const T& value, uint32_t count = 1)
    {
        for (uint32_t i = 0; i < count; ++i) {
            if (sizeof(T) > 16) {
                SaveDataEndian(&value, sizeof(T), sizeof(T), 0);
            } else {
                WriteValue(value);
            }
        }
    }

    // copies one value into the buffer
    template <class T>
    void WriteValue(T value)
    {
        const uint32_t size = m_size + sizeof(T);
        if (size > m_capacity)
            ExpandBuffer(size);
        *(T*)(m_buffer + m_size) = value;
        m_size = size;
    }

protected:
    void ExpandBuffer(uint32_t size);

public:
    char* m_buffer;         // 08
    uint32_t m_capacity;    // 10
    uint32_t m_size;        // 14
};


// src: RTTI (ReferenceEffect)
class ReferenceEffect
{
public:
    virtual ~ReferenceEffect();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);    // slot 48

    uint8_t pad08[0x48 - 0x08];
};

// src: PC_PDB_2019 (ShaderReferenceEffect)
class ShaderReferenceEffect : public ReferenceEffect
{
public:
    virtual void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);

    uint8_t pad48[0xe8 - 0x48];
    TESBoundObject* pWornObject;        // e8
    TESEffectShader* pEffectData;       // f0
    void* pEffectShaderData;            // f8
    void* spLastRootNode;               // 100
    float fAlphaTimer;                  // 108
    float fAddonAlpha;                  // 10c
    float fAddonScale;                  // 110
    float fEffectShaderAge;             // 114
    uint32_t uiFlags;                   // 118
    uint32_t uiPushCount;               // 11c
};

// src: PC_PDB_2019 0x140c80fe0
void ShaderReferenceEffect::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer)
{
    ReferenceEffect::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->Write(fAlphaTimer);
    apSaveGameBuffer->Write(fAddonAlpha);
    apSaveGameBuffer->Write(fAddonScale);
    apSaveGameBuffer->Write(fEffectShaderAge);
    apSaveGameBuffer->Write(uiFlags);
    apSaveGameBuffer->SaveFormID(pWornObject, 0);
    apSaveGameBuffer->SaveFormID(pEffectData, 0);
    apSaveGameBuffer->Write(uiPushCount);
}
}   // namespace f4m_140c80fe0

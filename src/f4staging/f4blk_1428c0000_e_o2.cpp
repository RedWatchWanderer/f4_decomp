// src/f4staging/f4blk_1428c0000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"

// @f4 0x1428ce030
namespace f4m_1428ce030 {
// Per-thread renderer shader state (at +0x1B70 of the renderer state block).
struct ShaderState {
    uint32_t unk000;
    uint32_t unk004;
    uint32_t dirtyFlags;      // 0x008
    uint32_t unk00C;
    uint32_t unk010;
    uint32_t unk014;
    uint32_t unk018;
    uint32_t unk01C;
    uint32_t unk020;
    uint32_t unk024;
    uint32_t unk028;
    uint32_t unk02C;
    uint32_t unk030;
    uint32_t unk034;
    uint32_t unk038;
    uint32_t unk03C;
    uint32_t unk040;
    uint32_t unk044;
    uint32_t unk048;
    uint32_t unk04C;
    uint32_t unk050;
    uint32_t unk054;
    uint32_t unk058;
    uint32_t unk05C;
    uint32_t unk060;
    uint32_t unk064;
    uint32_t unk068;
    uint32_t unk06C;
    uint32_t unk070;
    uint32_t unk074;
    uint32_t unk078;
    uint32_t unk07C;
    uint32_t unk080;
    uint32_t unk084;
    uint32_t unk088;
    uint32_t unk08C;
    uint32_t unk090;
    uint32_t unk094;
    uint32_t unk098;
    uint32_t unk09C;
    uint32_t unk0A0;
    uint32_t unk0A4;
    uint32_t unk0A8;
    uint32_t unk0AC;
    uint32_t unk0B0;
    uint32_t unk0B4;
    uint32_t unk0B8;
    uint32_t unk0BC;
    uint32_t unk0C0;
    uint32_t unk0C4;
    uint32_t unk0C8;
    uint32_t unk0CC;
    uint32_t unk0D0;
    uint32_t unk0D4;
    uint32_t unk0D8;
    uint32_t addressMode[16]; // 0x0DC
    uint32_t filterMode[16];  // 0x11C
};

extern __declspec(thread) uint8_t* DAT_146a8cb20;
extern uint8_t* DAT_1461ddc68;

// The calling thread's state, or the default one.
inline ShaderState* GetShaderState()
{
    uint8_t* state = DAT_146a8cb20;
    if (state)
        return reinterpret_cast<ShaderState*>(state + 0x1B70);
    return reinterpret_cast<ShaderState*>(DAT_1461ddc68 + 0x1B70);
}

struct RendererInterface {
    void FUN_1428ce030(uint32_t slot, uint32_t address, uint32_t filter);
};

// Sets a sampler slot's two modes, marking the slot dirty when either changes.
void RendererInterface::FUN_1428ce030(uint32_t slot, uint32_t address, uint32_t filter)
{
    ShaderState* state = GetShaderState();
    if (state->addressMode[slot] != address) {
        state->addressMode[slot] = address;
        state->dirtyFlags |= 1 << slot;
    }
    if (state->filterMode[slot] != filter) {
        state->filterMode[slot] = filter;
        state->dirtyFlags |= 1 << slot;
    }
}
}   // namespace f4m_1428ce030

// @f4 0x1428ce190
namespace f4m_1428ce190 {
class ImageSpaceEffect;
class ImageSpaceEffectParam;
class ImageSpaceTexture;

struct EffectInput
{
	unsigned int object;
	int arg;
};

template<typename T>
class NiTPrimitiveArray
{
public:
	void* vtbl;
	T* base;
	unsigned short maxSize;
	unsigned short size;
	unsigned short esize;
	unsigned short growBy;
};

class ImageSpaceEffect
{
public:
	virtual ~ImageSpaceEffect();

	bool bIsActive;
	bool bParamsChanged;
	char pad0A[6];
	NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
	NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
	NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
	NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
	NiTPrimitiveArray<EffectInput*> pEffectInputs;
	NiTPrimitiveArray<int*> pEffectOutput;
	bool bIsComputeShader;
	char padA1[3];
	unsigned int iNbOutput;
	bool bUseDynamicResolution;
};

extern unsigned char DAT_143086cb0[];
extern unsigned char DAT_14309dd18[];
extern unsigned char DAT_14309dd38[];
extern unsigned char DAT_14309dd58[];
extern unsigned char DAT_14309dd78[];
extern unsigned char DAT_14309dd98[];
extern unsigned char DAT_1438cc980[];
extern unsigned char DAT_1438cce00[];
void _NiFree(void* pvMem);

struct MemoryManagerAccess : ::MemoryManager
{
	using ::MemoryManager::UpdateInitState;
};

// src: PC_PDB_2019 0x1428ce190
ImageSpaceEffect::~ImageSpaceEffect()
{
	__int64 value;
	unsigned int index;
	__int64 ptr;
	__int64 value2;
	unsigned int index2;
	__int64 ptr2;
	__int64 value3;
	unsigned int value4;
	__int64 value5;
	__int64 value6;
	__int64 value7;
	__int64 value8;
	__int64 value9;
	__int64 value10;
	value = (__int64)DAT_14309dd98;
	*(__int64*)this = value;
	index = 0;
	if (0 < this->pEffectInputs.size) {
		do {
			ptr = (__int64)index << 3;
			value2 = *(__int64*)((char*)ptr + (__int64)this->pEffectInputs.base);
			if (value2 != 0) {
				if (*(int*)DAT_1438cce00 != 2) {
					MemoryManagerAccess::UpdateInitState((char*)DAT_1438cc980, (unsigned int*)DAT_1438cce00);
				}
				((MemoryManager*)DAT_1438cc980)->Deallocate((void*)value2, false);
				if (index >= this->pEffectInputs.size) {
					this->pEffectInputs.size = (unsigned short)(index + 1);
					goto done;
				}
				if (*(__int64*)((char*)ptr + (__int64)this->pEffectInputs.base) != 0) {
					this->pEffectInputs.esize += (unsigned short)65535;
				}
				done:
				*(__int64*)((char*)ptr + (__int64)this->pEffectInputs.base) = 0;
			}
			value = (unsigned int)this->pEffectInputs.size;
			++index;
		} while (index < (unsigned int)value);
	}
	index2 = 0;
	if (0 < this->pEffectOutput.size) {
		do {
			ptr2 = (__int64)index2 << 3;
			value3 = *(__int64*)((char*)ptr2 + (__int64)this->pEffectOutput.base);
			if (value3 != 0) {
				if (*(int*)DAT_1438cce00 != 2) {
					MemoryManagerAccess::UpdateInitState((char*)DAT_1438cc980, (unsigned int*)DAT_1438cce00);
				}
				((MemoryManager*)DAT_1438cc980)->Deallocate((void*)value3, false);
				if (index2 >= this->pEffectOutput.size) {
					this->pEffectOutput.size = (unsigned short)(index2 + 1);
					goto done2;
				}
				if (*(__int64*)((char*)ptr2 + (__int64)this->pEffectOutput.base) != 0) {
					this->pEffectOutput.esize += (unsigned short)65535;
				}
				done2:
				*(__int64*)((char*)ptr2 + (__int64)this->pEffectOutput.base) = 0;
			}
			value4 = this->pEffectOutput.size;
			++index2;
		} while (index2 < value4);
	}
	value5 = (__int64)this->pEffectOutput.base;
	this->pEffectOutput.vtbl = (void*)DAT_14309dd78;
	_NiFree((void*)value5);
	value6 = (__int64)this->pEffectInputs.base;
	this->pEffectInputs.vtbl = (void*)DAT_14309dd58;
	_NiFree((void*)value6);
	value7 = (__int64)this->pVSTextures.base;
	this->pVSTextures.vtbl = (void*)DAT_14309dd38;
	_NiFree((void*)value7);
	value8 = (__int64)this->pTextures.base;
	this->pTextures.vtbl = (void*)DAT_14309dd38;
	_NiFree((void*)value8);
	value9 = (__int64)this->pEffectParamList.base;
	this->pEffectParamList.vtbl = (void*)DAT_14309dd18;
	_NiFree((void*)value9);
	value10 = (__int64)this->pEffectList.base;
	this->pEffectList.vtbl = (void*)DAT_143086cb0;
	_NiFree((void*)value10);
}
}   // namespace f4m_1428ce190

// @f4 0x1428ce3a0
namespace f4m_1428ce3a0 {
extern unsigned DAT_1467347b4;                // _tls_index  // src: PDB 1.10.155
extern __declspec(thread) int DAT_146a8c9c0;  // render-pass marker  // src: PDB 1.10.155

struct ImageSpaceEffect;
struct ImageSpaceEffectVtbl;
struct ImageSpaceEffectParam;
struct BSTriShape;

// NiTArray layout  // src: PDB 1.10.155
template <typename T>
struct NiTArray
{
    void* vftable;              // +0
    T** m_pBase;                // +8
    unsigned short m_usMaxSize; // +0x10
    unsigned short m_usSize;    // +0x12
    unsigned short m_usESize;   // +0x14
    unsigned short m_usGrowBy;  // +0x16
};

// ImageSpaceEffect  // src: PDB 1.10.155
struct ImageSpaceEffect
{
    ImageSpaceEffectVtbl* vftable;                    // +0
    bool bIsActive;                                   // +8
    bool bParamsChanged;                              // +9
    char pad0[6];                                     // +0xA
    NiTArray<ImageSpaceEffect> pEffectList;           // +0x10
    NiTArray<ImageSpaceEffectParam> pEffectParamList; // +0x28
    NiTArray<void> pTextures;                         // +0x40
    NiTArray<void> pVSTextures;                       // +0x58
    NiTArray<void> pEffectInputs;                     // +0x70
    NiTArray<void> pEffectOutput;                     // +0x88
    bool bIsComputeShader;                            // +0xA0

    void Render(BSTriShape* apGeometry, ImageSpaceEffectParam* apParam);
};

// vtable layout  // src: RTTI
struct ImageSpaceEffectVtbl
{
    void (*destructor)(ImageSpaceEffect*, int);                                     // +0x00
    void (*Render)(ImageSpaceEffect*, BSTriShape*, ImageSpaceEffectParam*);        // +0x08
    void (*Dispatch)(ImageSpaceEffect*, ImageSpaceEffectParam*, bool, int, void*); // +0x10
    void* slot18;                                                                   // +0x18
    void* slot20;                                                                   // +0x20
    void (*BorrowTextures)(ImageSpaceEffect*, ImageSpaceEffectParam*);             // +0x28
    void (*ReturnTextures)(ImageSpaceEffect*);                                     // +0x30
    void* slot38;                                                                   // +0x38
    void* slot40;                                                                   // +0x40
    void (*UpdateParams)(ImageSpaceEffect*, ImageSpaceEffectParam*);               // +0x48
    void (*SetRenderStates)(ImageSpaceEffect*, ImageSpaceEffectParam*);            // +0x50
    void (*RestoreRenderStates)(ImageSpaceEffect*, ImageSpaceEffectParam*);        // +0x58
};

extern void FUN_1428ce4e0(ImageSpaceEffect* apEffect);                         // AcquireRenderTargets  // src: PDB 1.10.155
extern void FUN_1428ce5d0(ImageSpaceEffect* apEffect);                         // ReleaseRenderTargets  // src: PDB 1.10.155
extern void FUN_1428ce670(ImageSpaceEffect* apEffect, unsigned int auiIndex);  // ApplyEffectTextures  // src: PDB 1.10.155

// Saves and sets the thread-local render marker for the duration of the render.
struct RenderMarkerGuard
{
    int saved;
    RenderMarkerGuard() : saved(DAT_146a8c9c0) { DAT_146a8c9c0 = 31; }
};

// ImageSpaceEffect::Render  // src: PDB 1.10.155
void ImageSpaceEffect::Render(BSTriShape* apGeometry, ImageSpaceEffectParam* apParam)
{
    RenderMarkerGuard guard;
    unsigned int i;
    __int64 v9;
    ImageSpaceEffectParam* effectParam;
    ImageSpaceEffect* effect;

    this->vftable->BorrowTextures(this, apParam);
    FUN_1428ce4e0(this);

    for (i = 0; i < this->pEffectList.m_usSize; ++i)
    {
        FUN_1428ce670(this, i);
        this->vftable->UpdateParams(this, apParam);

        v9 = i;
        effectParam = this->pEffectParamList.m_pBase[v9];
        this->vftable->SetRenderStates(this, effectParam);

        effect = this->pEffectList.m_pBase[v9];
        if (!effect->bIsComputeShader)
            effect->vftable->Render(effect, apGeometry, effectParam);
        else
            effect->vftable->Dispatch(effect, effectParam, false, 0, nullptr);

        this->vftable->RestoreRenderStates(this, effectParam);
    }

    FUN_1428ce5d0(this);
    this->vftable->ReturnTextures(this);
    DAT_146a8c9c0 = guard.saved;
}
}   // namespace f4m_1428ce3a0

// @f4 0x1428ce4d0
namespace f4m_1428ce4d0 {
class ImageSpaceEffectParam;

class ImageSpaceEffect {
public:
    struct EffectDesc;
    virtual void Dispatch(ImageSpaceEffectParam*, bool, unsigned int, EffectDesc*);
};

// src: PC_PDB_2019 0x1428ce4d0
void ImageSpaceEffect::Dispatch(ImageSpaceEffectParam* /*__formal*/, bool /*__formal*/, unsigned int /*__formal*/, EffectDesc* /*__formal*/)
{
}
} // namespace f4m_1428ce4d0

// @f4 0x1428ce4e0
namespace f4m_1428ce4e0 {
class ImageSpaceEffect;
class ImageSpaceEffectParam;
class ImageSpaceTexture;

struct EffectInput
{
	unsigned int object;
	int arg;
};

template<typename T>
class NiTPrimitiveArray
{
public:
	void* vtbl;
	T* base;
	unsigned short maxSize;
	unsigned short size;
	unsigned short esize;
	unsigned short growBy;
};

class ImageSpaceTexture
{
public:
	char pad00[0x10];
	int iRenderTarget;
	int iDepthBuffer;
	int iStencilBuffer;
	char pad1C[8];
	bool AcquiredTarget;
};

class BSGraphics
{
public:
	class RenderTargetManager
	{
	public:
		bool QIsAcquiredRenderTarget(int aRenderTarget) const;
		void AcquireRenderTarget(int aRenderTarget);
		bool QIsAcquiredDepthStencil(int aDepthStencilTarget) const;
		void AcquireDepthStencil(int aDepthTarget);
	};
};

class ImageSpaceEffect
{
public:
	char pad00[0x10];
	NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
	NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
	NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
	NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
	NiTPrimitiveArray<EffectInput*> pEffectInputs;
	NiTPrimitiveArray<int*> pEffectOutput;
	bool bIsComputeShader;
	char padA1[3];
	unsigned int iNbOutput;

	void AcquireRenderTargets();
};

extern BSGraphics::RenderTargetManager DAT_14384fd30;

// src: PC_PDB_2019 0x1428ce4e0
void ImageSpaceEffect::AcquireRenderTargets()
{
	unsigned int textureCount = this->pTextures.size;
	for (unsigned int i = 2; i < textureCount; ++i) {
		ImageSpaceTexture* ptexture = this->pTextures.base[i];
		if (ptexture->iRenderTarget >= 0) {
			bool done = !DAT_14384fd30.QIsAcquiredRenderTarget(ptexture->iRenderTarget);
			ptexture->AcquiredTarget = done;
			if (done)
				DAT_14384fd30.AcquireRenderTarget(ptexture->iRenderTarget);
		} else if (ptexture->iDepthBuffer >= 0) {
			bool done = !DAT_14384fd30.QIsAcquiredDepthStencil(ptexture->iDepthBuffer);
			ptexture->AcquiredTarget = done;
			if (done)
				DAT_14384fd30.AcquireDepthStencil(ptexture->iDepthBuffer);
		} else if (ptexture->iStencilBuffer >= 0) {
			bool done = !DAT_14384fd30.QIsAcquiredDepthStencil(ptexture->iStencilBuffer);
			ptexture->AcquiredTarget = done;
			if (done)
				DAT_14384fd30.AcquireDepthStencil(ptexture->iStencilBuffer);
		}
	}
}
}   // namespace f4m_1428ce4e0

// @f4 0x1428ce5d0
namespace f4m_1428ce5d0 {
class ImageSpaceEffect;
class ImageSpaceEffectParam;
class ImageSpaceTexture;

struct EffectInput
{
	unsigned int object;
	int arg;
};

template<typename T>
class NiTPrimitiveArray
{
public:
	void* vtbl;
	T* base;
	unsigned short maxSize;
	unsigned short size;
	unsigned short esize;
	unsigned short growBy;
};

class ImageSpaceTexture
{
public:
	char pad00[0x10];
	int iRenderTarget;
	int iDepthBuffer;
	int iStencilBuffer;
	char pad1C[8];
	bool AcquiredTarget;
};

class BSGraphics
{
public:
	class RenderTargetManager
	{
	public:
		void ReleaseRenderTarget(int aRenderTarget);
		void ReleaseDepthStencil(int aDepthTarget);
	};
};

class ImageSpaceEffect
{
public:
	char pad00[0x10];
	NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
	NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
	NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
	NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
	NiTPrimitiveArray<EffectInput*> pEffectInputs;
	NiTPrimitiveArray<int*> pEffectOutput;
	bool bIsComputeShader;
	char padA1[3];
	unsigned int iNbOutput;

	void ReleaseRenderTargets();
};

extern BSGraphics::RenderTargetManager DAT_14384fd30;

// src: PC_PDB_2019 0x1428ce5d0
void ImageSpaceEffect::ReleaseRenderTargets()
{
	unsigned int textureCount = this->pTextures.size;
	for (unsigned int i = 2; i < textureCount; ++i)
	{
		ImageSpaceTexture* ptexture = this->pTextures.base[i];
		if (ptexture->AcquiredTarget)
		{
			if (ptexture->iRenderTarget >= 0)
				DAT_14384fd30.ReleaseRenderTarget(ptexture->iRenderTarget);
			else if (ptexture->iDepthBuffer >= 0)
				DAT_14384fd30.ReleaseDepthStencil(ptexture->iDepthBuffer);
			else if (ptexture->iStencilBuffer >= 0)
				DAT_14384fd30.ReleaseDepthStencil(ptexture->iStencilBuffer);
		}
		ptexture->AcquiredTarget = false;
	}
}
}   // namespace f4m_1428ce5d0

// @f4 0x1428ce670
namespace f4m_1428ce670 {
class ImageSpaceEffect;
class ImageSpaceEffectParam;

class BSGraphics
{
public:
	enum TextureFilterMode : int;
};

template<typename T>
class NiTPrimitiveArray
{
public:
	void* vtbl;
	T* base;
	unsigned short maxSize;
	unsigned short size;
	unsigned short esize;
	unsigned short growBy;

	void SetAt(unsigned int index, T element)
	{
		if (index >= size)
		{
			size = (unsigned short)(index + 1);
			if (element != 0)
				++esize;
		}
		else if (element != 0)
		{
			if (base[index] == 0)
				++esize;
		}
		else if (base[index] != 0)
		{
			--esize;
		}
		base[index] = element;
	}
};

class ImageSpaceTexture
{
public:
	void SetFilterMode(BSGraphics::TextureFilterMode aiMode);
};

struct EffectInput
{
	unsigned int object;
	int arg;
};

class ImageSpaceEffect
{
public:
	char pad00[0x10];
	NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
	NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
	NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
	NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
	NiTPrimitiveArray<EffectInput*> pEffectInputs;
	NiTPrimitiveArray<int*> pEffectOutput;
	bool bIsComputeShader;
	char padA1[3];
	unsigned int iNbOutput;

	void ApplyEffectTextures(int aiEffectIndex);
};

// src: PC_PDB_2019 0x1428ce670
void ImageSpaceEffect::ApplyEffectTextures(int aiEffectIndex)
{
	ImageSpaceEffect* peffect = (ImageSpaceEffect*)this->pEffectList.base[(unsigned int)aiEffectIndex];
	EffectInput* piinputs = (EffectInput*)this->pEffectInputs.base[(unsigned int)aiEffectIndex];
	int* ioutputs = (int*)this->pEffectOutput.base[(unsigned int)aiEffectIndex];
	unsigned int ioutputcount = peffect->iNbOutput;
	int itexturecount = peffect->pTextures.maxSize;
	for (int i = ioutputcount; i < itexturecount; ++i)
	{
		EffectInput* link = &piinputs[i - ioutputcount];
		if ((int)link->object >= 0)
		{
			int arg = link->arg;
			ImageSpaceTexture* object = this->pTextures.base[link->object];
			peffect->pTextures.SetAt(i, object);
			if (object)
				object->SetFilterMode((BSGraphics::TextureFilterMode)arg);
		}
	}
	for (unsigned int i = 0; i < ioutputcount; ++i)
	{
		ImageSpaceTexture* object = this->pTextures.base[(unsigned int)ioutputs[i]];
		peffect->pTextures.SetAt(i, object);
		if (object)
			object->SetFilterMode((BSGraphics::TextureFilterMode)0);
	}
}
}   // namespace f4m_1428ce670

// @f4 0x1428ce7e0
namespace f4m_1428ce7e0 {
struct ImageSpaceEffect;
struct ImageSpaceEffectParam;
struct ImageSpaceTexture;
struct EffectInput;

// Fixed-size array of pointers the engine manages itself.  src: PDB 1.10.155
template <class T>
struct NiTPrimitiveArray {
    void* vftable;
    T* data;
    uint16_t maxSize;
    uint16_t size;
    uint16_t elementSize;
    uint16_t pad;
};

// One image-space post process pass and the render targets it feeds.  src: PDB 1.10.155
struct ImageSpaceEffect {
    void* vftable;
    bool bIsActive;
    bool bParamsChanged;
    char pad[6];
    NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
    NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
    NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
    NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
    NiTPrimitiveArray<EffectInput*> pEffectInputs;
    NiTPrimitiveArray<int*> pEffectOutput;
    bool bIsComputeShader;
    unsigned int iNbOutput;
    bool bUseDynamicResolution;

    void SetEffectCount(unsigned int aiCount);  // src: PDB 1.10.155
};

void FUN_1428d0140(NiTPrimitiveArray<ImageSpaceEffect*>* pList, unsigned int aiCount);
void FUN_1428d0230(NiTPrimitiveArray<ImageSpaceEffectParam*>* pList, unsigned int aiCount);
void FUN_1428d0050(NiTPrimitiveArray<EffectInput*>* pList, unsigned int aiCount);
void FUN_1428cff60(NiTPrimitiveArray<int*>* pList, unsigned int aiCount);

// Resizes every per-pass array of this effect to the new pass count.
void ImageSpaceEffect::SetEffectCount(unsigned int aiCount)
{
    FUN_1428d0140(&pEffectList, aiCount);
    FUN_1428d0230(&pEffectParamList, aiCount);
    FUN_1428d0050(&pEffectInputs, aiCount);
    FUN_1428cff60(&pEffectOutput, aiCount);
}
}   // namespace f4m_1428ce7e0

// @f4 0x1428ce830
namespace f4m_1428ce830 {
class ImageSpaceEffect;
class ImageSpaceEffectParam;
class ImageSpaceTexture;

struct EffectInput
{
	unsigned int object;
	int arg;
};

template<typename T>
class NiTPrimitiveArray
{
public:
	void* vtbl;
	T* base;
	unsigned short maxSize;
	unsigned short size;
	unsigned short esize;
	unsigned short growBy;

	void SetAt(unsigned int index, T element)
	{
		if (index >= size)
		{
			size = (unsigned short)(index + 1);
			if (element != 0)
				++esize;
		}
		else if (element != 0)
		{
			if (base[index] == 0)
				++esize;
		}
		else if (base[index] != 0)
		{
			--esize;
		}
		base[index] = element;
	}
};

class ImageSpaceEffect
{
public:
	char pad00[0x10];
	NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
	NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
	NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
	NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
	NiTPrimitiveArray<EffectInput*> pEffectInputs;
	NiTPrimitiveArray<int*> pEffectOutput;
	bool bIsComputeShader;
	char padA1[3];
	unsigned int iNbOutput;

	void SetEffect(int aiEffectIndex, ImageSpaceEffect* apEffect, ImageSpaceEffectParam* apParam, int aiOutput);
};

extern unsigned char DAT_1438cc980[];
extern int DAT_1438cce00;

struct MemoryManagerAccess : ::MemoryManager
{
	using ::MemoryManager::UpdateInitState;
};

// src: PC_PDB_2019 0x1428ce830
void ImageSpaceEffect::SetEffect(int aiEffectIndex, ImageSpaceEffect* apEffect, ImageSpaceEffectParam* apParam, int aiOutput)
{
	this->pEffectList.SetAt(aiEffectIndex, apEffect);
	this->pEffectParamList.SetAt(aiEffectIndex, apParam);
	int* piOutputTex = (int*)this->pEffectOutput.base[(unsigned int)aiEffectIndex];
	if (piOutputTex == 0)
	{
		if (DAT_1438cce00 != 2)
			MemoryManagerAccess::UpdateInitState((char*)DAT_1438cc980, (unsigned int*)&DAT_1438cce00);
		piOutputTex = (int*)((MemoryManager*)DAT_1438cc980)->Allocate(0x10, 0, false);
	}
	*piOutputTex = aiOutput;
	this->pEffectOutput.SetAt(aiEffectIndex, piOutputTex);
	apEffect->iNbOutput = 1;
}
}   // namespace f4m_1428ce830

// @f4 0x1428ce990
namespace f4m_1428ce990 {
class ImageSpaceEffect;
class ImageSpaceEffectParam;
class ImageSpaceTexture;

struct EffectInput
{
	unsigned int object;
	int arg;
};

template<typename T>
class NiTPrimitiveArray
{
public:
	void* vtbl;
	T* base;
	unsigned short maxSize;
	unsigned short size;
	unsigned short esize;
	unsigned short growBy;

	void SetAt(unsigned int index, T element)
	{
		if (index >= size)
		{
			size = (unsigned short)(index + 1);
			if (element != 0)
				++esize;
		}
		else if (element != 0)
		{
			if (base[index] == 0)
				++esize;
		}
		else if (base[index] != 0)
		{
			--esize;
		}
		base[index] = element;
	}
};

class ImageSpaceEffect
{
public:
	char pad00[0x10];
	NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
	NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
	NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
	NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
	NiTPrimitiveArray<EffectInput*> pEffectInputs;
	NiTPrimitiveArray<int*> pEffectOutput;
	bool bIsComputeShader;
	char padA1[3];
	unsigned int iNbOutput;

	void SetEffect(int aiEffectIndex, ImageSpaceEffect* apEffect, ImageSpaceEffectParam* apParam, int aiOutput1, int aiOutput2);
};

extern unsigned char DAT_1438cc980[];
extern int DAT_1438cce00;

struct MemoryManagerAccess : ::MemoryManager
{
	using ::MemoryManager::UpdateInitState;
};

// src: PC_PDB_2019 0x1428ce990
void ImageSpaceEffect::SetEffect(int aiEffectIndex, ImageSpaceEffect* apEffect, ImageSpaceEffectParam* apParam, int aiOutput1, int aiOutput2)
{
	this->pEffectList.SetAt(aiEffectIndex, apEffect);
	this->pEffectParamList.SetAt(aiEffectIndex, apParam);
	int* piOutputTex = (int*)this->pEffectOutput.base[(unsigned int)aiEffectIndex];
	if (piOutputTex == 0)
	{
		if (DAT_1438cce00 != 2)
			MemoryManagerAccess::UpdateInitState((char*)DAT_1438cc980, (unsigned int*)&DAT_1438cce00);
		piOutputTex = (int*)((MemoryManager*)DAT_1438cc980)->Allocate(0x10, 0, false);
	}
	piOutputTex[0] = aiOutput1;
	piOutputTex[1] = aiOutput2;
	this->pEffectOutput.SetAt(aiEffectIndex, piOutputTex);
	apEffect->iNbOutput = 2;
}
}   // namespace f4m_1428ce990

// @f4 0x1428ceaf0
namespace f4m_1428ceaf0 {
class ImageSpaceEffect;
class ImageSpaceEffectParam;
class ImageSpaceTexture;

struct EffectInput
{
	unsigned int object;
	int arg;
};

template<typename T>
class NiTPrimitiveArray
{
public:
	void* vtbl;
	T* base;
	unsigned short maxSize;
	unsigned short size;
	unsigned short esize;
	unsigned short growBy;

	void SetAt(unsigned int index, T element)
	{
		if (index >= size)
		{
			size = (unsigned short)(index + 1);
			if (element != 0)
				++esize;
		}
		else if (element != 0)
		{
			if (base[index] == 0)
				++esize;
		}
		else if (base[index] != 0)
		{
			--esize;
		}
		base[index] = element;
	}
};

class ImageSpaceEffect
{
public:
	char pad00[0x10];
	NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
	NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
	NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
	NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
	NiTPrimitiveArray<EffectInput*> pEffectInputs;
	NiTPrimitiveArray<int*> pEffectOutput;
	bool bIsComputeShader;
	char padA1[3];
	unsigned int iNbOutput;

	void SetEffect(int aiEffectIndex, ImageSpaceEffect* apEffect, ImageSpaceEffectParam* apParam, int aiOutput1, int aiOutput2, int aiOutput3);
};

extern unsigned char DAT_1438cc980[];
extern int DAT_1438cce00;

struct MemoryManagerAccess : ::MemoryManager
{
	using ::MemoryManager::UpdateInitState;
};

// src: PC_PDB_2019 0x1428ceaf0
void ImageSpaceEffect::SetEffect(int aiEffectIndex, ImageSpaceEffect* apEffect, ImageSpaceEffectParam* apParam, int aiOutput1, int aiOutput2, int aiOutput3)
{
	this->pEffectList.SetAt(aiEffectIndex, apEffect);
	this->pEffectParamList.SetAt(aiEffectIndex, apParam);
	int* piOutputTex = (int*)this->pEffectOutput.base[(unsigned int)aiEffectIndex];
	if (piOutputTex == 0)
	{
		if (DAT_1438cce00 != 2)
			MemoryManagerAccess::UpdateInitState((char*)DAT_1438cc980, (unsigned int*)&DAT_1438cce00);
		piOutputTex = (int*)((MemoryManager*)DAT_1438cc980)->Allocate(0x10, 0, false);
	}
	piOutputTex[0] = aiOutput1;
	piOutputTex[1] = aiOutput2;
	piOutputTex[2] = aiOutput3;
	this->pEffectOutput.SetAt(aiEffectIndex, piOutputTex);
	apEffect->iNbOutput = 3;
}
}   // namespace f4m_1428ceaf0

// @f4 0x1428cec60
namespace f4m_1428cec60 {
class ImageSpaceEffect;
class ImageSpaceEffectParam;
class ImageSpaceTexture;

struct EffectInput
{
	unsigned int object;
	int arg;
};

template<typename T>
class NiTPrimitiveArray
{
public:
	void* vtbl;
	T* base;
	unsigned short maxSize;
	unsigned short size;
	unsigned short esize;
	unsigned short growBy;

	void SetAt(unsigned int index, T element)
	{
		if (index >= size)
		{
			size = (unsigned short)(index + 1);
			if (element != 0)
				++esize;
		}
		else if (element != 0)
		{
			if (base[index] == 0)
				++esize;
		}
		else if (base[index] != 0)
		{
			--esize;
		}
		base[index] = element;
	}
};

class ImageSpaceEffect
{
public:
	char pad00[0x10];
	NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
	NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
	NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
	NiTPrimitiveArray<ImageSpaceTexture*> pVSTextures;
	NiTPrimitiveArray<EffectInput*> pEffectInputs;
	NiTPrimitiveArray<int*> pEffectOutput;
	bool bIsComputeShader;
	char padA1[3];
	unsigned int iNbOutput;

	void SetEffect(int aiEffectIndex, ImageSpaceEffect* apEffect, ImageSpaceEffectParam* apParam, int aiOutput1, int aiOutput2, int aiOutput3, int aiOutput4);
};

extern unsigned char DAT_1438cc980[];
extern int DAT_1438cce00;

struct MemoryManagerAccess : ::MemoryManager
{
	using ::MemoryManager::UpdateInitState;
};

// src: PC_PDB_2019 0x1428cec60
void ImageSpaceEffect::SetEffect(int aiEffectIndex, ImageSpaceEffect* apEffect, ImageSpaceEffectParam* apParam, int aiOutput1, int aiOutput2, int aiOutput3, int aiOutput4)
{
	this->pEffectList.SetAt(aiEffectIndex, apEffect);
	this->pEffectParamList.SetAt(aiEffectIndex, apParam);
	int* piOutputTex = (int*)this->pEffectOutput.base[(unsigned int)aiEffectIndex];
	if (piOutputTex == 0)
	{
		if (DAT_1438cce00 != 2)
			MemoryManagerAccess::UpdateInitState((char*)DAT_1438cc980, (unsigned int*)&DAT_1438cce00);
		piOutputTex = (int*)((MemoryManager*)DAT_1438cc980)->Allocate(0x10, 0, false);
	}
	piOutputTex[0] = aiOutput1;
	piOutputTex[1] = aiOutput2;
	piOutputTex[2] = aiOutput3;
	piOutputTex[3] = aiOutput4;
	this->pEffectOutput.SetAt(aiEffectIndex, piOutputTex);
	apEffect->iNbOutput = 4;
}
}   // namespace f4m_1428cec60

// @f4 0x1428cedd0
namespace f4m_1428cedd0 {
class MemoryManager {
public:
    static void UpdateInitState(char* apInstanceBuffer, uint32_t* apuiInitFence);
    void* Allocate(uint64_t aSize, uint32_t auiAlignment, bool abAlignmentRequired);
};
extern "C" {
extern MemoryManager DAT_1438cc980;
extern uint32_t DAT_1438cce00;
}

namespace BSGraphics {
enum TextureFilterMode : int;
}

class ImageSpaceEffect {
public:
    struct EffectInput {
        int iTexIndex;
        int iFilterMode;
    };

    struct EffectInputArray {
        void* vftable;
        EffectInput** m_pBase;
        uint16_t m_usMaxSize;
        uint16_t m_usSize;
        uint16_t m_usESize;
        uint16_t m_usGrowBy;
    };

    char pad00[0x70];
    EffectInputArray pEffectInputs;

    // src: PC_PDB_2019 0x1428cedd0
    void SetEffectInputs(int aiEffectIndex, int aiInput1, BSGraphics::TextureFilterMode aiFilterMode1);
};

void ImageSpaceEffect::SetEffectInputs(int aiEffectIndex, int aiInput1, BSGraphics::TextureFilterMode aiFilterMode1)
{
    if (DAT_1438cce00 != 2U) {
        MemoryManager::UpdateInitState((char*)&DAT_1438cc980, &DAT_1438cce00);
    }
    EffectInput* piinputtex = (EffectInput*)DAT_1438cc980.Allocate(8, 0, false);
    void* rdx = piinputtex;
    *reinterpret_cast<uint32_t*>(piinputtex) = (uint32_t)aiInput1;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(piinputtex) + 4) = (uint32_t)aiFilterMode1;
    uint16_t cx = this->pEffectInputs.m_usSize;
    if ((uint32_t)aiEffectIndex >= cx) {
        this->pEffectInputs.m_usSize = static_cast<uint16_t>((uint32_t)aiEffectIndex + 1);
    } else {
        EffectInput** arr = this->pEffectInputs.m_pBase;
        if (arr[(uint32_t)aiEffectIndex] != nullptr) {
            goto store;
        }
    }
    ++this->pEffectInputs.m_usESize;
store:
    this->pEffectInputs.m_pBase[(uint32_t)aiEffectIndex] = (EffectInput*)rdx;
}
}   // namespace f4m_1428cedd0

// @f4 0x1428cee80
namespace f4m_1428cee80 {
class MemoryManager {
public:
    static void UpdateInitState(char* apInstanceBuffer, uint32_t* apuiInitFence);
    void* Allocate(uint64_t aSize, uint32_t auiAlignment, bool abAlignmentRequired);
};
extern "C" {
extern MemoryManager DAT_1438cc980;
extern uint32_t DAT_1438cce00;
}

namespace BSGraphics {
enum TextureFilterMode : int;
}

class ImageSpaceEffect {
public:
    struct EffectInput {
        int iTexIndex;
        int iFilterMode;
    };

    struct EffectInputArray {
        void* vftable;
        EffectInput** m_pBase;
        uint16_t m_usMaxSize;
        uint16_t m_usSize;
        uint16_t m_usESize;
        uint16_t m_usGrowBy;
    };

    char pad00[0x70];
    EffectInputArray pEffectInputs;

    // src: PC_PDB_2019 0x1428cee80
    void SetEffectInputs(int aiEffectIndex, int aiInput1, int aiInput2,
                         BSGraphics::TextureFilterMode aiFilterMode1,
                         BSGraphics::TextureFilterMode aiFilterMode2);
};

void ImageSpaceEffect::SetEffectInputs(int aiEffectIndex, int aiInput1, int aiInput2,
                                       BSGraphics::TextureFilterMode aiFilterMode1,
                                       BSGraphics::TextureFilterMode aiFilterMode2)
{
    if (DAT_1438cce00 != 2)
        MemoryManager::UpdateInitState((char*)&DAT_1438cc980, &DAT_1438cce00);

    EffectInput* piinputtex = (EffectInput*)DAT_1438cc980.Allocate(sizeof(EffectInput) * 2, 0, false);
    piinputtex[0].iFilterMode = (int)aiFilterMode1;
    piinputtex[0].iTexIndex = aiInput1;
    piinputtex[1].iTexIndex = aiInput2;
    piinputtex[1].iFilterMode = (int)aiFilterMode2;

    if ((uint32_t)aiEffectIndex >= this->pEffectInputs.m_usSize)
    {
        this->pEffectInputs.m_usSize = (uint16_t)((uint32_t)aiEffectIndex + 1);
        ++this->pEffectInputs.m_usESize;
    }
    else if (this->pEffectInputs.m_pBase[(uint32_t)aiEffectIndex] == nullptr)
    {
        ++this->pEffectInputs.m_usESize;
    }

    this->pEffectInputs.m_pBase[(uint32_t)aiEffectIndex] = piinputtex;
}
}   // namespace f4m_1428cee80

// @f4 0x1428cef40
namespace f4m_1428cef40 {
class MemoryManager {
public:
    static void UpdateInitState(char* apInstanceBuffer, uint32_t* apuiInitFence);
    void* Allocate(uint64_t aSize, uint32_t auiAlignment, bool abAlignmentRequired);
};
extern "C" {
extern MemoryManager DAT_1438cc980;
extern uint32_t DAT_1438cce00;
}

namespace BSGraphics {
enum TextureFilterMode : int;
}

class ImageSpaceEffect {
public:
    struct EffectInput {
        int iTexIndex;
        int iFilterMode;
    };

    struct EffectInputArray {
        void* vftable;
        EffectInput** m_pBase;
        uint16_t m_usMaxSize;
        uint16_t m_usSize;
        uint16_t m_usESize;
        uint16_t m_usGrowBy;
    };

    char pad00[0x70];
    EffectInputArray pEffectInputs;

    // src: PC_PDB_2019 0x1428cef40
    void SetEffectInputs(int aiEffectIndex, int aiInput1, int aiInput2, int aiInput3,
                         BSGraphics::TextureFilterMode aiFilterMode1,
                         BSGraphics::TextureFilterMode aiFilterMode2,
                         BSGraphics::TextureFilterMode aiFilterMode3);
};

void ImageSpaceEffect::SetEffectInputs(int aiEffectIndex, int aiInput1, int aiInput2, int aiInput3,
                                       BSGraphics::TextureFilterMode aiFilterMode1,
                                       BSGraphics::TextureFilterMode aiFilterMode2,
                                       BSGraphics::TextureFilterMode aiFilterMode3)
{
    if (DAT_1438cce00 != 2)
        MemoryManager::UpdateInitState((char*)&DAT_1438cc980, &DAT_1438cce00);

    EffectInput* piinputtex = (EffectInput*)DAT_1438cc980.Allocate(0x18, 0, false);
    piinputtex[0].iFilterMode = (int)aiFilterMode1;
    piinputtex[0].iTexIndex = aiInput1;
    piinputtex[1].iFilterMode = (int)aiFilterMode2;
    piinputtex[1].iTexIndex = aiInput2;
    piinputtex[2].iTexIndex = aiInput3;
    piinputtex[2].iFilterMode = (int)aiFilterMode3;

    uint16_t capacity = this->pEffectInputs.m_usSize;
    if ((uint32_t)aiEffectIndex >= capacity) {
        this->pEffectInputs.m_usSize = (uint16_t)((uint32_t)aiEffectIndex + 1);
    } else {
        if (this->pEffectInputs.m_pBase[(uint32_t)aiEffectIndex] != 0)
            goto store;
    }
    ++this->pEffectInputs.m_usESize;

store:
    this->pEffectInputs.m_pBase[(uint32_t)aiEffectIndex] = piinputtex;
}
}   // namespace f4m_1428cef40

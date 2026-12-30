// BSShaderProperty
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSNonReentrantSpinLock.h"
#include "NiShadeProperty.h"

class BSEffectShaderData;
class BSFadeNode;
class BSFixedString;
class BSGeometry;
class BSRenderPass;
class BSShaderAccumulator;
class BSShaderMaterial;
class NiCloningProcess;
class NiObject;
class NiStream;
class NiTexture;

class BSShaderProperty : public NiShadeProperty
{
public:
    class ForEachVisitor;
    enum TextureTypeEnum : int;
    class RenderPassArray
    {
    public:
        void AddHead(BSRenderPass* apPass);

    private:
        BSRenderPass* pPassList;   // 0x0
    };

    virtual BSShaderProperty::RenderPassArray* GetRenderPasses(BSGeometry*, unsigned int, BSShaderAccumulator*) = 0;   // slot 43
    virtual BSShaderProperty::RenderPassArray* GetRenderPasses_ShadowMapOrMask(BSGeometry*, unsigned int, BSShaderAccumulator*);   // slot 44
    virtual BSShaderProperty::RenderPassArray* GetRenderPasses_LocalMap(BSGeometry*, unsigned int, BSShaderAccumulator*);   // slot 45
    virtual BSRenderPass* CreateVatsMaskRenderPass(BSGeometry*);   // slot 46
    virtual unsigned short GetNumberofPasses(BSGeometry*);   // slot 47
    virtual BSRenderPass* GetRenderDepthPass(BSGeometry*);   // slot 48
    virtual bool CanMerge(const BSShaderProperty*) const;   // slot 49
    virtual void SetMaterialAlpha(float);   // slot 50
    virtual float QMaterialAlpha() const;   // slot 51
    virtual const BSFixedString& GetRootName() const;   // slot 52
    virtual int ForEachTexture(BSShaderProperty::ForEachVisitor&);   // slot 53
    virtual int QShader() const;   // slot 54
    virtual void ClearUnusedMaterialValues();   // slot 55
    virtual BSShaderProperty* ClarifyShader(BSGeometry*, bool, bool);   // slot 56
    virtual NiTexture* GetBaseTexture() const;   // slot 57
    virtual BSShaderProperty::RenderPassArray* GetWaterFogPassList(BSGeometry*);   // slot 58
    virtual bool AcceptsEffectData() const;   // slot 59
    virtual void PrecacheTextures();   // slot 60
protected:
    virtual unsigned int DetermineUtilityShaderDecl() const;   // slot 61
    virtual unsigned int GetMaterialType() const;   // slot 62
private:
    virtual void DoClearRenderPasses();   // slot 63
public:
    virtual NiObject* CreateClone(NiCloningProcess& arCloneData);   // slot 26
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject*);   // slot 31
    virtual void PostLinkObject(NiStream& kStream);   // slot 33
    virtual bool SetupGeometry(BSGeometry*);   // slot 42

    BSShaderMaterial* GetWritableMaterial();
    void SetLastAccumTime(unsigned int auiTime);

    float fAlpha;   // 0x28
    int iLastRenderPassState;   // 0x2C
protected:
    unsigned __int64 ulFlags;   // 0x30
    BSShaderProperty::RenderPassArray kRenderPassList;   // 0x38
    BSShaderProperty::RenderPassArray kDebugRenderPassList;   // 0x40
    BSFadeNode* pFadeNode;   // 0x48
    BSEffectShaderData* pEffectData;   // 0x50
    BSShaderMaterial* pMaterial;   // 0x58
    unsigned int uiLastAccumTime;   // 0x60
    float fLODFade;   // 0x64
    BSNonReentrantSpinLock ClearRenderPassesLock;   // 0x68
    char pad6C[0x4];
};

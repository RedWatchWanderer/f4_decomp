// BSGraphics::Renderer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

class BSMultiStreamInstanceTriShape;
class NiStream;

namespace BSGraphics {
class Buffer;
class ComputeShader;
class DynamicLineShape;
class LineShape;
class PixelShader;
class StructuredBuffer;
class Texture;
class VertexShader;
}

namespace BSGraphics {
class Renderer
{
public:
    void ClearResources();
    DynamicLineShape* CreateDynamicLineShape(
        NiStream& kStream, unsigned __int64 auiVertexDesc, unsigned int auiVertexCount, unsigned int auiIndexCount);
    void DestroyShader(PixelShader* apShader);
    void DestroyShader(VertexShader* apShader);
    void FinishStreamingTexture(Texture* apTexture);
    void FinishStreamingTextureUpgrade(Texture*);
    void Flush();
    unsigned int GetShaderID(const ComputeShader* apShader);
    unsigned int GetTextureDataSize(const Texture* apTexture);
    unsigned int GetTextureDegradeLevel(const Texture* apTexture) const;
    unsigned int GetTextureMaxDegradeLevel(const Texture* apTexture) const;
    unsigned short GetTextureMinLOD(Texture* apTexture);
    unsigned int GetTextureTotalSize(const Texture* apTexture);
    void IncRef(LineShape* apLineShape);
    void InvalidateBuffer(Buffer& aBuffer);
    bool IsBufferWritePending(StructuredBuffer& arStructuredBuffer);
    void Lock();
    void LockForDebugGeometry();
    void PopDebugMarker();
    void PushDebugMarker(const char* apName);
    void RemoveTextureArraySlice(Texture* apTexture, unsigned int auiSlice);
    void ResetZPrePass();
    void SetClearColor(float r, float g, float b, float a);
    bool TextureUpgrade(Texture* apTexture, unsigned int auiDegradeLevel, bool abForce, Texture*& apNewTexture);
    bool TryUnlockForDebugGeometry();
    void Unlock();
    unsigned int UpdateIndexBufferForInstancing(BSMultiStreamInstanceTriShape* apTrishape, unsigned int auiMaxInstances);
protected:
    void AliasRenderTarget(unsigned int auiTargetSrc, unsigned int auiTargetAlias);
    void SyncDepthTarget(unsigned int auiDepthTargetC);
    void SyncRenderTarget(unsigned int auiTargetC, unsigned int auiSlotC);
};
}

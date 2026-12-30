// BSGraphics::RendererShadowState
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3A.h"

struct ID3D11Buffer;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;
enum D3D_PRIMITIVE_TOPOLOGY : int;

namespace BSGraphics {
class DomainShader;
class HullShader;
class PixelShader;
class VertexShader;
enum AlphaBlendAlphaToCoverage : int;
enum AlphaBlendMode : int;
enum AlphaBlendWriteMode : int;
enum DepthStencilDepthMode : int;
enum DepthStencilExtraMode : int;
enum DepthStencilStencilMode : int;
enum RasterStateCullMode : int;
enum RasterStateDepthBiasMode : int;
enum RasterStateFillMode : int;
enum RasterStateScissorMode : int;
enum SetRenderTargetMode : int;
enum TextureAddressMode : int;
enum TextureFilterMode : int;
}

namespace BSGraphics {
struct RendererShadowState
{
    void SetTextureDirty(int aiFlag);
    void SetVSTextureStateDirty(int aiFlag);

    int uiDirty;   // 0x0
    int uiVSTextureDirty;   // 0x4
    int uiVSTextureStateDirty;   // 0x8
    int uiDSTextureDirty;   // 0xC
    int uiDSTextureStateDirty;   // 0x10
    int uiPSTextureDirty;   // 0x14
    int uiPSTextureStateDirty;   // 0x18
    int uiCSTextureDirty;   // 0x1C
    int uiCSTextureStateDirty;   // 0x20
    int uiCSUAVDirty;   // 0x24
    bool bReadOnlyDepth;   // 0x28
    bool bReadOnlyStencil;   // 0x29
    bool UsesVertexIndexBuffer;   // 0x2A
    char pad2B[0x1];
    int iRenderTargets[8];   // 0x2C
    int iDepthStencil;   // 0x4C
    int iDepthStencilSlice;   // 0x50
    int iCubeMapRenderTarget;   // 0x54
    int iCubeMapRenderTargetView;   // 0x58
    BSGraphics::SetRenderTargetMode eSetRenderTargetMode[8];   // 0x5C
    BSGraphics::SetRenderTargetMode eSetDepthStencilMode;   // 0x7C
    BSGraphics::SetRenderTargetMode eSetCubeMapRenderTargetMode;   // 0x80
    int CurrentRenderTargetIndex;   // 0x84
    int CurrentDepthStencilTargetIndex;   // 0x88
    int CurrentCubeMapRenderTargetIndex;   // 0x8C
    char pad90[0x18];
    BSGraphics::DepthStencilDepthMode eDepthStencilDepthMode;   // 0xA8
    BSGraphics::DepthStencilStencilMode eDepthStencilStencilMode;   // 0xAC
    BSGraphics::DepthStencilExtraMode eDepthStencilExMode;   // 0xB0
    unsigned int uiStencilRef;   // 0xB4
    BSGraphics::RasterStateFillMode eRasterStateFillMode;   // 0xB8
    BSGraphics::RasterStateCullMode eRasterStateCullMode;   // 0xBC
    BSGraphics::RasterStateDepthBiasMode eRasterStateDepthBiasMode;   // 0xC0
    BSGraphics::RasterStateScissorMode eRasterStateScissorMode;   // 0xC4
    BSGraphics::AlphaBlendMode eAlphaBlendMode;   // 0xC8
    BSGraphics::AlphaBlendAlphaToCoverage eAlphaBlendAlphaToCoverage;   // 0xCC
    BSGraphics::AlphaBlendWriteMode eAlphaBlendWriteMode;   // 0xD0
    bool bAlphaTestEnabled;   // 0xD4
    char padD5[0x3];
    float fAlphaTestRef;   // 0xD8
    BSGraphics::TextureAddressMode eVSTextureAddressMode[16];   // 0xDC
    BSGraphics::TextureFilterMode eVSTextureFilterMode[16];   // 0x11C
    char pad15C[0x4];
    ID3D11ShaderResourceView* pVSTexture[16];   // 0x160
    unsigned int uiVSTextureMinLodMode[16];   // 0x1E0
    BSGraphics::TextureAddressMode eDSTextureAddressMode[16];   // 0x220
    BSGraphics::TextureFilterMode eDSTextureFilterMode[16];   // 0x260
    ID3D11ShaderResourceView* pDSTexture[16];   // 0x2A0
    unsigned int uiDSTextureMinLodMode[16];   // 0x320
    BSGraphics::TextureAddressMode ePSTextureAddressMode[16];   // 0x360
    BSGraphics::TextureFilterMode ePSTextureFilterMode[16];   // 0x3A0
    ID3D11ShaderResourceView* pPSTexture[16];   // 0x3E0
    unsigned int uiPSTextureMinLodMode[16];   // 0x460
    BSGraphics::TextureAddressMode eCSTextureAddressMode[16];   // 0x4A0
    BSGraphics::TextureFilterMode eCSTextureFilterMode[16];   // 0x4E0
    ID3D11ShaderResourceView* pCSTexture[16];   // 0x520
    unsigned int uiCSTextureMinLodMode[16];   // 0x5A0
    ID3D11UnorderedAccessView* pCSUAV[8];   // 0x5E0
    ID3D11Buffer* pVertexConstantBuffer[3];   // 0x620
    ID3D11Buffer* pPixelConstantBuffer[3];   // 0x638
    ID3D11Buffer* pDomainConstantBuffer[3];   // 0x650
    ID3D11Buffer* pHullConstantBuffer[3];   // 0x668
    unsigned __int64 uiVertexDesc;   // 0x680
    BSGraphics::VertexShader* pCurrentVertexShader;   // 0x688
    BSGraphics::DomainShader* pCurrentDomainShader;   // 0x690
    BSGraphics::HullShader* pCurrentHullShader;   // 0x698
    BSGraphics::PixelShader* pCurrentPixelShader;   // 0x6A0
    D3D_PRIMITIVE_TOPOLOGY eTopology;   // 0x6A8
    char pad6AC[0x4];
    NiPoint3A PosAdjust;   // 0x6B0
    NiPoint3A PreviousPosAdjust;   // 0x6C0
    char pad6D0[0x210];
    float ClearColor[4];   // 0x8E0
    float PreviousClearColor[4];   // 0x8F0
    unsigned char ClearStencil;   // 0x900
    char pad901[0xf];
};
}

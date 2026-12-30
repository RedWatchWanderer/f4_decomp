// Interface3D::Renderer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSReadWriteLock.h"
#include "NiColorA.h"
#include "OldScreenEffectControl.h"

class NiAVObject;
class NiDirectionalLight;
enum UI_DEPTH_PRIORITY : int;

namespace Interface3D {
enum BackgroundMode : int;
enum HighlightEffect : int;
enum OffscreenMenuBlendMode : int;
enum OffscreenMenuSize : int;
enum PostEffect : int;
enum ScreenMode : int;
}

namespace Interface3D {
class Renderer
{
public:
    void Disable();
    void Enable(bool aUnhideGeometries);
    static Renderer* GetByName(const BSFixedString& astrName);
    void Offscreen_Enable3D(bool aFlag);
    bool QEnabled() const;
private:
    unsigned int FinalOffscreenTarget();

    char pad00[0x30];
    BSReadWriteLock CachedQuadsLock;   // 0x30
    NiColorA ClearColor;   // 0x38
    float OpacityAlpha;   // 0x48
    bool bEnabled;   // 0x4C
    bool _Offscreen3DEnabled;   // 0x4D
    bool bHideScreenWhenDisabled;   // 0x4E
    bool bUsePremultAlpha;   // 0x4F
    bool bClearRenderTarget;   // 0x50
    bool bClearDepthStencilMainScreen;   // 0x51
    bool bClearDepthStencilOffscreen;   // 0x52
    bool bPostAA;   // 0x53
    bool bUseFullPremultAlpha;   // 0x54
    bool AlwaysRenderWhenEnabled;   // 0x55
    bool bDefRenderMainScreen;   // 0x56
    bool EnableAO;   // 0x57
    bool UseLongRangeCamera;   // 0x58
    bool NeedsLightSetup;   // 0x59
    bool NeedsLightSetupOffscreen;   // 0x5A
    char pad5B[0x1];
    Interface3D::BackgroundMode bgmode;   // 0x5C
    Interface3D::PostEffect postfx;   // 0x60
    Interface3D::HighlightEffect highlightfx;   // 0x64
    Interface3D::OffscreenMenuSize omsize;   // 0x68
    Interface3D::ScreenMode screenmode;   // 0x6C
    Interface3D::OffscreenMenuBlendMode eMenuBlend;   // 0x70
    UI_DEPTH_PRIORITY eDepth;   // 0x74
    char pad78[0x30];
    NiAVObject* pElementRequiringFullVieport;   // 0xA8
    NiAVObject* pHighlightedElement;   // 0xB0
    bool bHighlightOffscreen;   // 0xB8
    char padB9[0x3];
    OldScreenEffectControl pipfx;   // 0xBC
    OldScreenEffectControl vatsfx;   // 0x12C
    char pad19C[0x24];
    int iCustomRenderTarget;   // 0x1C0
    int iCustomSwapTarget;   // 0x1C4
    char pad1C8[0x30];
    float fMenuDiffuseIntensity;   // 0x1F8
    float fMenuEmitIntensity;   // 0x1FC
    float fMenuDiffuseIntensityWA;   // 0x200
    float fMenuEmitIntensityWA;   // 0x204
    BSFixedString strName;   // 0x208
    BSFixedString strScreenGeomName;   // 0x210
    BSFixedString strScreenMaterialName;   // 0x218
    BSFixedString strMaskedGeomName;   // 0x220
    BSFixedString strMaskedMaterialName;   // 0x228
    NiDirectionalLight* pDirectionalLight;   // 0x230
    char pad238[0x10];
};
}

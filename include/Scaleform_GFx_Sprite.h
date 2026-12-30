// Scaleform::GFx::Sprite
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_DisplayObjContainer.h"

namespace Scaleform {
namespace GFx {
class ASString;
enum PlayState : int;
}
}

namespace Scaleform {
namespace GFx {
class Sprite : public Scaleform::GFx::DisplayObjContainer
{
public:
    enum MouseState : int;

    virtual void SetName(const Scaleform::GFx::ASString&);   // slot 124
    virtual void OnEventXmlsocketOnxml();   // slot 125
    virtual void OnEventIntervalTimer();   // slot 126
    virtual void OnEventLoadProgress();   // slot 127
    virtual void OnIntervalTimer(void*);   // slot 128

    void SetLoadedSeparately(bool v);

private:
    char pad110[0x8];
    Scaleform::GFx::PlayState PlayStatePriv;   // 0x118
    unsigned int CurrentFrame;   // 0x11C
    char pad120[0x10];
    Scaleform::GFx::Sprite* pHitAreaHolder;   // 0x130
    unsigned char Flags;   // 0x138
    char pad139[0x3];
public:
    Scaleform::GFx::Sprite::MouseState MouseStatePriv;   // 0x13C
};
}
}

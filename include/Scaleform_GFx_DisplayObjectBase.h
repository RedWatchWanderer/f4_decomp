// Scaleform::GFx::DisplayObjectBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// Scaleform::GFx::DisplayObjectBase derives from Scaleform::RefCountBaseWeakSupport<Scaleform::GFx::DisplayObjectBase,322>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
class Log;
template <class T>
class Ptr;
}

namespace Scaleform {
namespace GFx {
class ASMovieRootBase;
class EventId;
class FontManager;
class InteractiveObject;
class MovieDefImpl;
class MovieImpl;
}
}

namespace Scaleform {
namespace Render {
class FilterSet;
template <class T>
class Matrix2x4;
template <class T>
class Matrix3x4;
template <class T>
class Matrix4x4;
template <class T>
class Point;
template <class T>
class Rect;
class TreeContainer;
class TreeNode;
enum BlendMode : int;
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class Context;
}
}
}

namespace Scaleform {
namespace GFx {
class DisplayObjectBase
{
public:
    struct GeomDataType;
    struct IndirectTransformDataType;
    struct PerspectiveDataType;
    struct TopMostDescr;
    enum TopMostResult : int;

    virtual ~DisplayObjectBase();   // slot 0
protected:
    virtual Scaleform::Ptr<Scaleform::Render::TreeNode> CreateRenderNode(Scaleform::Render::ContextImpl::Context&) const = 0;   // slot 1
public:
    virtual const Scaleform::Render::Matrix2x4<float>& GetMatrix() const;   // slot 2
    virtual void SetMatrix(const Scaleform::Render::Matrix2x4<float>&);   // slot 3
    virtual const Scaleform::Render::Matrix3x4<float>& GetMatrix3D() const;   // slot 4
    virtual void SetMatrix3D(const Scaleform::Render::Matrix3x4<float>&);   // slot 5
    virtual bool GetProjectionMatrix3D(Scaleform::Render::Matrix4x4<float>*, bool) const;   // slot 6
    virtual void SetProjectionMatrix3D(const Scaleform::Render::Matrix4x4<float>&);   // slot 7
    virtual void ClearProjectionMatrix3D();   // slot 8
    virtual bool GetViewMatrix3D(Scaleform::Render::Matrix3x4<float>*, bool) const;   // slot 9
    virtual void SetViewMatrix3D(const Scaleform::Render::Matrix3x4<float>&);   // slot 10
    virtual void ClearViewMatrix3D();   // slot 11
    virtual void UpdateViewAndPerspective();   // slot 12
    virtual void UpdateTransform3D();   // slot 13
    virtual bool Has3D();   // slot 14
    virtual Scaleform::Render::BlendMode GetBlendMode() const;   // slot 15
    virtual void SetBlendMode(Scaleform::Render::BlendMode);   // slot 16
    virtual float GetRatio() const;   // slot 17
    virtual void SetRatio(float);   // slot 18
    virtual void SetScale9Grid(const Scaleform::Render::Rect<float>&);   // slot 19
    virtual void PropagateScale9GridExists();   // slot 20
    virtual void SetX(double);   // slot 21
    virtual double GetX() const;   // slot 22
    virtual void SetY(double);   // slot 23
    virtual double GetY() const;   // slot 24
    virtual void SetZ(double);   // slot 25
    virtual double GetZ() const;   // slot 26
    virtual void SetXScale(double);   // slot 27
    virtual double GetXScale() const;   // slot 28
    virtual void SetYScale(double);   // slot 29
    virtual double GetYScale() const;   // slot 30
    virtual void SetZScale(double);   // slot 31
    virtual double GetZScale() const;   // slot 32
    virtual void SetRotation(double);   // slot 33
    virtual double GetRotation() const;   // slot 34
    virtual void SetXRotation(double);   // slot 35
    virtual double GetXRotation() const;   // slot 36
    virtual void SetYRotation(double);   // slot 37
    virtual double GetYRotation() const;   // slot 38
    virtual void SetFOV(double);   // slot 39
    virtual double GetFOV() const;   // slot 40
    virtual void SetFocalLength(double);   // slot 41
    virtual double GetFocalLength() const;   // slot 42
    virtual void SetProjectionCenter(Scaleform::Render::Point<float>);   // slot 43
    virtual Scaleform::Render::Point<float> GetProjectionCenter() const;   // slot 44
    virtual void SetWidth(double);   // slot 45
    virtual double GetWidth() const;   // slot 46
    virtual void SetHeight(double);   // slot 47
    virtual double GetHeight() const;   // slot 48
    virtual double GetMouseX() const;   // slot 49
    virtual double GetMouseY() const;   // slot 50
    virtual bool GetAcceptAnimMoves() const;   // slot 51
    virtual bool GetContinueAnimationFlag() const;   // slot 52
    virtual void SetAcceptAnimMoves(bool);   // slot 53
    virtual bool GetCacheAsBitmap() const;   // slot 54
    virtual void SetCacheAsBitmap(bool);   // slot 55
    virtual void SetFilters(const Scaleform::Render::FilterSet*);   // slot 56
    virtual const Scaleform::Render::FilterSet* GetFilters() const;   // slot 57
    virtual void SetVisible(bool);   // slot 58
    virtual bool GetVisible() const;   // slot 59
    virtual void ForceShutdown();   // slot 60
    virtual Scaleform::Render::Rect<float> GetBounds(const Scaleform::Render::Matrix2x4<float>&) const;   // slot 61
    virtual Scaleform::Render::Rect<float> GetRectBounds(const Scaleform::Render::Matrix2x4<float>&) const;   // slot 62
    virtual bool PointTestLocal(const Scaleform::Render::Point<float>&, unsigned char) const;   // slot 63
    virtual Scaleform::GFx::DisplayObjectBase::TopMostResult GetTopMostMouseEntity(const Scaleform::Render::Point<float>&, Scaleform::GFx::DisplayObjectBase::TopMostDescr*);   // slot 64
    virtual Scaleform::GFx::CharacterDef* GetCharacterDef() const = 0;   // slot 65
    virtual Scaleform::GFx::MovieDefImpl* GetResourceMovieDef() const;   // slot 66
    virtual Scaleform::GFx::FontManager* GetFontManager() const;   // slot 67
    virtual Scaleform::GFx::InteractiveObject* GetTopParent(bool) const;   // slot 68
    virtual Scaleform::Render::TreeContainer* GetRenderContainer();   // slot 69
    virtual void Restart();   // slot 70
    virtual void AdvanceFrame(bool, float);   // slot 71
    virtual bool OnEvent(const Scaleform::GFx::EventId&);   // slot 72
    virtual void OnEventLoad();   // slot 73
    virtual bool OnUnloading();   // slot 74
protected:
    virtual void OnEventUnload();   // slot 75
public:
    virtual Scaleform::Log* GetLog() const;   // slot 76
    virtual bool IsVerboseAction() const;   // slot 77
    virtual bool IsUsedAsMask() const;   // slot 78
    virtual void SetStateChangeFlags(unsigned char);   // slot 79
    virtual unsigned char GetStateChangeFlags() const;   // slot 80
    virtual Scaleform::GFx::CharacterDef::CharacterDefType GetType() const;   // slot 81

    int GetDepth() const;
    MovieImpl* GetMovieImpl() const;
    bool HasAvmObject() const;
    bool IsInteractiveObject() const;
    void SetDirtyFlag();
    void SetMovieClipFlag();
protected:
    bool IsVisibleFlagSet() const;
    void SetSpriteFlag();

public:
    char pad08[0x18];
    Scaleform::GFx::ASMovieRootBase* pASRoot;   // 0x20, protected in the original
    char pad28[0x4];
protected:
    int Depth;   // 0x2C
    unsigned int CreateFrame;   // 0x30
    char pad34[0xc];
    float LastHitTestX;   // 0x40
    float LastHitTestY;   // 0x44
    char pad48[0x8];
    Scaleform::GFx::DisplayObjectBase::GeomDataType* pGeomData;   // 0x50
    Scaleform::GFx::DisplayObjectBase::PerspectiveDataType* pPerspectiveData;   // 0x58
    Scaleform::GFx::DisplayObjectBase::IndirectTransformDataType* pIndXFormData;   // 0x60
    unsigned short ClipDepth;   // 0x68
    unsigned short Flags;   // 0x6A
    unsigned char BlendMode;   // 0x6C
    unsigned char AvmObjOffset;   // 0x6D
    char pad6E[0x2];
};
}
}

// Scaleform::GFx::ResourceKey
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class ResourceKey
{
public:
    enum KeyType : int
    {
        Key_None,
        Key_Unique,
        Key_File,
        Key_Gradient,
        Key_SubImage,
    };
    class KeyInterface
    {
    public:
        virtual ~KeyInterface();   // slot 0
        virtual void AddRef(void*) = 0;   // slot 1
        virtual void Release(void*) = 0;   // slot 2
        virtual Scaleform::GFx::ResourceKey::KeyType GetKeyType(void*) const = 0;   // slot 3
        virtual unsigned __int64 GetHashCode(void*) const = 0;   // slot 4
        virtual bool KeyEquals(void*, const Scaleform::GFx::ResourceKey&) = 0;   // slot 5
        virtual const char* GetFileURL(void*) const;   // slot 6
    };
};
}
}

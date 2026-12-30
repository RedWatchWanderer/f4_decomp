// hkDataWorld
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "hkDataClass.h"
#include "hkPlanarPrelude.h"
#include "hkTypeManager.h"

template <typename T, typename A>
class hkArray;
struct hkContainerTempAllocator;
class hkDataClassImpl;
class hkDataObject;
class hkDataObjectImpl;
struct hkDataObject_Handle;

class hkDataWorld : public hkReferencedObject
{
public:
    virtual hkDataClassImpl* newClass(const hkDataClass::Cinfo&) = 0;   // slot 4
    virtual hkDataObjectImpl* newObject(const hkDataClass&, bool) const = 0;   // slot 5
    // hkDataArrayImpl * newArray(hkDataObject &, const _hkDataObject_MemberHandle *, const hkDataClass_MemberInfo &) const = 0
    virtual void slot6() const = 0;   // slot 6
    // hkEnum<enum hkDataWorld::DataWorldType,int> getType(void) const = 0
    virtual void slot7() const = 0;   // slot 7
    virtual hkDataObject getContents() const = 0;   // slot 8
    virtual void findAllClasses(hkArray<hkDataClassImpl*,hkContainerTempAllocator>&) const = 0;   // slot 9
    virtual hkDataClassImpl* findClass(const char*) const = 0;   // slot 10
    virtual hkDataObject findObject(const hkDataObject_Handle&) const = 0;   // slot 11
    virtual hkTypeManager& getTypeManager() = 0;   // slot 12
    virtual void renameClass(hkDataClass&, const char*);   // slot 13
    virtual void removeClass(hkDataClass&);   // slot 14
    virtual void setClassVersion(hkDataClass&, int);   // slot 15
    virtual void setClassParent(hkDataClass&, hkDataClass&);   // slot 16
    virtual void addClassMember(hkDataClass&, const char*, hkTypeManager::Type*, const void*);   // slot 17
    virtual void setClassMemberDefault(hkDataClass&, const char*, const void*);   // slot 18
    virtual void renameClassMember(hkDataClass&, const char*, const char*);   // slot 19
    virtual void removeClassMember(hkDataClass&, const char*);   // slot 20
    virtual void findObjectsByBaseClass(const char*, hkArray<hkDataObjectImpl*,hkContainerTempAllocator>&) const;   // slot 21
    virtual void findObjectsByExactClass(const char*, hkArray<hkDataObjectImpl*,hkContainerTempAllocator>&) const;   // slot 22
    virtual void castObject(hkDataObject& obj, const hkDataClass& objClass);   // slot 23
    virtual hkDataClassImpl* copyClassFromWorld(const char*, const hkDataWorld&);   // slot 24
};

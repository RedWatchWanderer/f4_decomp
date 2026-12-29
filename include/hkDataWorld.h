// hkDataWorld
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkDataClass;
class hkDataClassImpl;
class hkDataObject;
class hkDataObjectImpl;
struct hkDataObject_Handle;
class hkTypeManager;

class hkDataWorld : public hkReferencedObject
{
public:
    // hkDataClassImpl * newClass(const hkDataClass::Cinfo &) = 0
    virtual void slot4() = 0;   // slot 4
    virtual hkDataObjectImpl* newObject(const hkDataClass&, bool) const = 0;   // slot 5
    // hkDataArrayImpl * newArray(hkDataObject &, const _hkDataObject_MemberHandle *, const hkDataClass_MemberInfo &) const = 0
    virtual void slot6() const = 0;   // slot 6
    // hkEnum<enum hkDataWorld::DataWorldType,int> getType(void) const = 0
    virtual void slot7() const = 0;   // slot 7
    virtual hkDataObject getContents() const = 0;   // slot 8
    // void findAllClasses(hkArray<hkDataClassImpl *,hkContainerTempAllocator> &) const = 0
    virtual void slot9() const = 0;   // slot 9
    virtual hkDataClassImpl* findClass(const char*) const = 0;   // slot 10
    virtual hkDataObject findObject(const hkDataObject_Handle&) const = 0;   // slot 11
    virtual hkTypeManager& getTypeManager() = 0;   // slot 12
    virtual void renameClass(hkDataClass&, const char*);   // slot 13
    virtual void removeClass(hkDataClass&);   // slot 14
    virtual void setClassVersion(hkDataClass&, int);   // slot 15
    virtual void setClassParent(hkDataClass&, hkDataClass&);   // slot 16
    // void addClassMember(hkDataClass &, const char *, hkTypeManager::Type *, const void *)
    virtual void slot17();   // slot 17
    virtual void setClassMemberDefault(hkDataClass&, const char*, const void*);   // slot 18
    virtual void renameClassMember(hkDataClass&, const char*, const char*);   // slot 19
    virtual void removeClassMember(hkDataClass&, const char*);   // slot 20
    // void findObjectsByBaseClass(const char *, hkArray<hkDataObjectImpl *,hkContainerTempAllocator> &) const
    virtual void slot21() const;   // slot 21
    // void findObjectsByExactClass(const char *, hkArray<hkDataObjectImpl *,hkContainerTempAllocator> &) const
    virtual void slot22() const;   // slot 22
    virtual void castObject(hkDataObject& obj, const hkDataClass& objClass);   // slot 23
    virtual hkDataClassImpl* copyClassFromWorld(const char*, const hkDataWorld&);   // slot 24
};

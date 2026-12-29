// hkPackfileWriter
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkClass;

class hkPackfileWriter : public hkReferencedObject
{
public:
    // void setContentsWithRegistry(const void *, const hkClass &, const hkVtableClassRegistry *, hkPackfileWriter::AddObjectListener *)
    virtual void slot4();   // slot 4
    // void setContents(const void *, const hkClass &, hkPackfileWriter::AddObjectListener *)
    virtual void slot5();   // slot 5
    virtual void addImport(const void*, const char*);   // slot 6
    virtual void addExport(const void*, const char*);   // slot 7
    // hkResult save(hkStreamWriter *, const hkPackfileWriter::Options &) = 0
    virtual void slot8() = 0;   // slot 8
    virtual void addSection(const char* sectionTag);   // slot 9
    virtual void setSectionForPointer(const void*, const char*);   // slot 10
    virtual void setSectionForClass(const hkClass&, const char*);   // slot 11

protected:
    unsigned int sectionTagToIndex(const char* sectionTag);

    char pad10[0xa0];
    int m_contentsPtrPWIndex;   // 0xB0
    int m_contentsClassPWIndex;   // 0xB4
    int m_numDataInstances;   // 0xB8
    int m_numClassInstances;   // 0xBC
    char padC0[0x78];
};

// hkPackfileWriter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkClass;
struct hkResult;
class hkStreamWriter;
class hkVtableClassRegistry;

class hkPackfileWriter : public hkReferencedObject
{
public:
    class AddObjectListener;
    struct Options;

    virtual void setContentsWithRegistry(const void*, const hkClass&, const hkVtableClassRegistry*, hkPackfileWriter::AddObjectListener*);   // slot 4
    virtual void setContents(const void*, const hkClass&, hkPackfileWriter::AddObjectListener*);   // slot 5
    virtual void addImport(const void*, const char*);   // slot 6
    virtual void addExport(const void*, const char*);   // slot 7
    virtual hkResult save(hkStreamWriter*, const hkPackfileWriter::Options&) = 0;   // slot 8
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

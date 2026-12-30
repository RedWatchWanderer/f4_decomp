// NiFile
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSSystemFile.h"
#include "NiBinaryStream.h"

class NiFile : public NiBinaryStream
{
public:
    enum OpenMode : int;

    virtual void Seek(__int64, int);   // slot 7
    virtual unsigned __int64 GetFileSize() const;   // slot 8
    // bool operator bool(void) const
    virtual void slot1() const;   // slot 1
    virtual void Seek(__int64);   // slot 2
protected:
    virtual unsigned __int64 DoRead(void*, unsigned __int64);   // slot 5
    virtual unsigned __int64 DoWrite(const void*, unsigned __int64);   // slot 6

public:
    char* GetBuffer();
protected:
    static bool DefaultCreateDirectoryFunc(const char* pcDirName);

    unsigned __int64 m_uiBufferAllocSize;   // 0x10
    unsigned __int64 m_uiBufferReadSize;   // 0x18
    unsigned __int64 m_uiPos;   // 0x20
    unsigned __int64 m_uiCurrentFilePos;   // 0x28
    char* m_pBuffer;   // 0x30
    BSSystemFile m_kSystemFile;   // 0x38
    NiFile::OpenMode m_eMode;   // 0x48
    bool m_bGood;   // 0x4C
    char pad4D[0x3];
};

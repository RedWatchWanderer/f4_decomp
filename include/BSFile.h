// BSFile
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiFile.h"

class BSSystemFile;

class BSFile : public NiFile
{
public:
    virtual bool Open(bool, bool);   // slot 9
    virtual bool OpenByFilePointer(BSSystemFile*);   // slot 10
    virtual unsigned __int64 GetSize();   // slot 11
    // unsigned __int64 ReadString(BSStringT<char,-1,DynamicMemoryManagementPol> &, unsigned __int64)
    virtual void slot12();   // slot 12
    // unsigned __int64 ReadString(BSStringT<wchar_t,-1,DynamicMemoryManagementPol> &, unsigned __int64)
    virtual void slot13();   // slot 13
    virtual unsigned __int64 GetLine(char*, unsigned __int64, wchar_t);   // slot 14
    // unsigned __int64 WriteString(const BSStringT<char,-1,DynamicMemoryManagementPol> &, bool)
    virtual void slot15();   // slot 15
    // unsigned __int64 WriteString(const BSStringT<wchar_t,-1,DynamicMemoryManagementPol> &, bool)
    virtual void slot16();   // slot 16
    virtual bool Exist();   // slot 17

    bool bUseAuxBuffer;   // 0x50
    char pad51[0x7];
    char* m_pAuxBuffer;   // 0x58
    int iAuxTrueFilePos;   // 0x60
    unsigned int iAuxBufferMinIndex;   // 0x64
    unsigned int iAuxBufferMaxIndex;   // 0x68
protected:
    char pFileName[260];   // 0x6C
    unsigned __int64 uiResult;   // 0x170
    unsigned __int64 uiIOSize;   // 0x178
public:
    unsigned __int64 uiTrueFilePos;   // 0x180, protected in the original
protected:
    unsigned __int64 uiFileSize;   // 0x188
    bool bVirtualAlloc;   // 0x190
    char pad191[0x13];
    unsigned int uiStreamerPriority;   // 0x1A4
    unsigned char BasePageOffset;   // 0x1A8
    bool bReadThroughStreamer;   // 0x1A9
    char pad1AA[0x6];
};

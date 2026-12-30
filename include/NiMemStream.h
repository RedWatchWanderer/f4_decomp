// NiMemStream
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiBinaryStream.h"

class NiMemStream : public NiBinaryStream
{
public:
    // bool operator bool(void) const
    virtual void slot1() const;   // slot 1
    virtual void Seek(__int64);   // slot 2
private:
    virtual unsigned __int64 DoRead(void*, unsigned __int64);   // slot 5
    virtual unsigned __int64 DoWrite(const void*, unsigned __int64);   // slot 6

public:
    void Freeze(bool bFreeze);

protected:
    char* m_pBuffer;   // 0x10
    unsigned __int64 m_uiPos;   // 0x18
    unsigned __int64 m_uiEnd;   // 0x20
    unsigned __int64 m_uiAllocSize;   // 0x28
    bool m_bUserMemory;   // 0x30
    bool m_bFreeze;   // 0x31
    char pad32[0x6];
};

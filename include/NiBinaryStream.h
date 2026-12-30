// NiBinaryStream
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class NiBinaryStream
{
public:
    struct BufferInfo;

    virtual ~NiBinaryStream();   // slot 0
    // bool operator bool(void) const = 0
    virtual void slot1() const = 0;   // slot 1
    virtual void Seek(__int64) = 0;   // slot 2
    virtual unsigned __int64 GetPosition() const;   // slot 3
    virtual void GetBufferInfo(NiBinaryStream::BufferInfo&);   // slot 4
protected:
    virtual unsigned __int64 DoRead(void*, unsigned __int64) = 0;   // slot 5
    virtual unsigned __int64 DoWrite(const void*, unsigned __int64) = 0;   // slot 6

    unsigned __int64 m_uiAbsoluteCurrentPos;   // 0x8
};

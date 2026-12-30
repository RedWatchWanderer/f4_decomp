// Scaleform::MemoryFile
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_File.h"
#include "Scaleform_String.h"

namespace Scaleform {
class MemoryFile : public Scaleform::File
{
public:
    virtual const char* GetFilePath();   // slot 1
    virtual bool IsValid();   // slot 2
    virtual bool IsWritable();   // slot 3
    virtual int Tell();   // slot 4
    virtual __int64 LTell();   // slot 5
    virtual int GetLength();   // slot 6
    virtual __int64 LGetLength();   // slot 7
    virtual int GetErrorCode();   // slot 8
    virtual int Write(const unsigned char*, int);   // slot 9
    virtual int Read(unsigned char*, int);   // slot 10
    virtual int SkipBytes(int);   // slot 11
    virtual int BytesAvailable();   // slot 12
    virtual bool Flush();   // slot 13
    virtual int Seek(int offset, int origin);   // slot 14
    virtual __int64 LSeek(__int64, int);   // slot 15
    virtual bool ChangeSize(int);   // slot 17
    virtual int CopyFromStream(Scaleform::File*, int);   // slot 18
    virtual bool Close();   // slot 19

private:
    Scaleform::String FilePath;   // 0x10
    const unsigned char* FileData;   // 0x18
    int FileSize;   // 0x20
    int FileIndex;   // 0x24
    bool Valid;   // 0x28
    char pad29[0x7];
};
}

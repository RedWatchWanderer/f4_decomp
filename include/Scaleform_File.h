// Scaleform::File
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// Scaleform::File derives from Scaleform::RefCountBase<Scaleform::File,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class File
{
public:
    virtual ~File();   // slot 0
    virtual const char* GetFilePath() = 0;   // slot 1
    virtual bool IsValid() = 0;   // slot 2
    virtual bool IsWritable() = 0;   // slot 3
    virtual int Tell() = 0;   // slot 4
    virtual __int64 LTell() = 0;   // slot 5
    virtual int GetLength() = 0;   // slot 6
    virtual __int64 LGetLength() = 0;   // slot 7
    virtual int GetErrorCode() = 0;   // slot 8
    virtual int Write(const unsigned char*, int) = 0;   // slot 9
    virtual int Read(unsigned char*, int) = 0;   // slot 10
    virtual int SkipBytes(int) = 0;   // slot 11
    virtual int BytesAvailable() = 0;   // slot 12
    virtual bool Flush() = 0;   // slot 13
    virtual int Seek(int, int) = 0;   // slot 14
    virtual __int64 LSeek(__int64, int) = 0;   // slot 15
    virtual int SeekToBegin();   // slot 16
    virtual bool ChangeSize(int) = 0;   // slot 17
    virtual int CopyFromStream(Scaleform::File*, int) = 0;   // slot 18
    virtual bool Close() = 0;   // slot 19

private:
    char pad08[0x8];
};
}

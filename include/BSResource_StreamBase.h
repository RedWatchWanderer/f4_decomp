// BSResource::StreamBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSResource {
struct Info;
enum ErrorCode : int;
}

namespace BSResource {
class StreamBase
{
public:
    virtual ~StreamBase();   // slot 0
private:
    virtual BSResource::ErrorCode DoOpen() = 0;   // slot 1
    virtual void DoClose() = 0;   // slot 2
    virtual unsigned __int64 DoGetKey() const;   // slot 3
    virtual BSResource::ErrorCode DoGetInfo(BSResource::Info&);   // slot 4

public:
    unsigned int QTotalSize() const;
    unsigned int QWritable() const;

private:
    unsigned int uiTotalSize;   // 0x8
    unsigned int uiFlags;   // 0xC
};
}

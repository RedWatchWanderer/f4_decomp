// BSResource::CacheDrive
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

namespace BSResource {
class CacheDrive
{
public:
    void FlushCache();
    static void Message(const char* apLogMessage);
    static void VMessage(const char*, ...);
private:
    bool GetShouldValidate(unsigned __int64);
    void PostValidate(unsigned __int64);
    static bool SetupDrive(bool);
};
}

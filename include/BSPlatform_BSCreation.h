// BSPlatform::BSCreation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSPlatform {
enum BNetPlatform : int;
}

namespace BSPlatform {
class BSCreation
{
public:
    bool IsDownloadable() const;

private:
    bool bIsBrief;   // 0x0
    bool bIsOwned;   // 0x1
    bool bIsBundle;   // 0x2
    char pad03[0x75];
    BSPlatform::BNetPlatform Platform;   // 0x78
    char pad7C[0x2c];
    int iContentId;   // 0xA8
    int iEntitlementId;   // 0xAC
    char padB0[0x10];
    bool bIsPublished;   // 0xC0
    bool bIsPublic;   // 0xC1
    char padC2[0x16];
    int iProjectId;   // 0xD8
    int iBranchId;   // 0xDC
    int iVersion;   // 0xE0
    char padE4[0x4];
    unsigned __int64 uiFileSize;   // 0xE8
    bool bOnSale;   // 0xF0
    char padF1[0x3];
    unsigned int uiPriceId;   // 0xF4
    unsigned __int64 uiOriginalPrice;   // 0xF8
    unsigned __int64 uiCurrentPrice;   // 0x100
};
}

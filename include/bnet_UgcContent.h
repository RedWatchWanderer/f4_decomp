// bnet::UgcContent
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace bnet {
class UgcContent
{
public:
    int GetCreationClubCatalogItemId() const;

private:
    char pad00[0x2120];
    int m_entitlementId;   // 0x2120
    char pad2124[0xac];
    int m_projectId;   // 0x21D0
    int m_branchId;   // 0x21D4
    int m_version;   // 0x21D8
    char pad21DC[0x4];
    unsigned __int64 m_fileSize;   // 0x21E0
    char pad21E8[0x120];
    unsigned __int64 m_previewSize;   // 0x2308
    int m_viewCount;   // 0x2310
    int m_followerCount;   // 0x2314
    int m_likeCount;   // 0x2318
    float m_rating;   // 0x231C
    int m_ratingCount;   // 0x2320
    bool m_isPublished;   // 0x2324
    bool m_isSubscribed;   // 0x2325
    bool m_isPublic;   // 0x2326
    bool m_canBeMarkedPublic;   // 0x2327
    char pad2328[0x48];
    bool m_isWip;   // 0x2370
    char pad2371[0x3];
    int m_downloadCount;   // 0x2374
    int m_weekDownloadCount;   // 0x2378
    bool m_isBrief;   // 0x237C
    char pad237D[0x63b3];
    bool m_cc_isCreationClubContent;   // 0x8730
    char pad8731[0x3];
    int m_cc_catalogItemId;   // 0x8734
    char pad8738[0x38a0];
    bool m_isBundle;   // 0xBFD8
    char padBFD9[0x7];
};
}

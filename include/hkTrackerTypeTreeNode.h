// hkTrackerTypeTreeNode
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkSubString.h"

class hkTrackerTypeTreeNode
{
public:
    enum Type : int;

    hkTrackerTypeTreeNode::Type m_type;   // 0x0
    char pad04[0x4];
    hkSubString m_name;   // 0x8
    int m_dimension;   // 0x18
    char pad1C[0x4];
    const hkTrackerTypeTreeNode* m_contains;   // 0x20
    const hkTrackerTypeTreeNode* m_next;   // 0x28
};

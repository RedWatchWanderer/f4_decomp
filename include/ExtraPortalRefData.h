// ExtraPortalRefData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class PortalLinkedRefData;

class ExtraPortalRefData : public BSExtraData
{
public:
    void SetPortalLinkedRefData(PortalLinkedRefData* apData);

    PortalLinkedRefData* pData;   // 0x18
};

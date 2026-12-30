// UISaveLoadManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class UISaveLoadManager
{
public:
    enum UI_SAVE_DEVICE_ERROR : int
    {
        UISD_SUCCESS,
        UISD_CANT_ACCESS,
        UISD_DEVICE_FULL,
    };

    UISaveLoadManager::UI_SAVE_DEVICE_ERROR CanSaveOnCurrentDevice();
};

// src/f4staging/f4blk_140f40000_2_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "ButtonEvent.h"
#include "HeldStateHandler.h"


// @f4 0x140f42340
// src: PC_PDB_2019 0x140f42340
void HeldStateHandler::UpdateHeldStateActive(const ButtonEvent* apEvent)
{
    int valid = (apEvent->fValue == 0.0f) && (apEvent->fHeldDownSecs >= 0.0f);
    bHeldStateActive = static_cast<char>(valid) == 0;
}


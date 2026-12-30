// ButtonHintDataWithClone
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "ButtonHintData.h"
#include "Scaleform_GFx_FunctionHandler.h"

class ButtonHintDataWithClone : public ButtonHintData
{
private:
    void onAnnounceDataChange(const Scaleform::GFx::FunctionHandler::Params&);

    ButtonHintData ClonedButton;   // 0x98
};

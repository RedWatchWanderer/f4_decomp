// FlashHitIndicator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "HUDComponentBase.h"
#include "Scaleform_GFx_FunctionHandler.h"

class FlashHitIndicator : public HUDComponentBase
{
private:
    void ShowHitIndicator();
    void onAnimationComplete(const Scaleform::GFx::FunctionHandler::Params&);
};

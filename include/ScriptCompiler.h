// ScriptCompiler
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

struct SCRIPT_LINE;
struct SCRIPT_PARAMETER;
class ScriptCompileData;

class ScriptCompiler
{
public:
    static bool MessageBoxCompile(
        unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine,
        ScriptCompileData* apCompileData);
    static bool MessageBoxCompile(
        unsigned short, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData,
        bool abIsMessageBox, bool abStringOnly);
    static bool MessageCompile(
        unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine,
        ScriptCompileData* apCompileData);
    static bool OldMessageCompile(
        unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine,
        ScriptCompileData* apCompileData);
};

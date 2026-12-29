// src/f4staging/f4blk_1404e0000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "ScriptCompiler.h"


// @f4 0x1404eae70
// src: PC_PDB_2019 0x1404eae70
bool ScriptCompiler::MessageBoxCompile(
    unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine,
    ScriptCompileData* apCompileData)
{
    return ScriptCompiler::MessageBoxCompile(asParamCount, apParameters, apScriptLine, apCompileData, true, false);
}

// @f4 0x1404eae90
// src: PC_PDB_2019 0x1404eae90
bool ScriptCompiler::MessageCompile(
    unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine,
    ScriptCompileData* apCompileData)
{
    return MessageBoxCompile(asParamCount, apParameters, apScriptLine, apCompileData, false, false);
}

// @f4 0x1404eaeb0
// src: PC_PDB_2019 0x1404eaeb0
bool ScriptCompiler::OldMessageCompile(
    unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine,
    ScriptCompileData* apCompileData)
{
    return MessageBoxCompile(asParamCount, apParameters, apScriptLine, apCompileData, false, true);
}


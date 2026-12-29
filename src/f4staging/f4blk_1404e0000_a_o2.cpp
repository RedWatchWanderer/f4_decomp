// src/f4staging/f4blk_1404e0000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x1404eae70
namespace f4m_1404eae70 {
struct SCRIPT_LINE;
struct SCRIPT_PARAMETER;
class ScriptCompileData;

class ScriptCompiler
{
public:
    static bool MessageBoxCompile(unsigned short, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData, bool abIsMessageBox, bool abStringOnly);
    static bool MessageBoxCompile(unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData);
};

// src: PC_PDB_2019 0x1404eae70
bool ScriptCompiler::MessageBoxCompile(unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData)
{
    return ScriptCompiler::MessageBoxCompile(asParamCount, apParameters, apScriptLine, apCompileData, true, false);
}
}   // namespace f4m_1404eae70

// @f4 0x1404eae90
namespace f4m_1404eae90 {
struct SCRIPT_LINE;
struct SCRIPT_PARAMETER;
class ScriptCompileData;

class ScriptCompiler
{
public:
    static bool MessageBoxCompile(unsigned short, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData, bool abIsMessageBox, bool abStringOnly);
    static bool MessageCompile(unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData);
};

// src: PC_PDB_2019 0x1404eae90
bool ScriptCompiler::MessageCompile(unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData)
{
    return MessageBoxCompile(asParamCount, apParameters, apScriptLine, apCompileData, false, false);
}
}   // namespace f4m_1404eae90

// @f4 0x1404eaeb0
namespace f4m_1404eaeb0 {
struct SCRIPT_LINE;
struct SCRIPT_PARAMETER;
class ScriptCompileData;

class ScriptCompiler
{
public:
    static bool MessageBoxCompile(unsigned short, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData, bool abIsMessageBox, bool abStringOnly);
    static bool OldMessageCompile(unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData);
};

// src: PC_PDB_2019 0x1404eaeb0
bool ScriptCompiler::OldMessageCompile(unsigned short asParamCount, const SCRIPT_PARAMETER* apParameters, SCRIPT_LINE* apScriptLine, ScriptCompileData* apCompileData)
{
    return MessageBoxCompile(asParamCount, apParameters, apScriptLine, apCompileData, false, true);
}
}   // namespace f4m_1404eaeb0

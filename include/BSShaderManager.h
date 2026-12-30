// BSShaderManager
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSReloadShaderI;
class BSShaderAccumulator;

class BSShaderManager
{
public:
    enum etRenderMode : int;

    static BSShaderAccumulator* GetCurrentAccumulator();
    static bool GetLiteBrite();
    static void RegisterShaderLoader(const char* apFXPFilename, BSReloadShaderI* apShaderLoader);
    static void ReloadShaders(const char* apFXPFilename);
    static bool ReloadTexture(const char* apFilename);
    static void SetCurrentSceneGraph(unsigned char acSceneGraph);
    static void SetInterior(bool abIsInterior);
    static void UnregisterShaderLoader(const char* apFXPFilename);
    static void UpdateSLIMode();
};

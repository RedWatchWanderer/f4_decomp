// BSResourceReloadManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSDirectoryMonitor.h"
#include "BSSpinLock.h"

class NiAVObject;

class BSResourceReloadManager
{
public:
    void Shutdown();
    void Update(NiAVObject* apWorldRoot);

private:
    char pad00[0x18];
    BSDirectoryMonitor TextureDirectoryMonitor;   // 0x18
    BSDirectoryMonitor MaterialDirectoryMonitor;   // 0x20
    BSSpinLock ListLock;   // 0x28
};

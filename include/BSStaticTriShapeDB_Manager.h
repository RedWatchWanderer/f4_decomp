// BSStaticTriShapeDB::Manager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// BSStaticTriShapeDB::Manager derives from BSTEventSink<BSResource::Archive2::ClearRegistryEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSStaticTriShapeDB_Index.h"

template <class T0>
class BSTEventSource;
enum BSEventNotifyControl : int;

namespace BSResource {
namespace Archive2 {
struct ClearRegistryEvent;
}
}

namespace BSStaticTriShapeDB {
class Manager
{
public:
    virtual ~Manager();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const BSResource::Archive2::ClearRegistryEvent&, BSTEventSource<BSResource::Archive2::ClearRegistryEvent>*);   // slot 1

    char pad08[0x8];
    BSStaticTriShapeDB::Index Registry;   // 0x10
    char pad38[0x58];
};
}

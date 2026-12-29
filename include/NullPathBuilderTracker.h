// NullPathBuilderTracker
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "IPathBuilderTracker.h"

class BSPathingLocation;

class NullPathBuilderTracker : public IPathBuilderTracker
{
public:
    virtual void TrackMessageWithPathingLocation(const BSPathingLocation&, unsigned int, const char*, char*);   // slot 1
    virtual void TrackMessage(unsigned int, const char*, char*);   // slot 2
    // void TrackNavmeshSearchResult(const BSScrapArray<BSFastNavmeshTriLocation> &, const BSScrapArray<BSFastNavmeshEdgeHandle> &)
    virtual void slot3();   // slot 3
};

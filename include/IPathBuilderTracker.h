// IPathBuilderTracker
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSPathingLocation;

class IPathBuilderTracker
{
public:
    virtual ~IPathBuilderTracker();   // slot 0
private:
    virtual void TrackMessageWithPathingLocation(const BSPathingLocation&, unsigned int, const char*, char*) = 0;   // slot 1
    virtual void TrackMessage(unsigned int, const char*, char*) = 0;   // slot 2
    // void TrackNavmeshSearchResult(const BSScrapArray<BSFastNavmeshTriLocation> &, const BSScrapArray<BSFastNavmeshEdgeHandle> &) = 0
    virtual void slot3() = 0;   // slot 3
};

// hkbNode
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbBindable.h"

struct hkContainerHeapAllocator;
template <typename K, typename V, typename Allocator>
class hkPointerMap;
class hkReferencedObject;
class hkbBehaviorGraph;
class hkbCharacter;
class hkbContext;
class hkbEvent;
struct hkbNodeInfo;
class hkbNodeInternalStateInfo;

class hkbNode : public hkbBindable
{
public:
    struct ChildrenInfo;

    virtual void activate(const hkbContext&);   // slot 7
    virtual void update(const hkbContext&, float);   // slot 8
    virtual void handleEvent(const hkbContext&, const hkbEvent);   // slot 9
    virtual void deactivate(const hkbContext&);   // slot 10
    virtual int getMaxNumChildren(int);   // slot 11
    virtual void getChildren(int, hkbNode::ChildrenInfo&);   // slot 12
    virtual bool isValid(const hkbCharacter*, hkStringPtr&) const;   // slot 13
    virtual void precompute(const hkbContext&);   // slot 14
    virtual hkbNode* cloneNode(hkbBehaviorGraph&) const;   // slot 15
    virtual hkReferencedObject* createInternalState();   // slot 16
    virtual void getInternalState(hkReferencedObject&) const;   // slot 17
    virtual void getInternalStateUser(const hkbBehaviorGraph&, hkReferencedObject&) const;   // slot 18
    virtual void setInternalState(const hkReferencedObject&);   // slot 19
    virtual void setInternalStateUser(const hkbContext&, const hkReferencedObject&, hkPointerMap<short,hkbNodeInternalStateInfo const*,hkContainerHeapAllocator>&);   // slot 20
    virtual void getActiveEvents(hkPointerMap<int,bool,hkContainerHeapAllocator>&) const;   // slot 21
protected:
    virtual void getActiveVariablesSpecial(hkPointerMap<int,bool,hkContainerHeapAllocator>&) const;   // slot 22

public:
    bool hasNodeInfo() const;

    unsigned __int64 m_userData;   // 0x30
    hkStringPtr m_name;   // 0x38
    unsigned short m_id;   // 0x40
    char pad42[0x6];
protected:
    hkbNodeInfo* m_nodeInfo;   // 0x48
};

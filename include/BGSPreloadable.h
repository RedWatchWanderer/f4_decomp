// BGSPreloadable
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

template <class T>
class BSAutoQueuedResourceCollection;
class QueuedFile;
class TBO_InstanceData;
enum IO_TASK_PRIORITY : int;

namespace AnimationSystemUtils {
class TESModelAndAnimationHandles;
}

class BGSPreloadable : public BaseFormComponent
{
private:
    virtual void QueueModelsImpl(BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>&, IO_TASK_PRIORITY, QueuedFile*, const TBO_InstanceData*) = 0;   // slot 7
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3
    virtual void CopyComponent(BaseFormComponent*);   // slot 6
};

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x38.
class btlSoundAction : public btlMsgDispatcher
{
public:
    virtual void HandleCue54();
    virtual void HandleCue55();
    virtual void HandleCue56();
    virtual void HandleCue57();
    virtual void HandleCue58();
    virtual void HandleCue59();
    virtual void HandleCue60();
    virtual void HandleCue61();
    virtual void HandleCue62();
    virtual void HandleCue63();
    virtual void HandleCue64();
    virtual void HandleCue65();
    virtual void HandleCue66();
    virtual void HandleCue67();
    virtual void HandleCue68();
    virtual void HandleCue69();
    virtual void HandleCue70();
    virtual void DispatchByTable();
    virtual void HandleCue1002();
    virtual void ProcessOrder();
    void HandleFeatCue();
    virtual void HandleCue1021();
    virtual void HandleCue4001();
    virtual void HandleCue4004();
    virtual void HandleCue4002();
    virtual void HandleCue4003();
    ~btlSoundAction();
};
SIZE_ASSERT(btlSoundAction, 56);

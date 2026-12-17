#pragma once

#include "types.h"
#include "forward.h"

class btlSoundAction
{
public:
    // layout unknown: no IDB struct
    void HandleCue54();
    void HandleCue55();
    void HandleCue56();
    void HandleCue57();
    void HandleCue58();
    void HandleCue59();
    void HandleCue60();
    void HandleCue61();
    void HandleCue62();
    void HandleCue63();
    void HandleCue64();
    void HandleCue65();
    void HandleCue66();
    void HandleCue67();
    void HandleCue68();
    void HandleCue69();
    void HandleCue70();
    void DispatchByTable();
    void HandleCue1002();
    void ProcessOrder();
    void HandleFeatCue();
    void HandleCue1021();
    void HandleCue4001();
    void HandleCue4004();
    void HandleCue4002();
    void HandleCue4003();
    ~btlSoundAction();
};

#pragma once

#include "types.h"
#include "forward.h"

struct btlMsgSenderGame
{
    // layout unknown: no IDB struct
    void Reset();
    void Start();
    void Stop();
    void Activate();
    void Deactivate();
    void Notify();
    void NotifyDone();
    void NotifyCamera();
    void NotifyPrepare();
    void NotifyIndexed(long a0);
    void NotifyEnd();
    void NotifyResult();
    void Execute(btl_Package*a0);
    void NotifyCancel(btl_Package*a0);
    void NotifyRetreat(btl_Package*a0);
    void NotifyHold(btl_Package*a0);
    void NotifyEvent(btl_Package*a0);
};

extern "C" {
void btlPersonaSetBattleId(u64 a0, btl_Package *a1);
}

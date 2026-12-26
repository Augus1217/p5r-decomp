#pragma once

#include "types.h"
#include "forward.h"

class btlMsgSenderGame
{
public:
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
    void NotifyIndexed(s64 a0);
    void NotifyEnd();
    void NotifyResult();
    void Execute(btl::Package *a0);
    void NotifyCancel(btl::Package *pPackage);
    void NotifyRetreat(btl::Package *pPackage);
    void NotifyHold(btl::Package *pPackage);
    void NotifyEvent(btl::Package *pPackage);
};

extern "C" {
void btlPersonaSetBattleId(btlVoiceObject *pVoice, btl::Package *pPackage);
}

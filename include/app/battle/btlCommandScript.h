#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

namespace btl { 
/// Size 0x38.
class CommandScript : public btlMsgDispatcher
{
public:
    virtual void OnIdle();
    void OnStart();
    void SelectMainCommand(btl::Package *pPackage);
    s64 SelectMainCommandRetry();
    void SelectSubCommand(btl::Package *a0);
    s64 SelectMainCommandFallback();
    void SelectSubCommandRetry(btl::Package *pPackage);
    void SelectToggleCommand(btl::Package *pPackage);
    void SelectRandomSpecialCommand(btl::Package *pPackage);
    void SelectRandomSpecialCommandRetry(btl::Package *pPackage);
    void SelectFixedCommand(btl::Package *pPackage);
    virtual void OnReset();
    void OnTeardown();
    void SelectRandomAttackCommand(btl::Package *pPackage);
    s64 TryNegotiateCommand(btl::Package *a0);
    void OnEnd();
};
}
SIZE_ASSERT(btl::CommandScript, 56);

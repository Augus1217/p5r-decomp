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
    void SelectMainCommand(btl::Package *a0);
    s64 SelectMainCommandRetry();
    void SelectSubCommand(btl::Package *a0);
    s64 SelectMainCommandFallback();
    void SelectSubCommandRetry(btl::Package *a0);
    void SelectToggleCommand(btl::Package *a0);
    void SelectRandomSpecialCommand(btl::Package *a0);
    void SelectRandomSpecialCommandRetry(btl::Package *a0);
    void SelectFixedCommand(btl::Package *a0);
    virtual void OnReset();
    void OnTeardown();
    void SelectRandomAttackCommand(btl::Package *a0);
    s64 TryNegotiateCommand(btl::Package *a0);
    void OnEnd();
};
}
SIZE_ASSERT(btl::CommandScript, 56);

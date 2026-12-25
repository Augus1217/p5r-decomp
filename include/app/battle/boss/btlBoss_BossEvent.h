#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x38.
class BossEvent : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~BossEvent();
    s64 GetState();
    s64 IsDone();
    s64 ExecuteEventProc(btlBossEventArg *a0, btlBossActionParam *a1);
    void ExecuteProcAndWait(btl::Package *a0);
    s64 IsEnabled();
    virtual s64 IsActive();
};
} }
SIZE_ASSERT(btl::boss::BossEvent, 56);
OFFSET_ASSERT(btl::boss::BossEvent, unk30, 48);

/// Size 0x2A9.
typedef struct btlBossEventProcContext_tag
{
    u8 unk0[680]; ///< 0x0
    u8 state; ///< 0x2A8
} btlBossEventProcContext;
SIZE_ASSERT(btlBossEventProcContext, 681);
OFFSET_ASSERT(btlBossEventProcContext, unk0, 0);
OFFSET_ASSERT(btlBossEventProcContext, state, 680);

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x38.
class BossBattle : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~BossBattle();
    virtual void Initialize(btl::Package *pkg);
    virtual void OnReset();
    virtual void CreateCutscene(btlBossCutsceneArg *pArg);
    s64 SortOrder(s64 a0, btlBossUnitList *a1);
    s64 ExecuteEventProc(btl::Package *a0, btlBossActionParam *a1);
    void ExecuteDeathProc(btl::Package *a0);
    s64 IsReady();
    s64 GetState();
};
} }
SIZE_ASSERT(btl::boss::BossBattle, 56);
OFFSET_ASSERT(btl::boss::BossBattle, unk30, 48);

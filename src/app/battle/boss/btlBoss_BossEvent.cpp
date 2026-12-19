#include "include_asm.h"
#include "app/battle/boss/btlBoss_BossEvent.h"

INCLUDE_ASM(_ZN3btl4boss9BossEvent8GetStateEv);
INCLUDE_ASM(_ZN3btl4boss9BossEvent6IsDoneEv);
INCLUDE_ASM(_ZN3btl4boss9BossEvent16ExecuteEventProcEP19btlBossEventArg_tagP22btlBossActionParam_tag);
INCLUDE_ASM(_ZN3btl4boss9BossEvent18ExecuteProcAndWaitEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss9BossEventD0Ev);
INCLUDE_ASM(_ZN3btl4boss9BossEvent9IsEnabledEv);
s64 btl::boss::BossEvent::IsActive()
{
    return 1;
}

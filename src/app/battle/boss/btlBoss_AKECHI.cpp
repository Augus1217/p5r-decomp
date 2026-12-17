#include "include_asm.h"
#include "app/battle/boss/btlBoss_AKECHI.h"
#include "app/battle/boss/btlBoss.h"

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::Summon(btl::Package *a0, btl::AI *a1)
{
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl4Boss6SummonEPNS_7PackageEPNS_2AIE); // __int64 btl::Boss::Summon()
#endif

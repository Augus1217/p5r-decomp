#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0C9_2.h"
#include "app/battle/btlAnimationBoss_0x0C9.h"
#include "app/data/datGlobal.h"

bool btl::animation::Boss_0x0C9::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

#ifdef NON_MATCHING
// 8/21 words differ
char btl::animation::Boss_0x0C9::ExistsProvoke()
{
    if (datGetFlag(0x30000012))
    {
        return 0;
    }
    return ExistsAnimation(1);
}

#else
#ifdef NON_MATCHING
// 9/22 words differ
char btl::animation::Boss_0x0C9::ExistsProvoke()
{
    if (datGetFlag(0x30000012)) {
        return 0;
    }
    return ExistsAnimation(1);
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C913ExistsProvokeEv);
#endif

#endif

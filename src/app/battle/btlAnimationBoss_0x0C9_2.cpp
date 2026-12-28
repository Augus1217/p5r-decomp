#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0C9_2.h"
#include "app/battle/btlAnimationBoss_0x0C9.h"
#include "app/data/datGlobal.h"

bool btl::animation::Boss_0x0C9::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Boss_0x0C9::ExistsProvoke()
{
    if (datGetFlag(0x30000012))
    {
        return 0;
    }
    return ExistsAnimation(1);
}


#include "include_asm.h"
#include "app/battle/boss/btlBossBes033B.h"
#include "app/battle/camera/btlCameraSequenceAnimation.h"
#include "app/battle/event/btlEventCutscene.h"

INCLUDE_ASM(_ZN14btlBossBes033B11CreateUnitsEPN3btl7PackageE);
s64 btlBossBes033B::IsCreated()
{
    return m_bCreated;
}

INCLUDE_ASM(_ZN14btlBossBes033B10InitializeEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlBossBes033B23CreateFormationFilenameEPN3btl7PackageE);
INCLUDE_ASM(_ZN14btlBossBes033B9SortOrderEPN3btl7PackageEP19btlBossUnitList_tag);
void btlBossBes033B::Finalize()
{
}

INCLUDE_ASM(_ZN14btlBossBes033B14SetActionFlagsEP24btlBossActionListArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B12HandleActionEPN3btl7PackageEP20btlBossActionArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B14CreateCutsceneEP22btlBossCutsceneArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B11ApplyDamageEP20btlBossDamageArg_taglP20btlBossActionArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B13IsTargetEnemyElP20btlBossActionArg_tag);
INCLUDE_ASM(_ZN14btlBossBes033B15AreTargetsValidEP26btlBossTargetsValidArg_tag);
#ifdef NON_MATCHING
// 36/51 words differ
__attribute__((gnu_inline)) inline btl::Boss::~Boss()
{
}

btlBossBes033B::~btlBossBes033B()
{
}
#else
INCLUDE_ASM(_ZN14btlBossBes033BD0Ev);
#endif

INCLUDE_ASM(_ZN14btlBossBes033B7GetFlagEv);
INCLUDE_ASM(_ZN14btlBossBes033B8GetStateEv);

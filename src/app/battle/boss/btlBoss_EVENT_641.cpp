#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_641.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/battle/event/btlEventCutscene.h"

__attribute__((gnu_inline)) inline btl::Boss::~Boss()
{
}

btl::boss::EVENT_641::~EVENT_641()
{
    datGetPlayerUnit(1)->flags &= ~0x20;
}

// D0 is emitted with the D1 definition
void btl::boss::EVENT_641::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    pkg->m_Flags.LookAt = 0;
    unk30[6] = 0;
    if (pkg->m_EncountType != 641)
    {
        *(s16 *)&unk30[4] = 0;
    }
}

void btl::boss::EVENT_641::PhaseBeginning(btlPackageEncountFlag *pEncountFlag)
{
    if (pEncountFlag->encountFlag == 641)
    {
        datUnit *pUnit = datGetPlayerUnit(1);
        pUnit->flags |= 0x20;
    }
}

INCLUDE_ASM(_ZN3btl4boss9EVENT_6419SortOrderEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_64131IsChangeSkillExtensionAnimationEv);
INCLUDE_ASM(_ZN3btl4boss9EVENT_64114ActionDispatchElP29btlActionSkillBodyWrapper_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_64117CheckSkillTriggerEP29btlActionSkillBodyWrapper_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_64120PlayInfoSupportStartEP25btlPackageInfoSupport_tag);
INCLUDE_ASM(_ZN3btl4boss9EVENT_64122PlayInfoSupportCommandEP25btlPackageInfoSupport_tagP20btlActionHeroRef_tag);
s64 btl::boss::EVENT_641::IsBossEnabled()
{
    return 1;
}

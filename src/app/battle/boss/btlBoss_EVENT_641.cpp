#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_641.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl4boss9EVENT_641D1Ev);
INCLUDE_ASM(_ZN3btl4boss9EVENT_641D0Ev);
INCLUDE_ASM(_ZN3btl4boss9EVENT_64110InitializeEPNS_7PackageE);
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
INCLUDE_ASM(_ZN3btl4boss9EVENT_64113IsBossEnabledEv);

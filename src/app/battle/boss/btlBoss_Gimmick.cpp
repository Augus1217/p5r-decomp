#include "include_asm.h"
#include "app/battle/boss/btlBoss_Gimmick.h"

INCLUDE_ASM(_ZN3btl4boss7Gimmick10CheckSkillElP22btlGimmickCheckArg_tag);
INCLUDE_ASM(_ZN3btl4boss7Gimmick9RunEffectEPNS_7PackageEP23btlGimmickEffectArg_tag);
INCLUDE_ASM(_ZN3btl4boss7Gimmick28IsLookingTargetOnCommandviewEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl4boss7Gimmick15IsAttackMovableEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
s64 btl::boss::Gimmick::IsEnabled()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss7Gimmick7IsReadyEv);
INCLUDE_ASM(btlListSwapNode);
INCLUDE_ASM(btlResidentDataLoadEnemy0497Effects);

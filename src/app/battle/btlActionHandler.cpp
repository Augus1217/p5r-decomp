#include "include_asm.h"
#include "app/battle/btlActionHandler.h"
#include "app/battle/btlSoundBoss.h"

INCLUDE_ASM(_ZN16btlActionHandler11SendPassiveEPN3btl7PackageE);
void btlActionHandler::SendGuard(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 54, 0);
}

void btlActionHandler::SendMove(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 55, 0);
}

void btlActionHandler::SendItem(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 66, 0);
}

void btlActionHandler::SendSkill(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 67, 0);
}

void btlActionHandler::SendWait(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 68, 0);
}

void btlActionHandler::SendDefend(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 69, 0);
}

INCLUDE_ASM(_ZN16btlActionHandler10SendAttackEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler13SendAttackAllEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler10SendTargetEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler10SendEscapeEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler8SendFleeEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler11SendLinkCmdEll);
void btlActionHandler::SendHelp(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 85, 0);
}

void btlActionHandler::SendTalk(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 100, 0);
}

void btlActionHandler::SendSpecial(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 86, 0);
}

void btlActionHandler::SendStatus(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 94, 0);
}

void btlActionHandler::SendAbility(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 95, 0);
}

void btlActionHandler::SendRecover(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 96, 0);
}

INCLUDE_ASM(_ZN16btlActionHandler10SendChargeEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler14SendTargetByIDEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler9SendOrderEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler17ParticipateActionEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler10SendCancelEl);
INCLUDE_ASM(_ZN14btlSoundActionD1Ev);
INCLUDE_ASM(_ZN9btlObjectD0Ev);

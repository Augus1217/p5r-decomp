#include "include_asm.h"
#include "app/battle/btlActionHandler.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/btlUnit.h"
#include "app/data/datTable.h"

void btlActionHandler::SendPassive(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1022, 0);
}

void btlActionHandler::SendGuard(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 54, 0);
}

void btlActionHandler::SendMove(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 55, 0);
}

void btlActionHandler::SendItem(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 66, 0);
}

void btlActionHandler::SendSkill(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 67, 0);
}

void btlActionHandler::SendWait(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 68, 0);
}

void btlActionHandler::SendDefend(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 69, 0);
}

void btlActionHandler::SendAttack(btl::Package *pPackage)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    if (datCheckBadStatus((datUnit *)self->m_pEntry->pFlags, 0x400000) & 1) {
    } else {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 64, 0);
    }
}

void btlActionHandler::SendAttackAll(btl::Package *pPackage)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    if ((datCheckBadStatus((datUnit *)self->m_pEntry->pFlags, 0x400000) & 1) == 0)
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 65, 0);
}

void btlActionHandler::SendTarget(btl::Package *pPackage)
{
    if (pPackage->m_Flags.m_unkEncount & 0x80) {
        return;
    }
    datEncountTable *table = datEncountGetTable(pPackage->m_EncountType);
    if ((table->flags & 0x120) == 0) {
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 93, 0);
    }
}

void btlActionHandler::SendEscape(btl::Package *pPackage)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    if (!(datCheckBadStatus((datUnit *)self->m_pEntry->pFlags, 0x400000) & 1)) {
        u32 id;
        if ((pPackage->m_Flags.m_unkDebug & 0x80) != 0) {
            id = 1009;
        } else {
            id = 82;
        }
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, id, 0);
    }
}

void btlActionHandler::SendFlee(btl::Package *pPackage)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    if ((datCheckBadStatus((datUnit *)self->m_pEntry->pFlags, 0x404F16) & 1) == 0)
        btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 81, 0);
}

INCLUDE_ASM(_ZN16btlActionHandler11SendLinkCmdEll);
void btlActionHandler::SendHelp(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 85, 0);
}

void btlActionHandler::SendTalk(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 100, 0);
}

void btlActionHandler::SendSpecial(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 86, 0);
}

void btlActionHandler::SendStatus(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 94, 0);
}

void btlActionHandler::SendAbility(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 95, 0);
}

void btlActionHandler::SendRecover(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 96, 0);
}

void btlActionHandler::SendCharge(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 97, 0);
}

void btlActionHandler::SendTargetByID(btl::Package *pPackage)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    u32 voice;
    switch (datGetID((datUnit *)self->m_pEntry->pFlags)) {
    case 2:
    case 3:
    case 9:
        voice = 96;
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
        voice = 93;
        break;
    default:
        return;
    }
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, voice, 0);
}

void btlActionHandler::SendOrder(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 1002, 0);
}

INCLUDE_ASM(_ZN16btlActionHandler17ParticipateActionEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler10SendCancelEl);
INCLUDE_ASM(_ZN14btlSoundActionD1Ev);
INCLUDE_ASM(_ZN9btlObjectD0Ev);

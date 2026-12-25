#include "include_asm.h"
#include "app/battle/btlActionHandler.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/btlUnit.h"
#include "app/data/datTable.h"

void btlActionHandler::SendPassive(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1022, 0);
}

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

#ifdef NON_MATCHING
// 10/20 words differ
void btlActionHandler::SendAttack(btl::Package *a0)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    if (datCheckBadStatus((datUnit *)self->m_pEntry->pFlags, 0x400000) & 1) {
    } else {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 64, 0);
    }
}
#else
INCLUDE_ASM(_ZN16btlActionHandler10SendAttackEPN3btl7PackageE);
#endif

#ifdef NON_MATCHING
// 10/20 words differ
void btlActionHandler::SendAttackAll(btl::Package *a0)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    if ((datCheckBadStatus((datUnit *)self->m_pEntry->pFlags, 0x400000) & 1) == 0)
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 65, 0);
}
#else
INCLUDE_ASM(_ZN16btlActionHandler13SendAttackAllEPN3btl7PackageE);
#endif

#ifdef NON_MATCHING
// 1/24 words differ
void btlActionHandler::SendTarget(btl::Package *a0)
{
    if (a0->m_Flags.Event) {
        return;
    }
    datEncountTable *table = datEncountGetTable(a0->m_EncountType);
    if ((table->flags & 0x120) == 0) {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 93, 0);
    }
}
#else
INCLUDE_ASM(_ZN16btlActionHandler10SendTargetEPN3btl7PackageE);
#endif

#ifdef NON_MATCHING
// 14/24 words differ
void btlActionHandler::SendEscape(btl::Package *a0)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    if (!(datCheckBadStatus((datUnit *)self->m_pEntry->pFlags, 0x400000) & 1)) {
        u32 id;
        if ((a0->m_Flags.m_unkDebug & 0x80) != 0) {
            id = 1009;
        } else {
            id = 82;
        }
        btlUnitVoicePlay((btlVoiceObject *)this, a0, id, 0);
    }
}
#else
INCLUDE_ASM(_ZN16btlActionHandler10SendEscapeEPN3btl7PackageE);
#endif

#ifdef NON_MATCHING
// 10/21 words differ
void btlActionHandler::SendFlee(btl::Package *a0)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    if ((datCheckBadStatus((datUnit *)self->m_pEntry->pFlags, 0x404F16) & 1) == 0)
        btlUnitVoicePlay((btlVoiceObject *)this, a0, 81, 0);
}
#else
INCLUDE_ASM(_ZN16btlActionHandler8SendFleeEPN3btl7PackageE);
#endif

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

void btlActionHandler::SendCharge(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 97, 0);
}

#ifdef NON_MATCHING
// 1/26 words differ
void btlActionHandler::SendTargetByID(btl::Package *a0)
{
    btlMsgDispatcher *self = reinterpret_cast<btlMsgDispatcher *>(this);
    u32 id = datGetID((datUnit *)self->m_pEntry->pFlags);
    if (id - 2 <= 8 && ((0x1BFu >> (id - 2)) & 1) != 0) {
        btlUnitVoicePlay((btlVoiceObject *)this, a0, btlActionIdTable[(s32)(id - 2)], 0);
    }
}
#else
INCLUDE_ASM(_ZN16btlActionHandler14SendTargetByIDEPN3btl7PackageE);
#endif

void btlActionHandler::SendOrder(btl::Package *a0)
{
    btlUnitVoicePlay((btlVoiceObject *)this, a0, 1002, 0);
}

INCLUDE_ASM(_ZN16btlActionHandler17ParticipateActionEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlActionHandler10SendCancelEl);
INCLUDE_ASM(_ZN14btlSoundActionD1Ev);
INCLUDE_ASM(_ZN9btlObjectD0Ev);

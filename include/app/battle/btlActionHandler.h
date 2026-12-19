#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x8.
class btlActionHandler
{
public:
    virtual ~btlActionHandler();
    void SendPassive(btl::Package *a0);
    void SendGuard(btl::Package *a0);
    void SendMove(btl::Package *a0);
    void SendItem(btl::Package *a0);
    void SendSkill(btl::Package *a0);
    void SendWait(btl::Package *a0);
    void SendDefend(btl::Package *a0);
    void SendAttack(btl::Package *a0);
    void SendAttackAll(btl::Package *a0);
    void SendTarget(btl::Package *a0);
    void SendEscape(btl::Package *a0);
    void SendFlee(btl::Package *a0);
    void SendLinkCmd(s64 a0, s64 a3);
    void SendHelp(btl::Package *a0);
    void SendTalk(btl::Package *a0);
    void SendSpecial(btl::Package *a0);
    void SendStatus(btl::Package *a0);
    void SendAbility(btl::Package *a0);
    void SendRecover(btl::Package *a0);
    void SendCharge(btl::Package *a0);
    void SendTargetByID(btl::Package *a0);
    void SendOrder(btl::Package *a0);
    void ParticipateAction(btl::Package *a0);
    void SendCancel(s64 a0);
};
SIZE_ASSERT(btlActionHandler, 8);

/// Size 0x38.
class btlObject : public btlMsgDispatcher
{
public:
    virtual ~btlObject();
};
SIZE_ASSERT(btlObject, 56);

extern "C" {
extern u32 btlActionIdTable[9] HIDDEN;
}

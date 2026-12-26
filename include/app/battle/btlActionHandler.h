#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlMsgDispatcher.h"

/// Size 0x8.
class btlActionHandler
{
public:
    virtual ~btlActionHandler();
    void SendPassive(btl::Package *pPackage);
    void SendGuard(btl::Package *pPackage);
    void SendMove(btl::Package *pPackage);
    void SendItem(btl::Package *pPackage);
    void SendSkill(btl::Package *pPackage);
    void SendWait(btl::Package *pPackage);
    void SendDefend(btl::Package *pPackage);
    void SendAttack(btl::Package *pPackage);
    void SendAttackAll(btl::Package *pPackage);
    void SendTarget(btl::Package *pPackage);
    void SendEscape(btl::Package *pPackage);
    void SendFlee(btl::Package *pPackage);
    void SendLinkCmd(s64 a0, s64 a3);
    void SendHelp(btl::Package *pPackage);
    void SendTalk(btl::Package *pPackage);
    void SendSpecial(btl::Package *pPackage);
    void SendStatus(btl::Package *pPackage);
    void SendAbility(btl::Package *pPackage);
    void SendRecover(btl::Package *pPackage);
    void SendCharge(btl::Package *pPackage);
    void SendTargetByID(btl::Package *pPackage);
    void SendOrder(btl::Package *pPackage);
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

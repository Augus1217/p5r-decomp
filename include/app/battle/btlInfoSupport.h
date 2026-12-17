#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"

namespace btl { 
struct InfoSupport
{
    struct Type;
    typedef Type btl_InfoSupport_Type;
    btl_InfoSupport_0_t *_vptr_;
    gfw_ObjectList m_RequestTaskQueue;
    gfw_ObjectList m_RequestTurnQueue;
    s32 m_pcID;
    u8 unk4c[4];
    u8 unk50[24];
    s32 m_AssistIndex;
    u8 unk6c[4];
    s64 UpdateTaskList(btlGuiChallengePackage_tag*a0);
    s64 RequestMessage(unsigned int a0, unsigned int a1, unsigned int a2, float a3, char a4, unsigned short a5);
    s64 Cancel(btl_InfoSupport_Type a0, unsigned short a1);
    void StopMessage();
    char IsEmptyTask() const;
    u32 GetCurrentMessageNo() const;
    void UpdateTask(btl_Package*pkg, float delayTime);
    void UpdateTurn(btl_Package*pkg);
    void PushMsg();
    void PushMsgFlagged();
    void FindMsg(btlSupportMsgCtx_tag*ctx, short a1);
    s64 GetRate();
    s64 CheckParty(btlSupportCheckCtx_tag*a0);
    s64 CheckPartyMember(btlSupportCheckCtx_tag*a0);
    s64 CheckChance(btlSupportCheckCtx_tag*a0, unsigned short a1);
    s64 SelectTarget(btlSupportSelectCtx_tag*a0, btl_action_Participate*a3);
    s64 SelectEncount(btlSupportSelectCtx_tag*a0, btl_action_Participate*a3);
    s64 SelectRandomFire(btlSupportSelectCtx_tag*a0, btl_action_Participate*a3);
    s64 SelectAllyDead(btlSupportSelectCtx_tag*a0, btl_action_Participate*a3);
    s64 SelectAllyDying(btlSupportSelectCtx_tag*a0, btl_action_Participate*a3);
    s64 SelectAllyDown(btlSupportSelectCtx_tag*a0, btl_action_Participate*a3);
    s64 SelectCommand(btlSupportSelectCtx_tag*a0, btl_action_Participate*a3);
    s64 SelectEnemyDead(btlSupportSelectCtx_tag*a0, btl_action_Participate*a3);
    void PushMsgWeak();
    void PushMsgCritical();
};
}
typedef btl::InfoSupport::Type btl_InfoSupport_Type;
SIZE_ASSERT(btl_InfoSupport, 112);
OFFSET_ASSERT(btl_InfoSupport, _vptr_, 0);
OFFSET_ASSERT(btl_InfoSupport, m_RequestTaskQueue, 8);
OFFSET_ASSERT(btl_InfoSupport, m_RequestTurnQueue, 40);
OFFSET_ASSERT(btl_InfoSupport, m_pcID, 72);
OFFSET_ASSERT(btl_InfoSupport, unk4c, 76);
OFFSET_ASSERT(btl_InfoSupport, unk50, 80);
OFFSET_ASSERT(btl_InfoSupport, m_AssistIndex, 104);
OFFSET_ASSERT(btl_InfoSupport, unk6c, 108);

namespace btl { 
struct InfoSupport_0_t
{
    u8 unk0[208];
    s64 m_pfnQuery;
};
}
SIZE_ASSERT(btl_InfoSupport_0_t, 216);
OFFSET_ASSERT(btl_InfoSupport_0_t, unk0, 0);
OFFSET_ASSERT(btl_InfoSupport_0_t, m_pfnQuery, 208);

struct btlSupportMsgCtx_tag
{
    u8 unk0[636];
    s32 msgId;
};
SIZE_ASSERT(btlSupportMsgCtx_tag, 640);
OFFSET_ASSERT(btlSupportMsgCtx_tag, unk0, 0);
OFFSET_ASSERT(btlSupportMsgCtx_tag, msgId, 636);

struct btlSupportSelectCtxSlots_tag
{
    u8 unk0[32];
    btlSupportSelectSlot_tag *unk20;
    btlSupportSelectNode_tag *unk28;
};
SIZE_ASSERT(btlSupportSelectCtxSlots_tag, 48);
OFFSET_ASSERT(btlSupportSelectCtxSlots_tag, unk0, 0);
OFFSET_ASSERT(btlSupportSelectCtxSlots_tag, unk20, 32);
OFFSET_ASSERT(btlSupportSelectCtxSlots_tag, unk28, 40);

struct btlSupportSelectCtx_tag
{
    u8 unk0[272];
    btlSupportSelectCtxSlots_tag *pSlots;
    u8 unk118[312];
    s64 pPair;
    u8 unk258[20];
    u8 pad_26c[4];
    s64 unk26c;
    u8 unk274[8];
    s32 unk27c;
    u8 unk280[2672];
    s32 unkcf0;
};
SIZE_ASSERT(btlSupportSelectCtx_tag, 3320);
OFFSET_ASSERT(btlSupportSelectCtx_tag, unk0, 0);
OFFSET_ASSERT(btlSupportSelectCtx_tag, pSlots, 272);
OFFSET_ASSERT(btlSupportSelectCtx_tag, unk118, 280);
OFFSET_ASSERT(btlSupportSelectCtx_tag, pPair, 592);
OFFSET_ASSERT(btlSupportSelectCtx_tag, unk258, 600);
OFFSET_ASSERT(btlSupportSelectCtx_tag, unk26c, 624);
OFFSET_ASSERT(btlSupportSelectCtx_tag, unk274, 632);
OFFSET_ASSERT(btlSupportSelectCtx_tag, unk27c, 640);
OFFSET_ASSERT(btlSupportSelectCtx_tag, unk280, 644);
OFFSET_ASSERT(btlSupportSelectCtx_tag, unkcf0, 3316);

struct btlSupportSelectLeaf_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSupportSelectLeaf_tag, 16);
OFFSET_ASSERT(btlSupportSelectLeaf_tag, unk0, 0);
OFFSET_ASSERT(btlSupportSelectLeaf_tag, unk8, 8);

struct btlSupportSelectNode_tag
{
    u8 unk0[40];
    btlSupportSelectLeaf_tag *unk28;
};
SIZE_ASSERT(btlSupportSelectNode_tag, 48);
OFFSET_ASSERT(btlSupportSelectNode_tag, unk0, 0);
OFFSET_ASSERT(btlSupportSelectNode_tag, unk28, 40);

struct btlSupportSelectSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSupportSelectSlot_tag, 16);
OFFSET_ASSERT(btlSupportSelectSlot_tag, unk0, 0);
OFFSET_ASSERT(btlSupportSelectSlot_tag, unk8, 8);

struct fldProcTaskQueue_tag
{
    u8 unk0[8];
    s64 pHead;
    s64 pTail;
    u8 unk18[24];
    s64 pCurrent;
};
SIZE_ASSERT(fldProcTaskQueue_tag, 56);
OFFSET_ASSERT(fldProcTaskQueue_tag, unk0, 0);
OFFSET_ASSERT(fldProcTaskQueue_tag, pHead, 8);
OFFSET_ASSERT(fldProcTaskQueue_tag, pTail, 16);
OFFSET_ASSERT(fldProcTaskQueue_tag, unk18, 24);
OFFSET_ASSERT(fldProcTaskQueue_tag, pCurrent, 48);

namespace btl { namespace EncountSetup { void SetupEncount(btl_Package*a0, char a1, long double a2); } }

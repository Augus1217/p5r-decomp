#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { 
/// Size 0x70.
class InfoSupport
{
public:
    struct Type;
    gfw::ObjectList<> m_RequestTaskQueue; ///< 0x8
    gfw::ObjectList<> m_RequestTurnQueue; ///< 0x28
    s32 m_pcID; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    u8 unk50[16]; ///< 0x50
    appResrcUnit *m_pSoundUnit; ///< 0x60
    s32 m_AssistIndex; ///< 0x68
    u8 unk6c[4]; ///< 0x6C

    virtual ~InfoSupport();
    s64 UpdateTaskList(btlGuiChallengePackage *a0);
    s64 RequestMessage(u32 a0, u32 a1, u32 a2, f32 a3, char a4, u16 a5);
    s64 Cancel(btl::InfoSupport::Type a0, u16 a1);
    void StopMessage();
    char IsEmptyTask() const;
    u32 GetCurrentMessageNo() const;
    void UpdateTask(btl::Package *pkg, f32 delayTime);
    void UpdateTurn(btl::Package *pkg);
    void PushMsg();
    void PushMsgFlagged();
    void FindMsg(btlSupportMsgCtx *ctx, s16 a1);
    s64 GetRate();
    s64 CheckParty(btlSupportCheckCtx *a0);
    s64 CheckPartyMember(btlSupportCheckCtx *a0);
    s64 CheckChance(btlSupportCheckCtx *a0, u16 a1);
    s64 SelectTarget(btlSupportSelectCtx *a0, btl::action::Participate *a3);
    s64 SelectEncount(btlSupportSelectCtx *a0, btl::action::Participate *a3);
    s64 SelectRandomFire(btlSupportSelectCtx *a0, btl::action::Participate *a3);
    s64 SelectAllyDead(btlSupportSelectCtx *a0, btl::action::Participate *a3);
    s64 SelectAllyDying(btlSupportSelectCtx *a0, btl::action::Participate *a3);
    s64 SelectAllyDown(btlSupportSelectCtx *a0, btl::action::Participate *a3);
    s64 SelectCommand(btlSupportSelectCtx *a0, btl::action::Participate *a3);
    s64 SelectEnemyDead(btlSupportSelectCtx *a0, btl::action::Participate *a3);
    void PushMsgWeak();
    void PushMsgCritical();
};
}
SIZE_ASSERT(btl::InfoSupport, 112);
OFFSET_ASSERT(btl::InfoSupport, m_RequestTaskQueue, 8);
OFFSET_ASSERT(btl::InfoSupport, m_RequestTurnQueue, 40);
OFFSET_ASSERT(btl::InfoSupport, m_pcID, 72);
OFFSET_ASSERT(btl::InfoSupport, unk4c, 76);
OFFSET_ASSERT(btl::InfoSupport, unk50, 80);
OFFSET_ASSERT(btl::InfoSupport, m_pSoundUnit, 96);
OFFSET_ASSERT(btl::InfoSupport, m_AssistIndex, 104);
OFFSET_ASSERT(btl::InfoSupport, unk6c, 108);

/// Size 0x280.
typedef struct btlSupportMsgCtx_tag
{
    u8 unk0[636]; ///< 0x0
    s32 msgId; ///< 0x27C
} btlSupportMsgCtx;
SIZE_ASSERT(btlSupportMsgCtx, 640);
OFFSET_ASSERT(btlSupportMsgCtx, unk0, 0);
OFFSET_ASSERT(btlSupportMsgCtx, msgId, 636);

/// Size 0x30.
typedef struct btlSupportSelectCtxSlots_tag
{
    u8 unk0[32]; ///< 0x0
    btlSupportSelectSlot *unk20; ///< 0x20
    btlSupportSelectNode *unk28; ///< 0x28
} btlSupportSelectCtxSlots;
SIZE_ASSERT(btlSupportSelectCtxSlots, 48);
OFFSET_ASSERT(btlSupportSelectCtxSlots, unk0, 0);
OFFSET_ASSERT(btlSupportSelectCtxSlots, unk20, 32);
OFFSET_ASSERT(btlSupportSelectCtxSlots, unk28, 40);

/// Size 0xCF8.
typedef struct btlSupportSelectCtx_tag
{
    u8 unk0[272]; ///< 0x0
    btlSupportSelectCtxSlots *pSlots; ///< 0x110
    u8 unk118[312]; ///< 0x118
    s64 pPair; ///< 0x250
    u8 unk258[20]; ///< 0x258
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 unk274[4]; ///< 0x278
    s32 encountId; ///< 0x27C
    s32 unk27c; ///< 0x280
    u8 unk280[2668]; ///< 0x284
    s32 mode; ///< 0xCF0
    s32 unkcf0; ///< 0xCF4
} btlSupportSelectCtx;
SIZE_ASSERT(btlSupportSelectCtx, 3320);
OFFSET_ASSERT(btlSupportSelectCtx, unk0, 0);
OFFSET_ASSERT(btlSupportSelectCtx, pSlots, 272);
OFFSET_ASSERT(btlSupportSelectCtx, unk118, 280);
OFFSET_ASSERT(btlSupportSelectCtx, pPair, 592);
OFFSET_ASSERT(btlSupportSelectCtx, unk258, 600);
OFFSET_ASSERT(btlSupportSelectCtx, unk26c, 624);
OFFSET_ASSERT(btlSupportSelectCtx, unk274, 632);
OFFSET_ASSERT(btlSupportSelectCtx, encountId, 636);
OFFSET_ASSERT(btlSupportSelectCtx, unk27c, 640);
OFFSET_ASSERT(btlSupportSelectCtx, unk280, 644);
OFFSET_ASSERT(btlSupportSelectCtx, mode, 3312);
OFFSET_ASSERT(btlSupportSelectCtx, unkcf0, 3316);

/// Size 0x10.
typedef struct btlSupportSelectLeaf_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSupportSelectLeaf;
SIZE_ASSERT(btlSupportSelectLeaf, 16);
OFFSET_ASSERT(btlSupportSelectLeaf, unk0, 0);
OFFSET_ASSERT(btlSupportSelectLeaf, unk8, 8);

/// Size 0x30.
typedef struct btlSupportSelectNode_tag
{
    u8 unk0[40]; ///< 0x0
    btlSupportSelectLeaf *unk28; ///< 0x28
} btlSupportSelectNode;
SIZE_ASSERT(btlSupportSelectNode, 48);
OFFSET_ASSERT(btlSupportSelectNode, unk0, 0);
OFFSET_ASSERT(btlSupportSelectNode, unk28, 40);

/// Size 0x10.
typedef struct btlSupportSelectSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSupportSelectSlot;
SIZE_ASSERT(btlSupportSelectSlot, 16);
OFFSET_ASSERT(btlSupportSelectSlot, unk0, 0);
OFFSET_ASSERT(btlSupportSelectSlot, unk8, 8);

/// Size 0x38.
typedef struct fldProcTaskQueue_tag
{
    s64 pVtbl; ///< 0x0
    s64 pHead; ///< 0x8
    s64 pTail; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s64 pCurrent; ///< 0x30
} fldProcTaskQueue;
SIZE_ASSERT(fldProcTaskQueue, 56);
OFFSET_ASSERT(fldProcTaskQueue, pVtbl, 0);
OFFSET_ASSERT(fldProcTaskQueue, pHead, 8);
OFFSET_ASSERT(fldProcTaskQueue, pTail, 16);
OFFSET_ASSERT(fldProcTaskQueue, unk18, 24);
OFFSET_ASSERT(fldProcTaskQueue, pCurrent, 48);

extern "C" {
extern u32 btlEncountResultStageTable[3] HIDDEN;
extern u32 btlEncountFlagStageTable[3] HIDDEN;
extern u32 btlEncountKindTable[5] HIDDEN;
}

namespace btl { namespace EncountSetup { void SetupEncount(btl::Package *a0, char a1, long double a2); } }

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x70.
struct btlUnitList_fields
{
    fldNodeAllocOps *m_pAllocOps; ///< 0x0
    void *m_pHead; ///< 0x8
    void *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    s16 m_Index; ///< 0x1C
    u8 m_unk26[2]; ///< 0x1E
    s64 m_pCurrent; ///< 0x20
    s16 m_State; ///< 0x28
    u8 m_unk32[2]; ///< 0x2A
    s32 m_Flags; ///< 0x2C
    u8 m_unk38[16]; ///< 0x30
    s64 m_pRecordList; ///< 0x40
    s64 m_Entry; ///< 0x48
    s64 m_pLast; ///< 0x50
    s32 m_RecordNum; ///< 0x58
    u8 m_unk64[12]; ///< 0x5C
    s32 m_pEnd; ///< 0x68
    u8 m_unk74[4]; ///< 0x6C
};
SIZE_ASSERT(btlUnitList_fields, 112);
OFFSET_ASSERT(btlUnitList_fields, m_pAllocOps, 0);
OFFSET_ASSERT(btlUnitList_fields, m_pHead, 8);
OFFSET_ASSERT(btlUnitList_fields, m_pTail, 16);
OFFSET_ASSERT(btlUnitList_fields, m_Count, 24);
OFFSET_ASSERT(btlUnitList_fields, m_Index, 28);
OFFSET_ASSERT(btlUnitList_fields, m_unk26, 30);
OFFSET_ASSERT(btlUnitList_fields, m_pCurrent, 32);
OFFSET_ASSERT(btlUnitList_fields, m_State, 40);
OFFSET_ASSERT(btlUnitList_fields, m_unk32, 42);
OFFSET_ASSERT(btlUnitList_fields, m_Flags, 44);
OFFSET_ASSERT(btlUnitList_fields, m_unk38, 48);
OFFSET_ASSERT(btlUnitList_fields, m_pRecordList, 64);
OFFSET_ASSERT(btlUnitList_fields, m_Entry, 72);
OFFSET_ASSERT(btlUnitList_fields, m_pLast, 80);
OFFSET_ASSERT(btlUnitList_fields, m_RecordNum, 88);
OFFSET_ASSERT(btlUnitList_fields, m_unk64, 92);
OFFSET_ASSERT(btlUnitList_fields, m_pEnd, 104);
OFFSET_ASSERT(btlUnitList_fields, m_unk74, 108);

/// Size 0x70.
typedef struct gameObjFields_tag
{
    btlUnitList_fields base; ///< 0x0
} gameObjFields;
SIZE_ASSERT(gameObjFields, 112);
OFFSET_ASSERT(gameObjFields, base, 0);

/// Size 0x78.
class btlFieldObjectGame
{
public:
    gameObjFields fields; ///< 0x8

    virtual ~btlFieldObjectGame();
    virtual s64 SetupEncount();
    virtual s64 UnitCreateRand();
    virtual s64 UnitCreateByMode();
    virtual s64 UnitAddByFlag();
    virtual s64 UnitAddBattle();
    virtual s64 UnitAddStatus();
    virtual s64 UnitCreatePlaced();
    virtual s64 UnitAddFlagged();
    virtual s64 UnitAddById();
    virtual s64 UnitUpdateTurn();
    virtual s64 UnitReset();
    virtual s64 UnitUpdatePkg();
    virtual s64 UnitUpdatePkgEnemy();
    virtual s64 UnitCreateRandB();
    virtual s64 UnitSetEnemy();
    virtual s64 UnitSetEnemyAct();
    virtual s64 UnitSetEnemyBuf();
    virtual s64 UnitTurnStep();
    virtual s64 UnitSetStatusBad();
    virtual s64 UnitCreateRandC();
    virtual s64 UnitClear();
    virtual s64 ObjRebuild();
    virtual s64 ObjResetMarkedA();
    virtual s64 ObjResetMarkedB();
    virtual s64 ObjCreateLinked();
    virtual s64 ObjCreateMarked();
    virtual s64 ObjNoopFirst();
    virtual s64 ObjNoopSecond();
    virtual s64 ObjSpawnRandomA();
    virtual s64 ObjSpawnRandomB();
    virtual s64 ObjEnsureSlotA();
    virtual s64 ObjEnsureSlotB();
    virtual s64 ObjEnsureSlotC();
    virtual s64 ObjEnsureSlotD();
    virtual s64 ObjEnsureSlotE();
    virtual s64 ObjEnsureSlotF();
    virtual s64 ObjEnsureSlotG();
    virtual s64 ObjEnsureSlotH();
    virtual s64 ObjSpawnFlagged();
    virtual s64 ObjApplyPackage();
    virtual s64 ObjCreateMarkedAlt();
    virtual s64 StateNop();
    virtual s64 FieldAddEnemyNode();
    virtual s64 FieldAddRandNode();
    virtual s64 FieldAddUniqueNode();
    virtual s64 FieldAddModeNode();
    virtual s64 Idle();
    virtual s64 Pause();
    virtual s64 Resume();
    virtual s64 Cancel();
    virtual s64 Finish();
    virtual s64 Skip();
    virtual s64 Commit();
    virtual s64 Clear();
    virtual s64 FieldAddPairNode();
    virtual s64 FieldAddDuoNode();
    virtual s64 FieldAddOnceNode();
    virtual s64 FieldAddTripleNode();
    virtual s64 FieldNewNode();
    virtual s64 FieldSelectFormation();
    virtual s64 FieldAddCoinNode();
    virtual s64 FieldRunActions();
    virtual s64 FieldAddChoiceNode();
    virtual s64 FieldAddPickNode();
    virtual s64 FieldAddStepNode();
    virtual s64 FieldResetAddNode();
    virtual s64 Hold();
    virtual s64 Wait();
    virtual s64 Flush();
    virtual s64 FieldResetAddTripleNode();
    virtual s64 FieldResetAddNodeSet();
    virtual s64 FieldResetAddNodeKind();
    virtual s64 SupportMsgPush833();
    virtual s64 SupportMsgPush836();
    virtual s64 SupportMsgPush839();
    virtual s64 SupportMsgPush844();
    virtual s64 SupportMsgPush846();
    virtual s64 SupportMsgPush848();
    virtual s64 SupportMsgPushByTable();
    virtual s64 GetRate();
    virtual s64 SupportCheckParty908();
    virtual s64 SupportCheckParty909();
    virtual s64 SupportCheckParty918();
    virtual s64 ExecuteAction(btl::action::Participate *a0);
    virtual s64 ParticipateSupportSelect86();
    virtual s64 ParticipateSupportSelect87();
    virtual s64 ParticipateSupportSelect88();
    virtual s64 ParticipateSupportSelect89();
    virtual s64 ParticipateSupportSelect90();
    virtual s64 ParticipateSupportSelect91();
    virtual s64 ParticipateSupportSelect92();
    virtual s64 CheckSupport(u64 *a0);
    virtual s64 ParticipateSupportSelect94();
    virtual bool CheckActionUnit(u16 a0, u16 a1);
    virtual s64 SupportMsgPushFlagged96();
    virtual s64 SupportMsgPushFlagged97();
};
SIZE_ASSERT(btlFieldObjectGame, 120);
OFFSET_ASSERT(btlFieldObjectGame, fields, 8);

/// Size 0x10.
typedef struct fldParticipateEncountEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fldParticipateEncountEntry;
SIZE_ASSERT(fldParticipateEncountEntry, 16);
OFFSET_ASSERT(fldParticipateEncountEntry, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountEntry, unk8, 8);

/// Size 0x30.
typedef struct fldParticipateEncountExt_tag
{
    u8 unk0[32]; ///< 0x0
    fldParticipateEncountSub *unk20; ///< 0x20
    fldParticipateEncountList *unk28; ///< 0x28
} fldParticipateEncountExt;
SIZE_ASSERT(fldParticipateEncountExt, 48);
OFFSET_ASSERT(fldParticipateEncountExt, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountExt, unk20, 32);
OFFSET_ASSERT(fldParticipateEncountExt, unk28, 40);

/// Size 0xCF8.
typedef struct fldParticipateEncountInfo_tag
{
    u8 unk0[272]; ///< 0x0
    fldParticipateEncountExt *pEncountExt; ///< 0x110
    u8 unk118[312]; ///< 0x118
    s64 pEffectEntry; ///< 0x250
    u8 unk258[20]; ///< 0x258
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 unk274[4]; ///< 0x278
    s32 tableId; ///< 0x27C
    s32 encountId; ///< 0x280
    u8 unk280[2668]; ///< 0x284
    s32 mode; ///< 0xCF0
    s32 unkcf0; ///< 0xCF4
} fldParticipateEncountInfo;
SIZE_ASSERT(fldParticipateEncountInfo, 3320);
OFFSET_ASSERT(fldParticipateEncountInfo, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountInfo, pEncountExt, 272);
OFFSET_ASSERT(fldParticipateEncountInfo, unk118, 280);
OFFSET_ASSERT(fldParticipateEncountInfo, pEffectEntry, 592);
OFFSET_ASSERT(fldParticipateEncountInfo, unk258, 600);
OFFSET_ASSERT(fldParticipateEncountInfo, unk26c, 624);
OFFSET_ASSERT(fldParticipateEncountInfo, unk274, 632);
OFFSET_ASSERT(fldParticipateEncountInfo, tableId, 636);
OFFSET_ASSERT(fldParticipateEncountInfo, encountId, 640);
OFFSET_ASSERT(fldParticipateEncountInfo, unk280, 644);
OFFSET_ASSERT(fldParticipateEncountInfo, mode, 3312);
OFFSET_ASSERT(fldParticipateEncountInfo, unkcf0, 3316);

/// Size 0x30.
typedef struct fldParticipateEncountList_tag
{
    u8 unk0[40]; ///< 0x0
    fldParticipateEncountEntry *unk28; ///< 0x28
} fldParticipateEncountList;
SIZE_ASSERT(fldParticipateEncountList, 48);
OFFSET_ASSERT(fldParticipateEncountList, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountList, unk28, 40);

/// Size 0x10.
typedef struct fldParticipateEncountSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fldParticipateEncountSub;
SIZE_ASSERT(fldParticipateEncountSub, 16);
OFFSET_ASSERT(fldParticipateEncountSub, unk0, 0);
OFFSET_ASSERT(fldParticipateEncountSub, unk8, 8);

extern "C" {
s64 fldSupportMsgPush833(btlFieldObjectGame *a0);
s64 fldSupportMsgPush836(btlFieldObjectGame *a0);
s64 fldSupportMsgPush839(btlFieldObjectGame *a0);
s64 fldSupportMsgPush844(btlFieldObjectGame *a0);
s64 fldSupportMsgPush846(btlFieldObjectGame *a0);
s64 fldSupportMsgPush848(btlFieldObjectGame *a0);
s64 fldSupportMsgPushByTable(btlFieldObjectGame *a0, btl::Package *a1, s16 a2);
s64 fldSupportCheckParty908(btlFieldObjectGame *a0, fldEncountInfo *a1);
s64 fldSupportCheckParty909(btlFieldObjectGame *a0, fldEncountInfo *a1);
s64 fldSupportCheckParty918(btlFieldObjectGame *a0, fldEncountInfo *a1, u16 a2);
s64 fldParticipateSupportSelect86(btlFieldObjectGame *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
s64 fldParticipateSupportSelect87(btlFieldObjectGame *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
s64 fldParticipateSupportSelect88(btlFieldObjectGame *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
s64 fldParticipateSupportSelect89(btlFieldObjectGame *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
s64 fldParticipateSupportSelect90(btlFieldObjectGame *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
s64 fldParticipateSupportSelect91(btlFieldObjectGame *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
s64 fldParticipateSupportSelect92(btlFieldObjectGame *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
s64 fldParticipateSupportSelect94(btlFieldObjectGame *a0, fldParticipateEncountInfo *a1, btl::action::Participate *a2);
s64 fldSupportMsgPushFlagged96(btlFieldObjectGame *a0);
s64 fldSupportMsgPushFlagged97(btlFieldObjectGame *a0);
extern u32 fldSupportMsgIdTable[20] HIDDEN;
}

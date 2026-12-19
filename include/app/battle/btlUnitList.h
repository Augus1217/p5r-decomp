#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xB48.
typedef struct btlActionWork_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEntryHead; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 encounterId; ///< 0x27C
    u8 unk280[2240]; ///< 0x280
    s32 unkb40; ///< 0xB40
    u8 pad_b44[4]; ///< 0xB44
} btlActionWork_t;
SIZE_ASSERT(btlActionWork_t, 2888);
OFFSET_ASSERT(btlActionWork_t, unk0, 0);
OFFSET_ASSERT(btlActionWork_t, pEntryHead, 304);
OFFSET_ASSERT(btlActionWork_t, unk138, 312);
OFFSET_ASSERT(btlActionWork_t, encounterId, 636);
OFFSET_ASSERT(btlActionWork_t, unk280, 640);
OFFSET_ASSERT(btlActionWork_t, unkb40, 2880);

#ifdef __cplusplus
/// Size 0x78.
class btlUnitList
{
public:
    fldNodeAllocOps *m_pAllocOps; ///< 0x8
    s8 m_pHead; ///< 0x10
    u8 m_unk11[3]; ///< 0x11
    s32 m_Mode; ///< 0x14
    s32 m_Id; ///< 0x18
    s32 m_Stage; ///< 0x1C
    s32 m_Count; ///< 0x20
    s16 m_Index; ///< 0x24
    u8 m_unk26[2]; ///< 0x26
    s64 m_pCurrent; ///< 0x28
    s16 m_State; ///< 0x30
    u8 m_unk32[2]; ///< 0x32
    s32 m_Flags; ///< 0x34
    u8 m_unk38[16]; ///< 0x38
    s64 m_pRecordList; ///< 0x48
    s64 m_Entry; ///< 0x50
    s64 m_pLast; ///< 0x58
    s32 m_RecordNum; ///< 0x60
    u8 m_unk64[12]; ///< 0x64
    s32 m_pEnd; ///< 0x70
    u8 m_unk74[4]; ///< 0x74

    virtual ~btlUnitList();
    virtual void Update(btl::Package *a0, char a1, long double a2);
    virtual void CreateRand();
    virtual void CreateByMode();
    virtual void AddByFlag();
    virtual void AddBattle();
    virtual void AddStatus();
    virtual void CreatePlaced();
    virtual void AddFlagged();
    virtual void AddById();
    virtual void UpdateTurn();
    virtual void Reset();
    virtual void UpdatePkg();
    virtual void UpdatePkgEnemy();
    virtual void CreateRandB();
    virtual void SetEnemy();
    virtual void SetEnemyAct();
    virtual void SetEnemyBuf();
    virtual void TurnStep();
    virtual void SetStatusBad();
    virtual void CreateRandC();
    virtual void Clear();
    virtual void Rebuild();
    virtual void ResetMarkedA();
    virtual void ResetMarkedB();
    virtual void CreateLinked();
    virtual void CreateMarked();
    virtual void NoopFirst();
    virtual void NoopSecond();
    virtual void SpawnRandomA();
    virtual void SpawnRandomB();
    virtual void EnsureSlotA();
    virtual void EnsureSlotB();
    virtual void EnsureSlotC();
    virtual void EnsureSlotD();
    virtual void EnsureSlotE();
    virtual void EnsureSlotF();
    virtual s64 EnsureSlot();
    virtual s64 EnsureSlotAlt();
    virtual s64 SpawnFlagged();
    virtual s64 ApplyPackage();
    virtual s64 CreateMarkedAlt();
    virtual s64 Nop();
    virtual s64 AddEnemyNode();
    virtual s64 AddRandNode();
    virtual s64 AddUniqueNode();
    virtual s64 AddModeNode();
    virtual s64 Idle();
    virtual s64 Pause();
    virtual s64 Resume();
    virtual s64 Cancel();
    virtual s64 Finish();
    virtual s64 Skip();
    virtual s64 Commit();
    virtual s64 btlFieldBuilder_Clear();
    virtual s64 AddPairNode();
    virtual s64 AddDuoNode();
    virtual s64 AddOnceNode();
    virtual s64 AddTripleNode();
    virtual s64 NewNode();
    virtual s64 SelectFormation();
    virtual s64 AddCoinNode();
    virtual s64 RunActions();
    virtual s64 AddChoiceNode();
    virtual s64 AddPickNode();
    virtual s64 AddStepNode();
    virtual s64 ResetAddNode();
    virtual s64 Hold();
    virtual s64 Wait();
    virtual s64 Flush();
    virtual s64 ResetAddTripleNode();
    virtual s64 ResetAddNodeSet();
    virtual s64 ResetAddNodeKind();
    virtual s64 PushSupportMsg();
    virtual s64 PushSupportMsgAlt();
    virtual s64 AddFlagNode();
    virtual s64 ResetAddNodeRand();
    virtual s64 PushMsg();
    virtual s64 PushMsgFlagged();
    virtual s64 FindMsg();
    virtual s64 GetRate();
    virtual s64 CheckParty();
    virtual s64 CheckPartyMember();
    virtual s64 CheckChance();
    virtual s64 ExecuteAction(btlActionWork *a0, btl::action::Participate *a1);
    virtual s64 SelectTarget();
    virtual s64 SelectEncount();
    virtual s64 SelectRandomFire();
    virtual s64 SelectAllyDead();
    virtual s64 SelectAllyDying();
    virtual s64 SelectAllyDown();
    virtual s64 SelectCommand();
    virtual s64 CheckSupport(btlActionWorkHeader *a0, u64 *a1);
    virtual s64 SelectEnemyDead();
    virtual bool CheckActionUnit(fldFieldState *a0, u16 a1, u16 a2);
    virtual s64 PushMsgWeak();
    virtual s64 PushMsgCritical();
};
SIZE_ASSERT(btlUnitList, 120);
OFFSET_ASSERT(btlUnitList, m_pAllocOps, 8);
OFFSET_ASSERT(btlUnitList, m_pHead, 16);
OFFSET_ASSERT(btlUnitList, m_unk11, 17);
OFFSET_ASSERT(btlUnitList, m_Mode, 20);
OFFSET_ASSERT(btlUnitList, m_Id, 24);
OFFSET_ASSERT(btlUnitList, m_Stage, 28);
OFFSET_ASSERT(btlUnitList, m_Count, 32);
OFFSET_ASSERT(btlUnitList, m_Index, 36);
OFFSET_ASSERT(btlUnitList, m_unk26, 38);
OFFSET_ASSERT(btlUnitList, m_pCurrent, 40);
OFFSET_ASSERT(btlUnitList, m_State, 48);
OFFSET_ASSERT(btlUnitList, m_unk32, 50);
OFFSET_ASSERT(btlUnitList, m_Flags, 52);
OFFSET_ASSERT(btlUnitList, m_unk38, 56);
OFFSET_ASSERT(btlUnitList, m_pRecordList, 72);
OFFSET_ASSERT(btlUnitList, m_Entry, 80);
OFFSET_ASSERT(btlUnitList, m_pLast, 88);
OFFSET_ASSERT(btlUnitList, m_RecordNum, 96);
OFFSET_ASSERT(btlUnitList, m_unk64, 100);
OFFSET_ASSERT(btlUnitList, m_pEnd, 112);
OFFSET_ASSERT(btlUnitList, m_unk74, 116);
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 btlGetSupportAssistType(btl::Package *pPkg, btl::Package *a1, s32 a2, s32 a3, char a4);
#else
s64 btlGetSupportAssistType(void *pPkg, void *a1, s32 a2, s32 a3, char a4);
#endif
extern s32 s_btlSupportAssistTable[17] HIDDEN;
#ifdef __cplusplus
}
#endif

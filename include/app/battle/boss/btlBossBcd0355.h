#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossBcd0355 : public btl::Boss
{
public:
    u8 m_unk28[12]; ///< 0x28
    s32 m_Count; ///< 0x34

    virtual ~btlBossBcd0355();
    virtual void Initialize(btl::Package *pkg);
    virtual void OnReset();
    s64 SortOrder(btl::Package *a0, btlBossUnitList *a1);
    void HealUnits(btl::Package *a0);
    void RemoveDeadActors(btl::Package *a0, btlBossActionData *a1);
    s64 Update(btl::Package *a0, btlBossActionParam *a1);
    void OnFinalize();
    void CreateCutscene(btl::Package *pPkg);
    s64 IsFlagSet();
    s64 QueueCommand(btl::Package *a0, btlEncountSetup *a1);
    s64 CheckDeadAction(btl::Package *a0, btlBossCheckState *a1);
    bool CheckCylinderHit(f32 *pPos, btlBossCylinderState *a3);
    void OnSetup();
    virtual bool GetPhase();
    virtual s64 IsActive();
    s64 GetBossId();
    s64 GetPriority();
    s64 GetEventId();
};
SIZE_ASSERT(btlBossBcd0355, 56);
OFFSET_ASSERT(btlBossBcd0355, m_unk28, 40);
OFFSET_ASSERT(btlBossBcd0355, m_Count, 52);

/// Size 0x10.
typedef struct btlBossCheckLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCheckLink;
SIZE_ASSERT(btlBossCheckLink, 16);
OFFSET_ASSERT(btlBossCheckLink, unk0, 0);
OFFSET_ASSERT(btlBossCheckLink, pNext, 8);

/// Size 0xA0.
typedef struct btlBossCheckState_tag
{
    u8 unk0[48]; ///< 0x0
    s32 state; ///< 0x30
    u8 unk34[92]; ///< 0x34
    btlBossCheckLink *pListLink; ///< 0x90
    s64 pAction; ///< 0x98
} btlBossCheckState;
SIZE_ASSERT(btlBossCheckState, 160);
OFFSET_ASSERT(btlBossCheckState, unk0, 0);
OFFSET_ASSERT(btlBossCheckState, state, 48);
OFFSET_ASSERT(btlBossCheckState, unk34, 52);
OFFSET_ASSERT(btlBossCheckState, pListLink, 144);
OFFSET_ASSERT(btlBossCheckState, pAction, 152);

/// Size 0x10.
typedef struct btlBossCylinderLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCylinderLink;
SIZE_ASSERT(btlBossCylinderLink, 16);
OFFSET_ASSERT(btlBossCylinderLink, unk0, 0);
OFFSET_ASSERT(btlBossCylinderLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossCylinderStateParamItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCylinderStateParamItem;
SIZE_ASSERT(btlBossCylinderStateParamItem, 16);
OFFSET_ASSERT(btlBossCylinderStateParamItem, unk0, 0);
OFFSET_ASSERT(btlBossCylinderStateParamItem, unk8, 8);

/// Size 0x60.
typedef struct btlBossCylinderStateParamListEntry_tag
{
    u8 unk0[88]; ///< 0x0
    s64 unk58; ///< 0x58
} btlBossCylinderStateParamListEntry;
SIZE_ASSERT(btlBossCylinderStateParamListEntry, 96);
OFFSET_ASSERT(btlBossCylinderStateParamListEntry, unk0, 0);
OFFSET_ASSERT(btlBossCylinderStateParamListEntry, unk58, 88);

/// Size 0x8.
typedef struct btlBossCylinderStateParamList_tag
{
    btlBossCylinderStateParamListEntry *unk0; ///< 0x0
} btlBossCylinderStateParamList;
SIZE_ASSERT(btlBossCylinderStateParamList, 8);
OFFSET_ASSERT(btlBossCylinderStateParamList, unk0, 0);

/// Size 0x30.
typedef struct btlBossCylinderStateParam_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossCylinderStateParamItem *unk20; ///< 0x20
    btlBossCylinderStateParamList *unk28; ///< 0x28
} btlBossCylinderStateParam;
SIZE_ASSERT(btlBossCylinderStateParam, 48);
OFFSET_ASSERT(btlBossCylinderStateParam, unk0, 0);
OFFSET_ASSERT(btlBossCylinderStateParam, unk20, 32);
OFFSET_ASSERT(btlBossCylinderStateParam, unk28, 40);

/// Size 0x158.
typedef struct btlBossCylinderState_tag
{
    u8 unk0[120]; ///< 0x0
    btlBossCylinderLink *pListLink; ///< 0x78
    s64 pOrder; ///< 0x80
    u8 unk88[200]; ///< 0x88
    btlBossCylinderStateParam *pActionList; ///< 0x150
} btlBossCylinderState;
SIZE_ASSERT(btlBossCylinderState, 344);
OFFSET_ASSERT(btlBossCylinderState, unk0, 0);
OFFSET_ASSERT(btlBossCylinderState, pListLink, 120);
OFFSET_ASSERT(btlBossCylinderState, pOrder, 128);
OFFSET_ASSERT(btlBossCylinderState, unk88, 136);
OFFSET_ASSERT(btlBossCylinderState, pActionList, 336);

/// Size 0x138.
typedef struct btlBossPackageCheck_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pActionList; ///< 0x130
} btlBossPackageCheck;
SIZE_ASSERT(btlBossPackageCheck, 312);
OFFSET_ASSERT(btlBossPackageCheck, unk0, 0);
OFFSET_ASSERT(btlBossPackageCheck, pActionList, 304);

/// Size 0x10.
typedef struct btlBossPackageCommandParamItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPackageCommandParamItem;
SIZE_ASSERT(btlBossPackageCommandParamItem, 16);
OFFSET_ASSERT(btlBossPackageCommandParamItem, unk0, 0);
OFFSET_ASSERT(btlBossPackageCommandParamItem, unk8, 8);

/// Size 0x80.
typedef struct btlBossPackageCommandParamListEntry_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlBossPackageCommandParamListEntry;
SIZE_ASSERT(btlBossPackageCommandParamListEntry, 128);
OFFSET_ASSERT(btlBossPackageCommandParamListEntry, unk0, 0);
OFFSET_ASSERT(btlBossPackageCommandParamListEntry, unk78, 120);

/// Size 0x8.
typedef struct btlBossPackageCommandParamList_tag
{
    btlBossPackageCommandParamListEntry *unk0; ///< 0x0
} btlBossPackageCommandParamList;
SIZE_ASSERT(btlBossPackageCommandParamList, 8);
OFFSET_ASSERT(btlBossPackageCommandParamList, unk0, 0);

/// Size 0x30.
typedef struct btlBossPackageCommandParam_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPackageCommandParamItem *unk20; ///< 0x20
    btlBossPackageCommandParamList *unk28; ///< 0x28
} btlBossPackageCommandParam;
SIZE_ASSERT(btlBossPackageCommandParam, 48);
OFFSET_ASSERT(btlBossPackageCommandParam, unk0, 0);
OFFSET_ASSERT(btlBossPackageCommandParam, unk20, 32);
OFFSET_ASSERT(btlBossPackageCommandParam, unk28, 40);

/// Size 0x138.
typedef struct btlBossPackageCommand_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossPackageCommandParam *pActionList; ///< 0x130
} btlBossPackageCommand;
SIZE_ASSERT(btlBossPackageCommand, 312);
OFFSET_ASSERT(btlBossPackageCommand, unk0, 0);
OFFSET_ASSERT(btlBossPackageCommand, pActionList, 304);

/// Size 0x138.
typedef struct btlBossPackageCutscene_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossCutsceneNode *pActionList; ///< 0x130
} btlBossPackageCutscene;
SIZE_ASSERT(btlBossPackageCutscene, 312);
OFFSET_ASSERT(btlBossPackageCutscene, unk0, 0);
OFFSET_ASSERT(btlBossPackageCutscene, pActionList, 304);

/// Size 0x10.
typedef struct btlBossPackageDeadParamItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPackageDeadParamItem;
SIZE_ASSERT(btlBossPackageDeadParamItem, 16);
OFFSET_ASSERT(btlBossPackageDeadParamItem, unk0, 0);
OFFSET_ASSERT(btlBossPackageDeadParamItem, unk8, 8);

/// Size 0x10.
typedef struct btlBossPackageDeadParamSetItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPackageDeadParamSetItem;
SIZE_ASSERT(btlBossPackageDeadParamSetItem, 16);
OFFSET_ASSERT(btlBossPackageDeadParamSetItem, unk0, 0);
OFFSET_ASSERT(btlBossPackageDeadParamSetItem, unk8, 8);

/// Size 0x30.
typedef struct btlBossPackageDeadParamSet_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossPackageDeadParamSetItem *unk28; ///< 0x28
} btlBossPackageDeadParamSet;
SIZE_ASSERT(btlBossPackageDeadParamSet, 48);
OFFSET_ASSERT(btlBossPackageDeadParamSet, unk0, 0);
OFFSET_ASSERT(btlBossPackageDeadParamSet, unk28, 40);

/// Size 0x30.
typedef struct btlBossPackageDeadParam_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPackageDeadParamItem *unk20; ///< 0x20
    btlBossPackageDeadParamSet *unk28; ///< 0x28
} btlBossPackageDeadParam;
SIZE_ASSERT(btlBossPackageDeadParam, 48);
OFFSET_ASSERT(btlBossPackageDeadParam, unk0, 0);
OFFSET_ASSERT(btlBossPackageDeadParam, unk20, 32);
OFFSET_ASSERT(btlBossPackageDeadParam, unk28, 40);

/// Size 0x138.
typedef struct btlBossPackageDead_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossPackageDeadParam *pActionList; ///< 0x130
} btlBossPackageDead;
SIZE_ASSERT(btlBossPackageDead, 312);
OFFSET_ASSERT(btlBossPackageDead, unk0, 0);
OFFSET_ASSERT(btlBossPackageDead, pActionList, 304);

/// Size 0x10.
typedef struct btlBossPackageHealParamItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPackageHealParamItem;
SIZE_ASSERT(btlBossPackageHealParamItem, 16);
OFFSET_ASSERT(btlBossPackageHealParamItem, unk0, 0);
OFFSET_ASSERT(btlBossPackageHealParamItem, unk8, 8);

/// Size 0x28.
typedef struct btlBossPackageHealParam_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPackageHealParamItem *unk20; ///< 0x20
} btlBossPackageHealParam;
SIZE_ASSERT(btlBossPackageHealParam, 40);
OFFSET_ASSERT(btlBossPackageHealParam, unk0, 0);
OFFSET_ASSERT(btlBossPackageHealParam, unk20, 32);

/// Size 0x138.
typedef struct btlBossPackageHeal_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossPackageHealParam *pActionList; ///< 0x130
} btlBossPackageHeal;
SIZE_ASSERT(btlBossPackageHeal, 312);
OFFSET_ASSERT(btlBossPackageHeal, unk0, 0);
OFFSET_ASSERT(btlBossPackageHeal, pActionList, 304);

/// Size 0x138.
typedef struct btlBossPackageUpdate_tag
{
    u8 unk0[8]; ///< 0x0
    s32 isActive; ///< 0x8
    u8 unkc[52]; ///< 0xC
    btl::event::Script *pScript; ///< 0x40
    u8 unk48[48]; ///< 0x48
    s32 timer; ///< 0x78
    u8 unk7c[148]; ///< 0x7C
    btlBossRefListNode *pRefNode; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pActionList; ///< 0x130
} btlBossPackageUpdate;
SIZE_ASSERT(btlBossPackageUpdate, 312);
OFFSET_ASSERT(btlBossPackageUpdate, unk0, 0);
OFFSET_ASSERT(btlBossPackageUpdate, isActive, 8);
OFFSET_ASSERT(btlBossPackageUpdate, unkc, 12);
OFFSET_ASSERT(btlBossPackageUpdate, pScript, 64);
OFFSET_ASSERT(btlBossPackageUpdate, unk48, 72);
OFFSET_ASSERT(btlBossPackageUpdate, timer, 120);
OFFSET_ASSERT(btlBossPackageUpdate, unk7c, 124);
OFFSET_ASSERT(btlBossPackageUpdate, pRefNode, 272);
OFFSET_ASSERT(btlBossPackageUpdate, unk118, 280);
OFFSET_ASSERT(btlBossPackageUpdate, pActionList, 304);

/// Size 0xB0.
typedef struct btlEncountSetup_tag
{
    s32 slotValues[12]; ///< 0x0
    s32 loaded; ///< 0x30
    u8 unk34[36]; ///< 0x34
    s32 bossId; ///< 0x58
    u8 unk5c[60]; ///< 0x5C
    s16 unitIds[10]; ///< 0x98
    s16 slotIdx; ///< 0xAC
    u8 pad_ae[2]; ///< 0xAE
} btlEncountSetup;
SIZE_ASSERT(btlEncountSetup, 176);
OFFSET_ASSERT(btlEncountSetup, slotValues, 0);
OFFSET_ASSERT(btlEncountSetup, loaded, 48);
OFFSET_ASSERT(btlEncountSetup, unk34, 52);
OFFSET_ASSERT(btlEncountSetup, bossId, 88);
OFFSET_ASSERT(btlEncountSetup, unk5c, 92);
OFFSET_ASSERT(btlEncountSetup, unitIds, 152);
OFFSET_ASSERT(btlEncountSetup, slotIdx, 172);

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlNodeList.h"

namespace btl { namespace boss { 
/// Size 0x60.
class TWIN : public btl::Boss
{
public:
    u8 m_unk28[16]; ///< 0x28
    gfw::SmartPointer<btl::CameraSequenceAnimation> m_spCameraAnim; ///< 0x38
    u8 m_unk58[8]; ///< 0x58

    virtual ~TWIN();
    virtual void Initialize(btl::Package *pkg);
    virtual bool GetBossFlag();
    virtual s64 GetTotalDamage();
    virtual s64 ResetCompletionFlag();
    void PhaseBeginning(btlBossTWINPhaseBeginningPackage *a0);
    void ActionPrepare(s64 a0, btlBossTWINActionPrepareAction *a1);
    s64 IsSwitchToChantSkillExtensionAnimation(s64 a0, btlBoss_TWINChantCheckAction *a1);
    s64 IsChangeSkillExtensionAnimation(btlBoss_TWINChangeCheckPackage *a0, btlBoss_TWINChangeCheckAction *a1, s16 a2);
    s64 ChangeSkillExtensionAnimation(s64 a0, btlBoss_TWINChangeSkillAction *a1, s16 a2);
    long double GetSkillShotTiming(s64 a0, btlBoss_TWINShotTimingAction *a1, s16 a2);
    void ActionFinish(btl::Package *pkg, btlBossTWINUpdateOrder *a1);
    s64 Setup(s64 a0, btlBossTWINActionFlagsAction *a1, u32 a2);
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    s64 IsEnemyActionUnit(btlBossTWINIsEnemyTargetAction *a0);
    s64 GetSkillCameraId(s64 a0, btlBossTWINSkillCameraAction *a1);
    void Update(s64 a0, s64 a1, btlBossTWINEfficacyAction *a2, btlBossTWINEfficacyList *a3, s32 a4);
    s64 PlayInfoSupportCommand(btlBossTWINInfoSupportPackage *a0, btlBossTWINInfoSupportAction *a1);
    void CreateCutscene(btlBossTWINCutscenePackage *a0);
    s64 ConvertCameraInvisibleFlags(btlBattlePhaseArg *a0);
};
} }
SIZE_ASSERT(btl::boss::TWIN, 96);
OFFSET_ASSERT(btl::boss::TWIN, m_unk28, 40);
OFFSET_ASSERT(btl::boss::TWIN, m_spCameraAnim, 56);
OFFSET_ASSERT(btl::boss::TWIN, m_unk58, 88);

/// Size 0x10.
typedef struct btlBattlePhaseArgComplexEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBattlePhaseArgComplexEntry;
SIZE_ASSERT(btlBattlePhaseArgComplexEntry, 16);
OFFSET_ASSERT(btlBattlePhaseArgComplexEntry, unk0, 0);
OFFSET_ASSERT(btlBattlePhaseArgComplexEntry, unk8, 8);

/// Size 0x40.
typedef struct btlBattlePhaseArgComplex_tag
{
    btlBattlePhaseCutsceneCmd *pCmd; ///< 0x0
    gfw::SmartPointer_btl::GuiTalk_ pGuiTalk; ///< 0x8
    u8 unk10[40]; ///< 0x10
    btlBattlePhaseArgComplexEntry *pEntry; ///< 0x38
} btlBattlePhaseArgComplex;
SIZE_ASSERT(btlBattlePhaseArgComplex, 64);
OFFSET_ASSERT(btlBattlePhaseArgComplex, pCmd, 0);
OFFSET_ASSERT(btlBattlePhaseArgComplex, pGuiTalk, 8);
OFFSET_ASSERT(btlBattlePhaseArgComplex, unk10, 16);
OFFSET_ASSERT(btlBattlePhaseArgComplex, pEntry, 56);

/// Size 0x28.
typedef struct btlBattlePhaseCutsceneCmd_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
} btlBattlePhaseCutsceneCmd;
SIZE_ASSERT(btlBattlePhaseCutsceneCmd, 40);
OFFSET_ASSERT(btlBattlePhaseCutsceneCmd, unk0, 0);
OFFSET_ASSERT(btlBattlePhaseCutsceneCmd, unk18, 24);
OFFSET_ASSERT(btlBattlePhaseCutsceneCmd, unk20, 32);

/// Size 0x20.
typedef struct btlBossTWINActionFlagsAction_tag
{
    u8 pVtbl[24]; ///< 0x0
    btlBossTWINActionFlagsData *pData; ///< 0x18
} btlBossTWINActionFlagsAction;
SIZE_ASSERT(btlBossTWINActionFlagsAction, 32);
OFFSET_ASSERT(btlBossTWINActionFlagsAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionFlagsAction, pData, 24);

/// Size 0x30.
typedef struct btlBossTWINActionFlagsData_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINActionFlagsLink *pLinkHead; ///< 0x28
} btlBossTWINActionFlagsData;
SIZE_ASSERT(btlBossTWINActionFlagsData, 48);
OFFSET_ASSERT(btlBossTWINActionFlagsData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionFlagsData, pLinkHead, 40);

/// Size 0x10.
typedef struct btlBossTWINActionFlagsLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINActionFlagsLink;
SIZE_ASSERT(btlBossTWINActionFlagsLink, 16);
OFFSET_ASSERT(btlBossTWINActionFlagsLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionFlagsLink, pPrev, 8);

/// Size 0x38.
typedef struct btlBossTWINActionPrepareAction_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINActionPrepareLink *pLinkHead; ///< 0x28
    btlBossTWINActionPrepareTarget *pTarget; ///< 0x30
} btlBossTWINActionPrepareAction;
SIZE_ASSERT(btlBossTWINActionPrepareAction, 56);
OFFSET_ASSERT(btlBossTWINActionPrepareAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionPrepareAction, pLinkHead, 40);
OFFSET_ASSERT(btlBossTWINActionPrepareAction, pTarget, 48);

/// Size 0x10.
typedef struct btlBossTWINActionPrepareLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINActionPrepareLink;
SIZE_ASSERT(btlBossTWINActionPrepareLink, 16);
OFFSET_ASSERT(btlBossTWINActionPrepareLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionPrepareLink, pPrev, 8);

/// Size 0x110.
typedef struct btlBossTWINActionPrepareTarget_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 pNext[248]; ///< 0x10
    s32 flags; ///< 0x108
    u8 pad_10c[4]; ///< 0x10C
} btlBossTWINActionPrepareTarget;
SIZE_ASSERT(btlBossTWINActionPrepareTarget, 272);
OFFSET_ASSERT(btlBossTWINActionPrepareTarget, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINActionPrepareTarget, pUnit, 8);
OFFSET_ASSERT(btlBossTWINActionPrepareTarget, pNext, 16);
OFFSET_ASSERT(btlBossTWINActionPrepareTarget, flags, 264);

/// Size 0x10.
typedef struct btlBossTWINBeginningUnitData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTWINBeginningUnitData;
SIZE_ASSERT(btlBossTWINBeginningUnitData, 16);
OFFSET_ASSERT(btlBossTWINBeginningUnitData, unk0, 0);
OFFSET_ASSERT(btlBossTWINBeginningUnitData, unk8, 8);

/// Size 0x10.
typedef struct btlBossTWINBeginningUnitTargetData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTWINBeginningUnitTargetData;
SIZE_ASSERT(btlBossTWINBeginningUnitTargetData, 16);
OFFSET_ASSERT(btlBossTWINBeginningUnitTargetData, unk0, 0);
OFFSET_ASSERT(btlBossTWINBeginningUnitTargetData, unk8, 8);

/// Size 0x30.
typedef struct btlBossTWINBeginningUnitTarget_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossTWINBeginningUnitTargetData *unk28; ///< 0x28
} btlBossTWINBeginningUnitTarget;
SIZE_ASSERT(btlBossTWINBeginningUnitTarget, 48);
OFFSET_ASSERT(btlBossTWINBeginningUnitTarget, unk0, 0);
OFFSET_ASSERT(btlBossTWINBeginningUnitTarget, unk28, 40);

/// Size 0x20.
typedef struct btlBossTWINChangeCheckAction_tag
{
    u8 pVtbl[24]; ///< 0x0
    btlBossTWINChangeCheckData *pData; ///< 0x18
} btlBossTWINChangeCheckAction;
SIZE_ASSERT(btlBossTWINChangeCheckAction, 32);
OFFSET_ASSERT(btlBossTWINChangeCheckAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckAction, pData, 24);

/// Size 0x30.
typedef struct btlBossTWINChangeCheckData_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINChangeCheckLink *pLinkHead; ///< 0x28
} btlBossTWINChangeCheckData;
SIZE_ASSERT(btlBossTWINChangeCheckData, 48);
OFFSET_ASSERT(btlBossTWINChangeCheckData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckData, pLinkHead, 40);

/// Size 0x10.
typedef struct btlBossTWINChangeCheckEntryData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTWINChangeCheckEntryData;
SIZE_ASSERT(btlBossTWINChangeCheckEntryData, 16);
OFFSET_ASSERT(btlBossTWINChangeCheckEntryData, unk0, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckEntryData, unk8, 8);

/// Size 0x30.
typedef struct btlBossTWINChangeCheckEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossTWINChangeCheckEntryData *unk20; ///< 0x20
    btlBossTwinChangeLinkHead *unk28; ///< 0x28
} btlBossTWINChangeCheckEntry;
SIZE_ASSERT(btlBossTWINChangeCheckEntry, 48);
OFFSET_ASSERT(btlBossTWINChangeCheckEntry, unk0, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckEntry, unk20, 32);
OFFSET_ASSERT(btlBossTWINChangeCheckEntry, unk28, 40);

/// Size 0x80.
typedef struct btlBossTWINChangeCheckLinkData_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlBossTWINChangeCheckLinkData;
SIZE_ASSERT(btlBossTWINChangeCheckLinkData, 128);
OFFSET_ASSERT(btlBossTWINChangeCheckLinkData, unk0, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckLinkData, unk78, 120);

/// Size 0x10.
typedef struct btlBossTWINChangeCheckLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINChangeCheckLink;
SIZE_ASSERT(btlBossTWINChangeCheckLink, 16);
OFFSET_ASSERT(btlBossTWINChangeCheckLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckLink, pPrev, 8);

/// Size 0x138.
typedef struct btlBossTWINChangeCheckPackage_tag
{
    u8 pVtbl[304]; ///< 0x0
    btlBossTWINChangeCheckEntry *pUnitList; ///< 0x130
} btlBossTWINChangeCheckPackage;
SIZE_ASSERT(btlBossTWINChangeCheckPackage, 312);
OFFSET_ASSERT(btlBossTWINChangeCheckPackage, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeCheckPackage, pUnitList, 304);

/// Size 0x20.
typedef struct btlBossTWINChangeSkillAction_tag
{
    u8 pVtbl[24]; ///< 0x0
    btlBossTWINChangeSkillData *pData; ///< 0x18
} btlBossTWINChangeSkillAction;
SIZE_ASSERT(btlBossTWINChangeSkillAction, 32);
OFFSET_ASSERT(btlBossTWINChangeSkillAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeSkillAction, pData, 24);

/// Size 0x78.
typedef struct btlBossTWINChangeSkillData_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINChangeSkillLink *pLinkHead; ///< 0x28
    u8 pTarget[64]; ///< 0x30
    btlBossTWINChangeSkillParam *pSkillNode; ///< 0x70
} btlBossTWINChangeSkillData;
SIZE_ASSERT(btlBossTWINChangeSkillData, 120);
OFFSET_ASSERT(btlBossTWINChangeSkillData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeSkillData, pLinkHead, 40);
OFFSET_ASSERT(btlBossTWINChangeSkillData, pTarget, 48);
OFFSET_ASSERT(btlBossTWINChangeSkillData, pSkillNode, 112);

/// Size 0x10.
typedef struct btlBossTWINChangeSkillLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINChangeSkillLink;
SIZE_ASSERT(btlBossTWINChangeSkillLink, 16);
OFFSET_ASSERT(btlBossTWINChangeSkillLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChangeSkillLink, pPrev, 8);

/// Size 0x10.
typedef struct btlBossTWINChangeSkillParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTWINChangeSkillParam;
SIZE_ASSERT(btlBossTWINChangeSkillParam, 16);
OFFSET_ASSERT(btlBossTWINChangeSkillParam, unk0, 0);
OFFSET_ASSERT(btlBossTWINChangeSkillParam, unk8, 8);

/// Size 0x20.
typedef struct btlBossTWINChantCheckAction_tag
{
    u8 pVtbl[16]; ///< 0x0
    btlBossTWINChantCheckData *pSkillData; ///< 0x10
    s64 pData; ///< 0x18
} btlBossTWINChantCheckAction;
SIZE_ASSERT(btlBossTWINChantCheckAction, 32);
OFFSET_ASSERT(btlBossTWINChantCheckAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChantCheckAction, pSkillData, 16);
OFFSET_ASSERT(btlBossTWINChantCheckAction, pData, 24);

/// Size 0x10.
typedef struct btlBossTWINChantCheckData_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlBossTWINChantCheckData;
SIZE_ASSERT(btlBossTWINChantCheckData, 16);
OFFSET_ASSERT(btlBossTWINChantCheckData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINChantCheckData, pUnit, 8);

/// Size 0x28.
typedef struct btlBossTWINCutscenePackageData_tag
{
    u8 pVtbl[32]; ///< 0x0
    btlBossTWINCutscenePackageList *pList; ///< 0x20
} btlBossTWINCutscenePackageData;
SIZE_ASSERT(btlBossTWINCutscenePackageData, 40);
OFFSET_ASSERT(btlBossTWINCutscenePackageData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINCutscenePackageData, pList, 32);

/// Size 0x10.
typedef struct btlBossTWINCutscenePackageList_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossTWINCutscenePackageList;
SIZE_ASSERT(btlBossTWINCutscenePackageList, 16);
OFFSET_ASSERT(btlBossTWINCutscenePackageList, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINCutscenePackageList, pNext, 8);

/// Size 0x138.
typedef struct btlBossTWINCutscenePackage_tag
{
    u8 pVtbl[304]; ///< 0x0
    btlBossTWINCutscenePackageData *pUnitList; ///< 0x130
} btlBossTWINCutscenePackage;
SIZE_ASSERT(btlBossTWINCutscenePackage, 312);
OFFSET_ASSERT(btlBossTWINCutscenePackage, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINCutscenePackage, pUnitList, 304);

/// Size 0x20.
typedef struct btlBossTWINEfficacyAction_tag
{
    u8 pVtbl[24]; ///< 0x0
    btlBossTWINEfficacyData *pData; ///< 0x18
} btlBossTWINEfficacyAction;
SIZE_ASSERT(btlBossTWINEfficacyAction, 32);
OFFSET_ASSERT(btlBossTWINEfficacyAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINEfficacyAction, pData, 24);

/// Size 0x30.
typedef struct btlBossTWINEfficacyData_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINEfficacyLink *pLinkHead; ///< 0x28
} btlBossTWINEfficacyData;
SIZE_ASSERT(btlBossTWINEfficacyData, 48);
OFFSET_ASSERT(btlBossTWINEfficacyData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINEfficacyData, pLinkHead, 40);

/// Size 0x10.
typedef struct btlBossTWINEfficacyLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINEfficacyLink;
SIZE_ASSERT(btlBossTWINEfficacyLink, 16);
OFFSET_ASSERT(btlBossTWINEfficacyLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINEfficacyLink, pPrev, 8);

/// Size 0x2AA.
typedef struct btlBossTWINEfficacyList_tag
{
    u8 pEntries[680]; ///< 0x0
    s16 entryCount; ///< 0x2A8
} btlBossTWINEfficacyList;
SIZE_ASSERT(btlBossTWINEfficacyList, 682);
OFFSET_ASSERT(btlBossTWINEfficacyList, pEntries, 0);
OFFSET_ASSERT(btlBossTWINEfficacyList, entryCount, 680);

/// Size 0x20.
typedef struct btlBossTWINInfoSupportAction_tag
{
    u8 pVtbl[24]; ///< 0x0
    btlBossTWINInfoSupportData *pData; ///< 0x18
} btlBossTWINInfoSupportAction;
SIZE_ASSERT(btlBossTWINInfoSupportAction, 32);
OFFSET_ASSERT(btlBossTWINInfoSupportAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportAction, pData, 24);

/// Size 0x30.
typedef struct btlBossTWINInfoSupportData_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINInfoSupportLink *pLinkHead; ///< 0x28
} btlBossTWINInfoSupportData;
SIZE_ASSERT(btlBossTWINInfoSupportData, 48);
OFFSET_ASSERT(btlBossTWINInfoSupportData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportData, pLinkHead, 40);

/// Size 0x10.
typedef struct btlBossTWINInfoSupportLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINInfoSupportLink;
SIZE_ASSERT(btlBossTWINInfoSupportLink, 16);
OFFSET_ASSERT(btlBossTWINInfoSupportLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportLink, pPrev, 8);

/// Size 0x10.
typedef struct btlBossTWINInfoSupportPackageData_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pInfoSupport; ///< 0x8
} btlBossTWINInfoSupportPackageData;
SIZE_ASSERT(btlBossTWINInfoSupportPackageData, 16);
OFFSET_ASSERT(btlBossTWINInfoSupportPackageData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportPackageData, pInfoSupport, 8);

/// Size 0x360.
typedef struct btlBossTWINInfoSupportPackage_tag
{
    u8 pVtbl[848]; ///< 0x0
    btlBossTWINInfoSupportPackageData *pPackageData; ///< 0x350
    btlBossTWINSupportArg *pInfoSupport; ///< 0x358
} btlBossTWINInfoSupportPackage;
SIZE_ASSERT(btlBossTWINInfoSupportPackage, 864);
OFFSET_ASSERT(btlBossTWINInfoSupportPackage, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINInfoSupportPackage, pPackageData, 848);
OFFSET_ASSERT(btlBossTWINInfoSupportPackage, pInfoSupport, 856);

/// Size 0x20.
typedef struct btlBossTWINIsEnemyTargetAction_tag
{
    u8 pVtbl[24]; ///< 0x0
    btlBossTWINIsEnemyTargetData *pData; ///< 0x18
} btlBossTWINIsEnemyTargetAction;
SIZE_ASSERT(btlBossTWINIsEnemyTargetAction, 32);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetAction, pData, 24);

/// Size 0x30.
typedef struct btlBossTWINIsEnemyTargetData_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINIsEnemyTargetLink *pLinkHead; ///< 0x28
} btlBossTWINIsEnemyTargetData;
SIZE_ASSERT(btlBossTWINIsEnemyTargetData, 48);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetData, pLinkHead, 40);

/// Size 0x10.
typedef struct btlBossTWINIsEnemyTargetLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINIsEnemyTargetLink;
SIZE_ASSERT(btlBossTWINIsEnemyTargetLink, 16);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINIsEnemyTargetLink, pPrev, 8);

/// Size 0x138.
typedef struct btlBossTWINPhaseBeginningPackage_tag
{
    u8 pVtbl[304]; ///< 0x0
    btlBossTWINPhaseBeginningUnitNode *pUnitList; ///< 0x130
} btlBossTWINPhaseBeginningPackage;
SIZE_ASSERT(btlBossTWINPhaseBeginningPackage, 312);
OFFSET_ASSERT(btlBossTWINPhaseBeginningPackage, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINPhaseBeginningPackage, pUnitList, 304);

/// Size 0x30.
typedef struct btlBossTWINPhaseBeginningUnitNode_tag
{
    u8 pVtbl[32]; ///< 0x0
    btlBossTWINBeginningUnitData *pUnitRef; ///< 0x20
    btlBossTWINBeginningUnitTarget *pNext; ///< 0x28
} btlBossTWINPhaseBeginningUnitNode;
SIZE_ASSERT(btlBossTWINPhaseBeginningUnitNode, 48);
OFFSET_ASSERT(btlBossTWINPhaseBeginningUnitNode, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINPhaseBeginningUnitNode, pUnitRef, 32);
OFFSET_ASSERT(btlBossTWINPhaseBeginningUnitNode, pNext, 40);

/// Size 0x20.
typedef struct btlBossTWINShotTimingAction_tag
{
    u8 pVtbl[24]; ///< 0x0
    btlBossTWINShotTimingData *pData; ///< 0x18
} btlBossTWINShotTimingAction;
SIZE_ASSERT(btlBossTWINShotTimingAction, 32);
OFFSET_ASSERT(btlBossTWINShotTimingAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINShotTimingAction, pData, 24);

/// Size 0x78.
typedef struct btlBossTWINShotTimingData_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINShotTimingLink *pLinkHead; ///< 0x28
    u8 pTarget[64]; ///< 0x30
    btlBossTWINShotTimingParam *pSkillNode; ///< 0x70
} btlBossTWINShotTimingData;
SIZE_ASSERT(btlBossTWINShotTimingData, 120);
OFFSET_ASSERT(btlBossTWINShotTimingData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINShotTimingData, pLinkHead, 40);
OFFSET_ASSERT(btlBossTWINShotTimingData, pTarget, 48);
OFFSET_ASSERT(btlBossTWINShotTimingData, pSkillNode, 112);

/// Size 0x10.
typedef struct btlBossTWINShotTimingLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINShotTimingLink;
SIZE_ASSERT(btlBossTWINShotTimingLink, 16);
OFFSET_ASSERT(btlBossTWINShotTimingLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINShotTimingLink, pPrev, 8);

/// Size 0x10.
typedef struct btlBossTWINShotTimingParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTWINShotTimingParam;
SIZE_ASSERT(btlBossTWINShotTimingParam, 16);
OFFSET_ASSERT(btlBossTWINShotTimingParam, unk0, 0);
OFFSET_ASSERT(btlBossTWINShotTimingParam, unk8, 8);

/// Size 0x20.
typedef struct btlBossTWINSkillCameraAction_tag
{
    u8 pVtbl[24]; ///< 0x0
    btlBossTWINSkillCameraData *pData; ///< 0x18
} btlBossTWINSkillCameraAction;
SIZE_ASSERT(btlBossTWINSkillCameraAction, 32);
OFFSET_ASSERT(btlBossTWINSkillCameraAction, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraAction, pData, 24);

/// Size 0x60.
typedef struct btlBossTWINSkillCameraData_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlBossTWINSkillCameraLink *pLinkHead; ///< 0x28
    u8 pTarget[32]; ///< 0x30
    btlBossTWINSkillCameraParam *pCameraNode; ///< 0x50
    btlBossTWINSkillCameraSetup *pSkillNode; ///< 0x58
} btlBossTWINSkillCameraData;
SIZE_ASSERT(btlBossTWINSkillCameraData, 96);
OFFSET_ASSERT(btlBossTWINSkillCameraData, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraData, pLinkHead, 40);
OFFSET_ASSERT(btlBossTWINSkillCameraData, pTarget, 48);
OFFSET_ASSERT(btlBossTWINSkillCameraData, pCameraNode, 80);
OFFSET_ASSERT(btlBossTWINSkillCameraData, pSkillNode, 88);

/// Size 0x10.
typedef struct btlBossTWINSkillCameraLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTWINSkillCameraLink;
SIZE_ASSERT(btlBossTWINSkillCameraLink, 16);
OFFSET_ASSERT(btlBossTWINSkillCameraLink, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraLink, pPrev, 8);

/// Size 0x10.
typedef struct btlBossTWINSkillCameraParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTWINSkillCameraParam;
SIZE_ASSERT(btlBossTWINSkillCameraParam, 16);
OFFSET_ASSERT(btlBossTWINSkillCameraParam, unk0, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraParam, unk8, 8);

/// Size 0x34.
typedef struct btlBossTWINSkillCameraSetup_tag
{
    u8 unk0[48]; ///< 0x0
    s32 unk30; ///< 0x30
} btlBossTWINSkillCameraSetup;
SIZE_ASSERT(btlBossTWINSkillCameraSetup, 52);
OFFSET_ASSERT(btlBossTWINSkillCameraSetup, unk0, 0);
OFFSET_ASSERT(btlBossTWINSkillCameraSetup, unk30, 48);

/// Size 0x10.
typedef struct btlBossTWINSupportArgData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTWINSupportArgData;
SIZE_ASSERT(btlBossTWINSupportArgData, 16);
OFFSET_ASSERT(btlBossTWINSupportArgData, unk0, 0);
OFFSET_ASSERT(btlBossTWINSupportArgData, unk8, 8);

/// Size 0x8.
typedef struct btlBossTWINSupportArg_tag
{
    btlBossTWINSupportArgData *unk0; ///< 0x0
} btlBossTWINSupportArg;
SIZE_ASSERT(btlBossTWINSupportArg, 8);
OFFSET_ASSERT(btlBossTWINSupportArg, unk0, 0);

/// Size 0x80.
typedef struct btlBossTWINUpdateOrder_tag
{
    s64 pVtbl; ///< 0x0
    u8 pOwner[32]; ///< 0x8
    s64 pActionList; ///< 0x28
    s64 pTargetList; ///< 0x30
    u8 pEffectList[24]; ///< 0x38
    s64 pCameraData; ///< 0x50
    s64 pCameraParam; ///< 0x58
    u8 pFiberData[16]; ///< 0x60
    s64 pLinkHead; ///< 0x70
    s64 pTargetNode; ///< 0x78
} btlBossTWINUpdateOrder;
SIZE_ASSERT(btlBossTWINUpdateOrder, 128);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pVtbl, 0);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pOwner, 8);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pActionList, 40);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pTargetList, 48);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pEffectList, 56);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pCameraData, 80);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pCameraParam, 88);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pFiberData, 96);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pLinkHead, 112);
OFFSET_ASSERT(btlBossTWINUpdateOrder, pTargetNode, 120);

/// Size 0x8.
typedef struct btlBossTwinChangeLinkHead_tag
{
    btlBossTWINChangeCheckLinkData *unk0; ///< 0x0
} btlBossTwinChangeLinkHead;
SIZE_ASSERT(btlBossTwinChangeLinkHead, 8);
OFFSET_ASSERT(btlBossTwinChangeLinkHead, unk0, 0);

/// Size 0x58.
typedef struct btlBossTwinInfoUnitOwner_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnitRef; ///< 0x8
    s64 pLinkNode; ///< 0x10
    s64 pInfoUnitRef; ///< 0x18
    s64 pNext; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 pOwnerRef; ///< 0x38
    s64 pLinkTail; ///< 0x40
    s64 pInfoTail; ///< 0x48
    s64 pOwnerNext; ///< 0x50
} btlBossTwinInfoUnitOwner;
SIZE_ASSERT(btlBossTwinInfoUnitOwner, 88);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pVtbl, 0);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pUnitRef, 8);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pLinkNode, 16);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pInfoUnitRef, 24);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pNext, 32);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, unk28, 40);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pOwnerRef, 56);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pLinkTail, 64);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pInfoTail, 72);
OFFSET_ASSERT(btlBossTwinInfoUnitOwner, pOwnerNext, 80);

/// Size 0x9B8.
typedef struct btlPhaseCameraInvisibleCtx_tag
{
    u8 unk0[272]; ///< 0x0
    btlPhaseInvisibleBuffer *pBuffer; ///< 0x110
    u8 unk118[56]; ///< 0x118
    btlPhaseInvisibleQueue *pQueue; ///< 0x150
    u8 unk158[276]; ///< 0x158
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 funcId[72]; ///< 0x278
    s32 unk2bc; ///< 0x2C0
    u8 unk2c0[144]; ///< 0x2C4
    u8 pad_354[4]; ///< 0x354
    btlPhaseInvisibleTable *pTable; ///< 0x358
    s64 unk358; ///< 0x360
    u8 unk360[1592]; ///< 0x368
    btlPhaseListNode *pNode; ///< 0x9A0
    btlBattlePhaseArgComplex *pArg; ///< 0x9A8
    s64 unk9a8; ///< 0x9B0
} btlPhaseCameraInvisibleCtx;
SIZE_ASSERT(btlPhaseCameraInvisibleCtx, 2488);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk0, 0);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, pBuffer, 272);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk118, 280);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, pQueue, 336);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk158, 344);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk26c, 624);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, funcId, 632);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk2bc, 704);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk2c0, 708);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, pTable, 856);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk358, 864);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk360, 872);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, pNode, 2464);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, pArg, 2472);
OFFSET_ASSERT(btlPhaseCameraInvisibleCtx, unk9a8, 2480);

/// Size 0x10.
typedef struct btlPhaseInvisibleBufferSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPhaseInvisibleBufferSlot;
SIZE_ASSERT(btlPhaseInvisibleBufferSlot, 16);
OFFSET_ASSERT(btlPhaseInvisibleBufferSlot, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleBufferSlot, unk8, 8);

/// Size 0x28.
typedef struct btlPhaseInvisibleBuffer_tag
{
    u8 unk0[32]; ///< 0x0
    btlPhaseInvisibleBufferSlot *unk20; ///< 0x20
} btlPhaseInvisibleBuffer;
SIZE_ASSERT(btlPhaseInvisibleBuffer, 40);
OFFSET_ASSERT(btlPhaseInvisibleBuffer, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleBuffer, unk20, 32);

/// Size 0x10.
typedef struct btlPhaseInvisibleQueueSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPhaseInvisibleQueueSlot;
SIZE_ASSERT(btlPhaseInvisibleQueueSlot, 16);
OFFSET_ASSERT(btlPhaseInvisibleQueueSlot, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleQueueSlot, unk8, 8);

/// Size 0x28.
typedef struct btlPhaseInvisibleQueue_tag
{
    u8 unk0[32]; ///< 0x0
    btlPhaseInvisibleQueueSlot *unk20; ///< 0x20
} btlPhaseInvisibleQueue;
SIZE_ASSERT(btlPhaseInvisibleQueue, 40);
OFFSET_ASSERT(btlPhaseInvisibleQueue, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleQueue, unk20, 32);

/// Size 0x28.
typedef struct btlPhaseInvisibleTableEntry_tag
{
    u8 unk0[32]; ///< 0x0
    s64 unk20; ///< 0x20
} btlPhaseInvisibleTableEntry;
SIZE_ASSERT(btlPhaseInvisibleTableEntry, 40);
OFFSET_ASSERT(btlPhaseInvisibleTableEntry, unk0, 0);
OFFSET_ASSERT(btlPhaseInvisibleTableEntry, unk20, 32);

/// Size 0x8.
typedef struct btlPhaseInvisibleTable_tag
{
    btlPhaseInvisibleTableEntry *unk0; ///< 0x0
} btlPhaseInvisibleTable;
SIZE_ASSERT(btlPhaseInvisibleTable, 8);
OFFSET_ASSERT(btlPhaseInvisibleTable, unk0, 0);

extern "C" {
extern u32 tblBossCamera__btlBoss_TWIN[10] HIDDEN;
extern const char *btlBossTwinVtblRef HIDDEN;
}

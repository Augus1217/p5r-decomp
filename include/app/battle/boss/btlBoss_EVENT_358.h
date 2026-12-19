#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
class EVENT_358
{
public:
    // layout unknown: no IDB struct
    void ChangeSkillExtensionAnimation(btl::Package *a0, void *a1, u16 a2);
    long double GetSkillShotTiming(btl::Package *a0, void *a1, u16 a2);
    static s64 CreateSkillBEDEffectAndSEFilename(char *a0, char *a1, btl::Package *a2, void *a3, u16 a4);
    static s64 IsEnabled();
    s64 CalculateCamera(btl::Package *a0, void *a1, f32 a2);
    s64 ModifyActionFlags(btl::Package *a0, void *a1, u32 a2);
    static void UnitUpdateControl(btl::Package *a0, void *a1, f32 a2);
    static s64 GetFormationData(void *a0, btl::Package *a1, s16 a2, u16 a3);
    static s64 UpdateNode(f32 *a0, void *a1);
    void AffectSkillEfficacy(btl::Package *a0, void *a1, void *a2, void *a3, s32 a4);
    static s64 PlayInfoSupport_Command(btl::Package *a0, void *a1);
    static s64 IsSupported();
    static s64 FiberEntry(void *a0);
    static s64 GetBgmId();
    void Update(btl::Package *a0, f32 a1);
    bool IsBossUnit(void *a0);
    datUnit **IsAttendantUnit(void *a0);
    void CreateCutscene(btl::Package *a0);
    static s64 GetEnemyId(void *a0);
};
} }

/// Size 0x10.
typedef struct btlActionLinkActionFlags_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pAction; ///< 0x8
} btlActionLinkActionFlags;
SIZE_ASSERT(btlActionLinkActionFlags, 16);
OFFSET_ASSERT(btlActionLinkActionFlags, unk0, 0);
OFFSET_ASSERT(btlActionLinkActionFlags, pAction, 8);

/// Size 0x10.
typedef struct btlActionLinkAttendantUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionLinkAttendantUnit;
SIZE_ASSERT(btlActionLinkAttendantUnit, 16);
OFFSET_ASSERT(btlActionLinkAttendantUnit, unk0, 0);
OFFSET_ASSERT(btlActionLinkAttendantUnit, unk8, 8);

/// Size 0x10.
typedef struct btlActionLinkBossUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionLinkBossUnit;
SIZE_ASSERT(btlActionLinkBossUnit, 16);
OFFSET_ASSERT(btlActionLinkBossUnit, unk0, 0);
OFFSET_ASSERT(btlActionLinkBossUnit, unk8, 8);

/// Size 0x10.
typedef struct btlActionLinkSkillAnim_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionLinkSkillAnim;
SIZE_ASSERT(btlActionLinkSkillAnim, 16);
OFFSET_ASSERT(btlActionLinkSkillAnim, unk0, 0);
OFFSET_ASSERT(btlActionLinkSkillAnim, unk8, 8);

/// Size 0x10.
typedef struct btlActionLinkSkillEfficacy_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionLinkSkillEfficacy;
SIZE_ASSERT(btlActionLinkSkillEfficacy, 16);
OFFSET_ASSERT(btlActionLinkSkillEfficacy, unk0, 0);
OFFSET_ASSERT(btlActionLinkSkillEfficacy, unk8, 8);

/// Size 0x10.
typedef struct btlActionLinkSkillShot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionLinkSkillShot;
SIZE_ASSERT(btlActionLinkSkillShot, 16);
OFFSET_ASSERT(btlActionLinkSkillShot, unk0, 0);
OFFSET_ASSERT(btlActionLinkSkillShot, unk8, 8);

/// Size 0x20.
typedef struct btlActionRefActionFlags_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionViewActionFlags *pFlags; ///< 0x18
} btlActionRefActionFlags;
SIZE_ASSERT(btlActionRefActionFlags, 32);
OFFSET_ASSERT(btlActionRefActionFlags, unk0, 0);
OFFSET_ASSERT(btlActionRefActionFlags, pFlags, 24);

/// Size 0x20.
typedef struct btlActionRefAttendantUnit_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionViewAttendantUnit *pAttendant; ///< 0x18
} btlActionRefAttendantUnit;
SIZE_ASSERT(btlActionRefAttendantUnit, 32);
OFFSET_ASSERT(btlActionRefAttendantUnit, unk0, 0);
OFFSET_ASSERT(btlActionRefAttendantUnit, pAttendant, 24);

/// Size 0x20.
typedef struct btlActionRefBossUnit_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionViewBossUnit *pBossUnit; ///< 0x18
} btlActionRefBossUnit;
SIZE_ASSERT(btlActionRefBossUnit, 32);
OFFSET_ASSERT(btlActionRefBossUnit, unk0, 0);
OFFSET_ASSERT(btlActionRefBossUnit, pBossUnit, 24);

/// Size 0x20.
typedef struct btlActionRefSkillAnim_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionViewSkillAnim *pView; ///< 0x18
} btlActionRefSkillAnim;
SIZE_ASSERT(btlActionRefSkillAnim, 32);
OFFSET_ASSERT(btlActionRefSkillAnim, unk0, 0);
OFFSET_ASSERT(btlActionRefSkillAnim, pView, 24);

/// Size 0x20.
typedef struct btlActionRefSkillEfficacy_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionViewSkillEfficacy *pView; ///< 0x18
} btlActionRefSkillEfficacy;
SIZE_ASSERT(btlActionRefSkillEfficacy, 32);
OFFSET_ASSERT(btlActionRefSkillEfficacy, unk0, 0);
OFFSET_ASSERT(btlActionRefSkillEfficacy, pView, 24);

/// Size 0x20.
typedef struct btlActionRefSkillShot_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionViewSkillShot *pView; ///< 0x18
} btlActionRefSkillShot;
SIZE_ASSERT(btlActionRefSkillShot, 32);
OFFSET_ASSERT(btlActionRefSkillShot, unk0, 0);
OFFSET_ASSERT(btlActionRefSkillShot, pView, 24);

/// Size 0x30.
typedef struct btlActionViewActionFlags_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionLinkActionFlags *pLink; ///< 0x28
} btlActionViewActionFlags;
SIZE_ASSERT(btlActionViewActionFlags, 48);
OFFSET_ASSERT(btlActionViewActionFlags, pUnit, 0);
OFFSET_ASSERT(btlActionViewActionFlags, unk8, 8);
OFFSET_ASSERT(btlActionViewActionFlags, pLink, 40);

/// Size 0x58.
typedef struct btlActionViewAttendantUnit_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionLinkAttendantUnit *pLink; ///< 0x28
    btlSmartPointerNode *pUnit; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlViewAttendantUnitParam *unk50; ///< 0x50
} btlActionViewAttendantUnit;
SIZE_ASSERT(btlActionViewAttendantUnit, 88);
OFFSET_ASSERT(btlActionViewAttendantUnit, unk0, 0);
OFFSET_ASSERT(btlActionViewAttendantUnit, pLink, 40);
OFFSET_ASSERT(btlActionViewAttendantUnit, pUnit, 48);
OFFSET_ASSERT(btlActionViewAttendantUnit, unk38, 56);
OFFSET_ASSERT(btlActionViewAttendantUnit, unk50, 80);

/// Size 0x30.
typedef struct btlActionViewBossUnit_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionLinkBossUnit *pLink; ///< 0x28
} btlActionViewBossUnit;
SIZE_ASSERT(btlActionViewBossUnit, 48);
OFFSET_ASSERT(btlActionViewBossUnit, pUnit, 0);
OFFSET_ASSERT(btlActionViewBossUnit, unk8, 8);
OFFSET_ASSERT(btlActionViewBossUnit, pLink, 40);

/// Size 0x78.
typedef struct btlActionViewSkillAnim_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionLinkSkillAnim *pLink; ///< 0x28
    datUnit **ppUnit; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlViewSkillAnimParam *unk70; ///< 0x70
} btlActionViewSkillAnim;
SIZE_ASSERT(btlActionViewSkillAnim, 120);
OFFSET_ASSERT(btlActionViewSkillAnim, unk0, 0);
OFFSET_ASSERT(btlActionViewSkillAnim, pLink, 40);
OFFSET_ASSERT(btlActionViewSkillAnim, ppUnit, 48);
OFFSET_ASSERT(btlActionViewSkillAnim, unk38, 56);
OFFSET_ASSERT(btlActionViewSkillAnim, unk70, 112);

/// Size 0x30.
typedef struct btlActionViewSkillEfficacy_tag
{
    btlEfficacyTargetView *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionLinkSkillEfficacy *pLink; ///< 0x28
} btlActionViewSkillEfficacy;
SIZE_ASSERT(btlActionViewSkillEfficacy, 48);
OFFSET_ASSERT(btlActionViewSkillEfficacy, pUnit, 0);
OFFSET_ASSERT(btlActionViewSkillEfficacy, unk8, 8);
OFFSET_ASSERT(btlActionViewSkillEfficacy, pLink, 40);

/// Size 0x78.
typedef struct btlActionViewSkillShot_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionLinkSkillShot *pLink; ///< 0x28
    btlSmartPointerNode *pAnimation; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlViewSkillShotParam *unk70; ///< 0x70
} btlActionViewSkillShot;
SIZE_ASSERT(btlActionViewSkillShot, 120);
OFFSET_ASSERT(btlActionViewSkillShot, unk0, 0);
OFFSET_ASSERT(btlActionViewSkillShot, pLink, 40);
OFFSET_ASSERT(btlActionViewSkillShot, pAnimation, 48);
OFFSET_ASSERT(btlActionViewSkillShot, unk38, 56);
OFFSET_ASSERT(btlActionViewSkillShot, unk70, 112);

/// Size 0x8.
class btlCameraMarker_tag
{
public:
    virtual ~btlCameraMarker_tag();
};
SIZE_ASSERT(btlCameraMarker, 8);

/// Size 0x1F8.
typedef struct btlEfficacyTargetView_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[484]; ///< 0x10
    s32 scale; ///< 0x1F4
} btlEfficacyTargetView;
SIZE_ASSERT(btlEfficacyTargetView, 504);
OFFSET_ASSERT(btlEfficacyTargetView, pVtbl, 0);
OFFSET_ASSERT(btlEfficacyTargetView, pUnit, 8);
OFFSET_ASSERT(btlEfficacyTargetView, unk10, 16);
OFFSET_ASSERT(btlEfficacyTargetView, scale, 500);

/// Size 0x10.
typedef struct btlPackageActionNodeLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageActionNodeLink;
SIZE_ASSERT(btlPackageActionNodeLink, 16);
OFFSET_ASSERT(btlPackageActionNodeLink, unk0, 0);
OFFSET_ASSERT(btlPackageActionNodeLink, unk8, 8);

/// Size 0x28.
typedef struct btlPackageActionNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlPackageActionNodeLink *pLink; ///< 0x20
} btlPackageActionNode;
SIZE_ASSERT(btlPackageActionNode, 40);
OFFSET_ASSERT(btlPackageActionNode, pNext, 0);
OFFSET_ASSERT(btlPackageActionNode, unk8, 8);
OFFSET_ASSERT(btlPackageActionNode, pLink, 32);

/// Size 0x138.
typedef struct btlPackageCutsceneView_tag
{
    u8 unk0[304]; ///< 0x0
    btlPackageActionNode *pActionNode; ///< 0x130
} btlPackageCutsceneView;
SIZE_ASSERT(btlPackageCutsceneView, 312);
OFFSET_ASSERT(btlPackageCutsceneView, unk0, 0);
OFFSET_ASSERT(btlPackageCutsceneView, pActionNode, 304);

/// Size 0x28.
typedef struct btlPackageEfficacyViewData_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageEfficacyViewNode *unk20; ///< 0x20
} btlPackageEfficacyViewData;
SIZE_ASSERT(btlPackageEfficacyViewData, 40);
OFFSET_ASSERT(btlPackageEfficacyViewData, unk0, 0);
OFFSET_ASSERT(btlPackageEfficacyViewData, unk20, 32);

/// Size 0x10.
typedef struct btlPackageEfficacyViewNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageEfficacyViewNode;
SIZE_ASSERT(btlPackageEfficacyViewNode, 16);
OFFSET_ASSERT(btlPackageEfficacyViewNode, unk0, 0);
OFFSET_ASSERT(btlPackageEfficacyViewNode, unk8, 8);

/// Size 0x448.
typedef struct btlPackageEfficacyView_tag
{
    u8 unk0[304]; ///< 0x0
    btlPackageEfficacyViewData *pViewData; ///< 0x130
    u8 unk138[768]; ///< 0x138
    s64 pSmartNode; ///< 0x438
    s64 pTargetView; ///< 0x440
} btlPackageEfficacyView;
SIZE_ASSERT(btlPackageEfficacyView, 1096);
OFFSET_ASSERT(btlPackageEfficacyView, unk0, 0);
OFFSET_ASSERT(btlPackageEfficacyView, pViewData, 304);
OFFSET_ASSERT(btlPackageEfficacyView, unk138, 312);
OFFSET_ASSERT(btlPackageEfficacyView, pSmartNode, 1080);
OFFSET_ASSERT(btlPackageEfficacyView, pTargetView, 1088);

/// Size 0x340.
typedef struct btlPackageGfwCameraView_tag
{
    u8 unk0[40]; ///< 0x0
    btlCameraMarker cameraMarker; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pCameraLinkOuter; ///< 0x38
    s64 pSmartPtrNode; ///< 0x40
    u8 unk48[144]; ///< 0x48
    s64 pCameraLinkHead; ///< 0xD8
    s64 pCameraEffect; ///< 0xE0
    u8 unke8[452]; ///< 0xE8
    f32 zoomRate; ///< 0x2AC
    u8 unk2b0[128]; ///< 0x2B0
    s64 pCameraLinkParent; ///< 0x330
    s64 pCamera; ///< 0x338
} btlPackageGfwCameraView;
SIZE_ASSERT(btlPackageGfwCameraView, 832);
OFFSET_ASSERT(btlPackageGfwCameraView, unk0, 0);
OFFSET_ASSERT(btlPackageGfwCameraView, cameraMarker, 40);
OFFSET_ASSERT(btlPackageGfwCameraView, unk30, 48);
OFFSET_ASSERT(btlPackageGfwCameraView, pCameraLinkOuter, 56);
OFFSET_ASSERT(btlPackageGfwCameraView, pSmartPtrNode, 64);
OFFSET_ASSERT(btlPackageGfwCameraView, unk48, 72);
OFFSET_ASSERT(btlPackageGfwCameraView, pCameraLinkHead, 216);
OFFSET_ASSERT(btlPackageGfwCameraView, pCameraEffect, 224);
OFFSET_ASSERT(btlPackageGfwCameraView, unke8, 232);
OFFSET_ASSERT(btlPackageGfwCameraView, zoomRate, 684);
OFFSET_ASSERT(btlPackageGfwCameraView, unk2b0, 688);
OFFSET_ASSERT(btlPackageGfwCameraView, pCameraLinkParent, 816);
OFFSET_ASSERT(btlPackageGfwCameraView, pCamera, 824);

/// Size 0x28.
typedef struct btlPackageUnitUpdateViewData_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageUnitUpdateViewNode *unk20; ///< 0x20
} btlPackageUnitUpdateViewData;
SIZE_ASSERT(btlPackageUnitUpdateViewData, 40);
OFFSET_ASSERT(btlPackageUnitUpdateViewData, unk0, 0);
OFFSET_ASSERT(btlPackageUnitUpdateViewData, unk20, 32);

/// Size 0x10.
typedef struct btlPackageUnitUpdateViewNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageUnitUpdateViewNode;
SIZE_ASSERT(btlPackageUnitUpdateViewNode, 16);
OFFSET_ASSERT(btlPackageUnitUpdateViewNode, unk0, 0);
OFFSET_ASSERT(btlPackageUnitUpdateViewNode, unk8, 8);

/// Size 0x278.
typedef struct btlPackageUnitUpdateView_tag
{
    u8 unk0[272]; ///< 0x0
    btlPackageUnitUpdateViewData *pViewData; ///< 0x110
    u8 unk118[24]; ///< 0x118
    void *pRef; ///< 0x130
    u8 unk138[308]; ///< 0x138
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlPackageUnitUpdateView;
SIZE_ASSERT(btlPackageUnitUpdateView, 632);
OFFSET_ASSERT(btlPackageUnitUpdateView, unk0, 0);
OFFSET_ASSERT(btlPackageUnitUpdateView, pViewData, 272);
OFFSET_ASSERT(btlPackageUnitUpdateView, unk118, 280);
OFFSET_ASSERT(btlPackageUnitUpdateView, pRef, 304);
OFFSET_ASSERT(btlPackageUnitUpdateView, unk138, 312);
OFFSET_ASSERT(btlPackageUnitUpdateView, unk26c, 624);

/// Size 0x2AA.
typedef struct btlSkillTargetView_tag
{
    u8 unk0[680]; ///< 0x0
    s16 flags; ///< 0x2A8
} btlSkillTargetView;
SIZE_ASSERT(btlSkillTargetView, 682);
OFFSET_ASSERT(btlSkillTargetView, unk0, 0);
OFFSET_ASSERT(btlSkillTargetView, flags, 680);

/// Size 0x10.
typedef struct btlViewAttendantUnitParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlViewAttendantUnitParam;
SIZE_ASSERT(btlViewAttendantUnitParam, 16);
OFFSET_ASSERT(btlViewAttendantUnitParam, unk0, 0);
OFFSET_ASSERT(btlViewAttendantUnitParam, unk8, 8);

/// Size 0x10.
typedef struct btlViewSkillAnimParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlViewSkillAnimParam;
SIZE_ASSERT(btlViewSkillAnimParam, 16);
OFFSET_ASSERT(btlViewSkillAnimParam, unk0, 0);
OFFSET_ASSERT(btlViewSkillAnimParam, unk8, 8);

/// Size 0x10.
typedef struct btlViewSkillShotParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlViewSkillShotParam;
SIZE_ASSERT(btlViewSkillShotParam, 16);
OFFSET_ASSERT(btlViewSkillShotParam, unk0, 0);
OFFSET_ASSERT(btlViewSkillShotParam, unk8, 8);

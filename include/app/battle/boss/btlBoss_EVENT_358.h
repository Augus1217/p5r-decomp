#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct EVENT_358
{
    // layout unknown: no IDB struct
    void ChangeSkillExtensionAnimation(btl_Package*a0, void*a1, unsigned short a2);
    long double GetSkillShotTiming(btl_Package*a0, void*a1, unsigned short a2);
    static s64 CreateSkillBEDEffectAndSEFilename(char*a0, char*a1, btl_Package*a2, void*a3, unsigned short a4);
    static s64 IsEnabled();
    s64 CalculateCamera(btl_Package*a0, void*a1, float a2);
    s64 ModifyActionFlags(btl_Package*a0, void*a1, unsigned int a2);
    static void UnitUpdateControl(btl_Package*a0, void*a1, float a2);
    static s64 GetFormationData(void*a0, btl_Package*a1, short a2, unsigned short a3);
    static s64 UpdateNode(float*a0, void*a1);
    void AffectSkillEfficacy(btl_Package*a0, void*a1, void*a2, void*a3, int a4);
    static s64 PlayInfoSupport_Command(btl_Package*a0, void*a1);
    static s64 IsSupported();
    static s64 FiberEntry(void*a0);
    static s64 GetBgmId();
    void Update(btl_Package*a0, float a1);
    bool IsBossUnit(void*a0);
    datUnit_tag **IsAttendantUnit(void*a0);
    void CreateCutscene(btl_Package*a0);
    static s64 GetEnemyId(void*a0);
};
} }

struct btlActionLinkActionFlags_tag
{
    u8 unk0[8];
    s64 pAction;
};
SIZE_ASSERT(btlActionLinkActionFlags_tag, 16);
OFFSET_ASSERT(btlActionLinkActionFlags_tag, unk0, 0);
OFFSET_ASSERT(btlActionLinkActionFlags_tag, pAction, 8);

struct btlActionLinkAttendantUnit_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionLinkAttendantUnit_tag, 16);
OFFSET_ASSERT(btlActionLinkAttendantUnit_tag, unk0, 0);
OFFSET_ASSERT(btlActionLinkAttendantUnit_tag, unk8, 8);

struct btlActionLinkBossUnit_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionLinkBossUnit_tag, 16);
OFFSET_ASSERT(btlActionLinkBossUnit_tag, unk0, 0);
OFFSET_ASSERT(btlActionLinkBossUnit_tag, unk8, 8);

struct btlActionLinkSkillAnim_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionLinkSkillAnim_tag, 16);
OFFSET_ASSERT(btlActionLinkSkillAnim_tag, unk0, 0);
OFFSET_ASSERT(btlActionLinkSkillAnim_tag, unk8, 8);

struct btlActionLinkSkillEfficacy_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionLinkSkillEfficacy_tag, 16);
OFFSET_ASSERT(btlActionLinkSkillEfficacy_tag, unk0, 0);
OFFSET_ASSERT(btlActionLinkSkillEfficacy_tag, unk8, 8);

struct btlActionLinkSkillShot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionLinkSkillShot_tag, 16);
OFFSET_ASSERT(btlActionLinkSkillShot_tag, unk0, 0);
OFFSET_ASSERT(btlActionLinkSkillShot_tag, unk8, 8);

struct btlActionRefActionFlags_tag
{
    u8 unk0[24];
    btlActionViewActionFlags_tag *pFlags;
};
SIZE_ASSERT(btlActionRefActionFlags_tag, 32);
OFFSET_ASSERT(btlActionRefActionFlags_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefActionFlags_tag, pFlags, 24);

struct btlActionRefAttendantUnit_tag
{
    u8 unk0[24];
    btlActionViewAttendantUnit_tag *pAttendant;
};
SIZE_ASSERT(btlActionRefAttendantUnit_tag, 32);
OFFSET_ASSERT(btlActionRefAttendantUnit_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefAttendantUnit_tag, pAttendant, 24);

struct btlActionRefBossUnit_tag
{
    u8 unk0[24];
    btlActionViewBossUnit_tag *pBossUnit;
};
SIZE_ASSERT(btlActionRefBossUnit_tag, 32);
OFFSET_ASSERT(btlActionRefBossUnit_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefBossUnit_tag, pBossUnit, 24);

struct btlActionRefSkillAnim_tag
{
    u8 unk0[24];
    btlActionViewSkillAnim_tag *pView;
};
SIZE_ASSERT(btlActionRefSkillAnim_tag, 32);
OFFSET_ASSERT(btlActionRefSkillAnim_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefSkillAnim_tag, pView, 24);

struct btlActionRefSkillEfficacy_tag
{
    u8 unk0[24];
    btlActionViewSkillEfficacy_tag *pView;
};
SIZE_ASSERT(btlActionRefSkillEfficacy_tag, 32);
OFFSET_ASSERT(btlActionRefSkillEfficacy_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefSkillEfficacy_tag, pView, 24);

struct btlActionRefSkillShot_tag
{
    u8 unk0[24];
    btlActionViewSkillShot_tag *pView;
};
SIZE_ASSERT(btlActionRefSkillShot_tag, 32);
OFFSET_ASSERT(btlActionRefSkillShot_tag, unk0, 0);
OFFSET_ASSERT(btlActionRefSkillShot_tag, pView, 24);

struct btlActionViewActionFlags_tag
{
    u8 unk0[40];
    btlActionLinkActionFlags_tag *pLink;
};
SIZE_ASSERT(btlActionViewActionFlags_tag, 48);
OFFSET_ASSERT(btlActionViewActionFlags_tag, unk0, 0);
OFFSET_ASSERT(btlActionViewActionFlags_tag, pLink, 40);

struct btlActionViewAttendantUnit_tag
{
    u8 unk0[40];
    btlActionLinkAttendantUnit_tag *pLink;
    u8 unk30[32];
    btlViewAttendantUnitParam_tag *unk50;
};
SIZE_ASSERT(btlActionViewAttendantUnit_tag, 88);
OFFSET_ASSERT(btlActionViewAttendantUnit_tag, unk0, 0);
OFFSET_ASSERT(btlActionViewAttendantUnit_tag, pLink, 40);
OFFSET_ASSERT(btlActionViewAttendantUnit_tag, unk30, 48);
OFFSET_ASSERT(btlActionViewAttendantUnit_tag, unk50, 80);

struct btlActionViewBossUnit_tag
{
    u8 unk0[40];
    btlActionLinkBossUnit_tag *pLink;
};
SIZE_ASSERT(btlActionViewBossUnit_tag, 48);
OFFSET_ASSERT(btlActionViewBossUnit_tag, unk0, 0);
OFFSET_ASSERT(btlActionViewBossUnit_tag, pLink, 40);

struct btlActionViewSkillAnim_tag
{
    u8 unk0[40];
    btlActionLinkSkillAnim_tag *pLink;
    u8 unk30[64];
    btlViewSkillAnimParam_tag *unk70;
};
SIZE_ASSERT(btlActionViewSkillAnim_tag, 120);
OFFSET_ASSERT(btlActionViewSkillAnim_tag, unk0, 0);
OFFSET_ASSERT(btlActionViewSkillAnim_tag, pLink, 40);
OFFSET_ASSERT(btlActionViewSkillAnim_tag, unk30, 48);
OFFSET_ASSERT(btlActionViewSkillAnim_tag, unk70, 112);

struct btlActionViewSkillEfficacy_tag
{
    u8 unk0[40];
    btlActionLinkSkillEfficacy_tag *pLink;
};
SIZE_ASSERT(btlActionViewSkillEfficacy_tag, 48);
OFFSET_ASSERT(btlActionViewSkillEfficacy_tag, unk0, 0);
OFFSET_ASSERT(btlActionViewSkillEfficacy_tag, pLink, 40);

struct btlActionViewSkillShot_tag
{
    u8 unk0[40];
    btlActionLinkSkillShot_tag *pLink;
    u8 unk30[64];
    btlViewSkillShotParam_tag *unk70;
};
SIZE_ASSERT(btlActionViewSkillShot_tag, 120);
OFFSET_ASSERT(btlActionViewSkillShot_tag, unk0, 0);
OFFSET_ASSERT(btlActionViewSkillShot_tag, pLink, 40);
OFFSET_ASSERT(btlActionViewSkillShot_tag, unk30, 48);
OFFSET_ASSERT(btlActionViewSkillShot_tag, unk70, 112);

struct btlPackageActionNodeLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageActionNodeLink_tag, 16);
OFFSET_ASSERT(btlPackageActionNodeLink_tag, unk0, 0);
OFFSET_ASSERT(btlPackageActionNodeLink_tag, unk8, 8);

struct btlPackageActionNode_tag
{
    u8 unk0[32];
    btlPackageActionNodeLink_tag *pLink;
};
SIZE_ASSERT(btlPackageActionNode_tag, 40);
OFFSET_ASSERT(btlPackageActionNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageActionNode_tag, pLink, 32);

struct btlPackageCutsceneView_tag
{
    u8 unk0[304];
    btlPackageActionNode_tag *pActionNode;
};
SIZE_ASSERT(btlPackageCutsceneView_tag, 312);
OFFSET_ASSERT(btlPackageCutsceneView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageCutsceneView_tag, pActionNode, 304);

struct btlPackageEfficacyViewData_tag
{
    u8 unk0[32];
    btlPackageEfficacyViewNode_tag *unk20;
};
SIZE_ASSERT(btlPackageEfficacyViewData_tag, 40);
OFFSET_ASSERT(btlPackageEfficacyViewData_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEfficacyViewData_tag, unk20, 32);

struct btlPackageEfficacyViewNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageEfficacyViewNode_tag, 16);
OFFSET_ASSERT(btlPackageEfficacyViewNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEfficacyViewNode_tag, unk8, 8);

struct btlPackageEfficacyView_tag
{
    u8 unk0[304];
    btlPackageEfficacyViewData_tag *pViewData;
    u8 unk138[768];
    s64 pSmartNode;
    s64 pTargetView;
};
SIZE_ASSERT(btlPackageEfficacyView_tag, 1096);
OFFSET_ASSERT(btlPackageEfficacyView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageEfficacyView_tag, pViewData, 304);
OFFSET_ASSERT(btlPackageEfficacyView_tag, unk138, 312);
OFFSET_ASSERT(btlPackageEfficacyView_tag, pSmartNode, 1080);
OFFSET_ASSERT(btlPackageEfficacyView_tag, pTargetView, 1088);

struct btlPackageGfwCameraView_tag
{
    u8 unk0[56];
    s64 pCameraLinkOuter;
    s64 pSmartPtrNode;
    u8 unk48[144];
    s64 pCameraLinkHead;
    s64 pCameraEffect;
    u8 unke8[452];
    f32 zoomRate;
    u8 unk2b0[128];
    s64 pCameraLinkParent;
    s64 pCamera;
};
SIZE_ASSERT(btlPackageGfwCameraView_tag, 832);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, pCameraLinkOuter, 56);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, pSmartPtrNode, 64);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, unk48, 72);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, pCameraLinkHead, 216);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, pCameraEffect, 224);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, unke8, 232);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, zoomRate, 684);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, unk2b0, 688);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, pCameraLinkParent, 816);
OFFSET_ASSERT(btlPackageGfwCameraView_tag, pCamera, 824);

struct btlPackageUnitUpdateViewData_tag
{
    u8 unk0[32];
    btlPackageUnitUpdateViewNode_tag *unk20;
};
SIZE_ASSERT(btlPackageUnitUpdateViewData_tag, 40);
OFFSET_ASSERT(btlPackageUnitUpdateViewData_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitUpdateViewData_tag, unk20, 32);

struct btlPackageUnitUpdateViewNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageUnitUpdateViewNode_tag, 16);
OFFSET_ASSERT(btlPackageUnitUpdateViewNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitUpdateViewNode_tag, unk8, 8);

struct btlPackageUnitUpdateView_tag
{
    u8 unk0[272];
    btlPackageUnitUpdateViewData_tag *pViewData;
    u8 unk118[340];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlPackageUnitUpdateView_tag, 632);
OFFSET_ASSERT(btlPackageUnitUpdateView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageUnitUpdateView_tag, pViewData, 272);
OFFSET_ASSERT(btlPackageUnitUpdateView_tag, unk118, 280);
OFFSET_ASSERT(btlPackageUnitUpdateView_tag, unk26c, 624);

struct btlSkillTargetView_tag
{
    u8 unk0[680];
    s16 flags;
};
SIZE_ASSERT(btlSkillTargetView_tag, 682);
OFFSET_ASSERT(btlSkillTargetView_tag, unk0, 0);
OFFSET_ASSERT(btlSkillTargetView_tag, flags, 680);

struct btlViewAttendantUnitParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlViewAttendantUnitParam_tag, 16);
OFFSET_ASSERT(btlViewAttendantUnitParam_tag, unk0, 0);
OFFSET_ASSERT(btlViewAttendantUnitParam_tag, unk8, 8);

struct btlViewSkillAnimParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlViewSkillAnimParam_tag, 16);
OFFSET_ASSERT(btlViewSkillAnimParam_tag, unk0, 0);
OFFSET_ASSERT(btlViewSkillAnimParam_tag, unk8, 8);

struct btlViewSkillShotParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlViewSkillShotParam_tag, 16);
OFFSET_ASSERT(btlViewSkillShotParam_tag, unk0, 0);
OFFSET_ASSERT(btlViewSkillShotParam_tag, unk8, 8);

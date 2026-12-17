#pragma once

#include "types.h"
#include "forward.h"

struct fldScrGetFieldMngResrc_ret_t
{
    s64 slotInfo;
    u8 unk8[3168];
    s64 pBgObjParts;
    u8 unkc70[2088];
    s64 pHitPosList;
    u8 unk14a0[496];
    s64 pNpcList;
    u8 unk1698[80];
    s64 pBgObjTask;
    s64 pMainTask;
    u8 unk16f8[24648];
    s64 pNpcTask;
    u8 unk7748[8];
    s64 pCrowdRecord;
};
SIZE_ASSERT(fldScrGetFieldMngResrc_ret_t, 30552);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, slotInfo, 0);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, unk8, 8);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pBgObjParts, 3176);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, unkc70, 3184);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pHitPosList, 5272);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, unk14a0, 5280);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pNpcList, 5776);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, unk1698, 5784);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pBgObjTask, 5864);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pMainTask, 5872);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, unk16f8, 5880);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pNpcTask, 30528);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, unk7748, 30536);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pCrowdRecord, 30544);

struct fldScrLoadPathArg_tag
{
    u8 unk0[72];
    fldScrPathCurveRef_tag *pPathRef;
};
SIZE_ASSERT(fldScrLoadPathArg_tag, 80);
OFFSET_ASSERT(fldScrLoadPathArg_tag, unk0, 0);
OFFSET_ASSERT(fldScrLoadPathArg_tag, pPathRef, 72);

struct fldScrModelGround_tag
{
    s64 unitKey;
    u8 unk8[736];
    u8 flags;
    u8 pad_2e9[7];
};
SIZE_ASSERT(fldScrModelGround_tag, 752);
OFFSET_ASSERT(fldScrModelGround_tag, unitKey, 0);
OFFSET_ASSERT(fldScrModelGround_tag, unk8, 8);
OFFSET_ASSERT(fldScrModelGround_tag, flags, 744);

struct fldScrModelSync_tag
{
    appResrcUnit_tag *pRes;
    u8 unk8[8];
    s64 pNode;
    u8 unk18[4];
    s16 flags;
    u8 pad_1e[2];
};
SIZE_ASSERT(fldScrModelSync_tag, 32);
OFFSET_ASSERT(fldScrModelSync_tag, pRes, 0);
OFFSET_ASSERT(fldScrModelSync_tag, unk8, 8);
OFFSET_ASSERT(fldScrModelSync_tag, pNode, 16);
OFFSET_ASSERT(fldScrModelSync_tag, unk18, 24);
OFFSET_ASSERT(fldScrModelSync_tag, flags, 28);

struct fldScrPathCurveRef_tag
{
    u8 unk0[16];
    s64 pCurve;
};
SIZE_ASSERT(fldScrPathCurveRef_tag, 24);
OFFSET_ASSERT(fldScrPathCurveRef_tag, unk0, 0);
OFFSET_ASSERT(fldScrPathCurveRef_tag, pCurve, 16);

struct fldScrPathDestroyFlag_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(fldScrPathDestroyFlag_tag, 8);
OFFSET_ASSERT(fldScrPathDestroyFlag_tag, unk0, 0);
OFFSET_ASSERT(fldScrPathDestroyFlag_tag, flags, 4);

struct fldScrPathDestroyOwner_tag
{
    u8 unk0[72];
    fldScrPathDestroyFlag_tag *pFlag;
};
SIZE_ASSERT(fldScrPathDestroyOwner_tag, 80);
OFFSET_ASSERT(fldScrPathDestroyOwner_tag, unk0, 0);
OFFSET_ASSERT(fldScrPathDestroyOwner_tag, pFlag, 72);

struct fldScrPathSyncFlag_tag
{
    u8 unk0[16];
    s64 pending;
};
SIZE_ASSERT(fldScrPathSyncFlag_tag, 24);
OFFSET_ASSERT(fldScrPathSyncFlag_tag, unk0, 0);
OFFSET_ASSERT(fldScrPathSyncFlag_tag, pending, 16);

struct fldScrPathSyncOwner_tag
{
    u8 unk0[72];
    fldScrPathSyncFlag_tag *pFlag;
};
SIZE_ASSERT(fldScrPathSyncOwner_tag, 80);
OFFSET_ASSERT(fldScrPathSyncOwner_tag, unk0, 0);
OFFSET_ASSERT(fldScrPathSyncOwner_tag, pFlag, 72);

struct fldScrUnitSync_tag
{
    s64 pResrc;
    s64 pResrcAux;
    u8 unk10[80];
    s32 nodeIdx;
    u8 pad_64[4];
};
SIZE_ASSERT(fldScrUnitSync_tag, 104);
OFFSET_ASSERT(fldScrUnitSync_tag, pResrc, 0);
OFFSET_ASSERT(fldScrUnitSync_tag, pResrcAux, 8);
OFFSET_ASSERT(fldScrUnitSync_tag, unk10, 16);
OFFSET_ASSERT(fldScrUnitSync_tag, nodeIdx, 96);

#ifdef __cplusplus
extern "C" {
#endif
void fldScrUnitSyncTransform(fldScrUnitSync_tag *a0);
s64 fldScrReturnZero(void);
s64 fldScrTaskFreeWorkBase(gfdTask_tag *a0);
void fldScrLightColorInit(void);
gfdTask_tag *fldCameraLockField(u64 a0);
gfdTask_tag *fldScrModelTranslateStart(appResrcUnit_tag *pRes, _VmathVector3 *pPos, f32 duration);
s64 fldScrResrcPoseUpdate(appResrcUnit_tag *a0, u64 a1, u64 a2, u64 a3);
s64 updateMaskObject(appResrcUnit_tag *a0);
u32 recursiveMaskObjectFromNode(fldMaskObject_tag *pMaskObj, void **pBuf, u32 count, gfdNode_tag *pNode, char dirty);
fldScrGetFieldMngResrc_ret_t *fldScrGetFieldMngResrc(void);
s64 fldScrModelTranslateUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldScrTaskFreeWork(gfdTask_tag *a0);
gfdTask_tag *fldScrModelRotateStart(appResrcUnit_tag *pRes, _VmathQuat *pRot, f32 duration);
s64 fldScrModelRotateUpdate(gfdTask_tag *id, f32 deltaTime);
void fldScrModelRotateShutdown(gfdTask_tag *id);
gfdTask_tag *fldScrModelPathTranslateStart(appResrcUnit_tag *a0, fldCurve_tag *a1, f32 a2);
s64 fldScrModelPathTranslateUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldScrTaskFreeWorkPath(gfdTask_tag *a0);
gfdTask_tag *fldScrModelVisibleStart(appResrcUnit_tag *pRes, char visible, f32 duration);
s64 fldScrResrcSetColor(appResrcUnit_tag *a0, u64 a1);
s64 fldScrModelFadeUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldScrTaskFreeWorkSub(gfdTask_tag *a0);
gfdTask_tag *fldScrModelTranslationKeyStart(appResrcUnit_tag *a0);
s64 fldScrModelTranslationKeyUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldScrTaskFreeWorkKey(gfdTask_tag *a0);
gfdTask_tag *fldScrModelAttach(s64 a0, appResrcUnit_tag *resrc, u32 a2, s16 a3);
s64 fldScrModelVisibleSync(gfdTask_tag *a1);
s64 fldScrTaskFreeWorkMesh(gfdTask_tag *a0);
gfdTask_tag *fldScrModelDetach(appResrcUnit_tag *unit, s16 flags);
_VmathMatrix4 *fldScrModelSyncCallback(s64 a0, fldScrModelSync_tag *a1);
s64 fldScrModelAdjustGround(fldScrModelGround_tag *a0);
s64 fldScrTaskCancel(gfdTask_tag *a1);
s64 fldScrUnitTranslateStart(fldUnit_tag *a0, _VmathVector3 *a1, u32 *a2, s16 a3, s16 a4, f32 a5, f32 a6);
void *fldScrUnitTranslateUpdate(gfdTask_tag *id, f32 deltaTime);
void fldScrUnitTranslateShutdown(gfdTask_tag *id);
gfdTask_tag *fldScrModelUnitTranslate(u64 *a0, _VmathVector3 *a1, s16 a2);
gfdTask_tag *fldScrModelDirTranslate(u64 *a0, u32 *a1, s16 a2, f32 a3);
gfdTask_tag *fldScrModelDstTranslate(u64 *a0, _VmathVector3 *a1, s16 a2, f32 a3);
s64 fldScrModelTranslateSetFlag(gfdTask_tag *result);
gfdTask_tag *fldScrUnitMoveFloatingStart(fldUnit_tag *unit, u32 *a1);
s64 fldScrUnitTranslateCameraUpdate(gfdTask_tag *a1, f32 a1_);
void fldScrTaskWorkFreeShutdown(gfdTask_tag *a0);
gfdTask_tag *fldScrUnitRotateStart(u64 *a1, _VmathQuat *a1_, s16 a3);
s64 fldScrUnitMoveUpdate(gfdTask_tag *a1, long double a1_);
void fldScrUnitRotateShutdown(gfdTask_tag *a0);
gfdTask_tag *fldScrUnitRotateEnd(gfdTask_tag *result);
void fldScrUnitSetState(fldUnit_tag *a1, u16 a1_, char a3);
s64 fldScrUnitAnimUpdate(gfdTask_tag *a1, f32 a1_);
void fldScrUnitRotateFinish(gfdTask_tag *a0);
s64 fldScrPcOfsTranslate(fldUnit_tag *pUnit, s64 arg);
s64 fldScrModelTalkAnim(fldUnit_tag *pUnit, s64 arg);
gfdTask_tag *fldScrModelCloneAddMotionStart(appResrcUnit_tag *a0, u32 a1, u32 a2, s16 a3);
s64 fldScrModelCloneAddMotionUpdate(gfdTask_tag *id, f32 deltaTime);
void fldScrModelAddMotionShutdown(gfdTask_tag *a0);
u32 fldScrMotionIdGet(u32 index);
appResrcUnit_tag *fldScrModelCloneAddMotionGetResrc(gfdTask_tag *id);
s64 fldScrModelLoadSync(appResrcUnit_tag *a0);
bool fldScrModelAnimBlendDone(appResrcUnit_tag *model);
gfdTask_tag *fldScrModelEndAnimStart(s64 a0, s32 a1, s32 a2, char a3, f32 a4, f32 a5);
s64 fldScrResAnimTaskUpdate(gfdTask_tag *a1);
void fldScrModelEndAnimShutdown(gfdTask_tag *a0);
gfdTask_tag *fldScrCameraZoomStart(char flag);
s64 fldScrCameraZoomUpdate(gfdTask_tag *id, f32 deltaTime);
void fldScrCameraZoomShutdown(gfdTask_tag *id);
gfdTask_tag *fldScrLoadPathStart(gfdTask_tag *parent, s32 major, s32 minor, s32 no);
s64 fldScrLoadPathUpdate(gfdTask_tag *id, f32 deltaTime);
void fldScrLoadPathShutdown(gfdTask_tag *id);
fldCurve_tag *fldScrLoadPathGetSpline(fldScrLoadPathArg_tag *a0);
bool fldScrLoadPathSync(fldScrPathSyncOwner_tag *a0);
void fldScrLoadPathDestroy(fldScrPathDestroyOwner_tag *a0);
gfdTask_tag *fldScrBossScriptStart(u32 no);
void *fldScrBossScriptUpdate(gfdTask_tag *id, f32 deltaTime);
void fldScrBossScriptShutdown(gfdTask_tag *id);
gfdTask_tag *fldScrSchObjBeginStart(gfdTask_tag *a1, appResrcUnit_tag *a1_, char a3);
s64 fldScrSchObjBeginUpdate(gfdTask_tag *id, f32 deltaTime);
void fldScrSchObjBeginShutdown(gfdTask_tag *id);
gfdTask_tag *fldScrSchObjEndStart(gfdTask_tag *parent);
s64 fldScrSchObjEndUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldScrObjEndTaskShutdown(gfdTask_tag *a0);
gfdTask_tag *fldScrObjEndRequest(gfdTask_tag *result);
gfdTask_tag *fldScrTraestEffectStart(gfdTask_tag *a1);
s64 fldScrEffectFadeUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldScrFadeUpdate(gfdTask_tag *a0);
fldMainWork_tag *fldScrGetMainWork(void);
void fldScrSetAfterTranslation(s64 a1);
void fldScrObjModelSetPosition(appResrcUnit_tag *pRes, _VmathVector3 *pPos, _VmathQuat *pRot);
gfdTask_tag *fldLocalUpdatePC(u64 a0);
f32 fldScrCalcDotRate(void *a0);
s64 fldScrGmcPuzzleStart(s64 a1, s64 a1_);
s64 fldScrPuzzleIsGone(void);
s64 fldScrGmcPuzzleParam(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 fldScrGmcObjMoveStart(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fldScrModelTransformLerpUpdate(gfdTask_tag *a1, f32 a1_);
void fldScrWorkFreeCheckedShutdown(gfdTask_tag *a0);
s64 fldScrGmcObjMoveIsGone(void);
s64 fldScrGmcTenkeyStart(s64 a1, s64 a1_, s64 a3);
s64 fldScrGmcTenkeySync(void);
s64 fldTenkeyCtrlEntry(s64 a1, s64 a1_, s64 a3);
void fldTenkeyEnd(void);
gfdTask_tag *fldSmpEventTaskStart(void);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x7758.
struct fldScrGetFieldMngResrc_ret_t
{
    s64 slotInfo; ///< 0x0
    fldScriptModelList *field_8; ///< 0x8
    fldScriptModelList *field_10; ///< 0x10
    u8 unk18[3152]; ///< 0x18
    s64 pBgObjParts; ///< 0xC68
    u8 unkc70[2056]; ///< 0xC70
    appResrcUnit *pMovieResList[4]; ///< 0x1478
    s64 pHitPosList; ///< 0x1498
    u8 unk14a0[496]; ///< 0x14A0
    s64 pNpcList; ///< 0x1690
    u8 unk1698[80]; ///< 0x1698
    s64 pBgObjTask; ///< 0x16E8
    s64 pMainTask; ///< 0x16F0
    u8 unk16f8[24648]; ///< 0x16F8
    s64 pNpcTask; ///< 0x7740
    u8 unk7748[8]; ///< 0x7748
    s64 pCrowdRecord; ///< 0x7750
};
SIZE_ASSERT(fldScrGetFieldMngResrc_ret_t, 30552);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, slotInfo, 0);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, field_8, 8);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, field_10, 16);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, unk18, 24);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pBgObjParts, 3176);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, unkc70, 3184);
OFFSET_ASSERT(fldScrGetFieldMngResrc_ret_t, pMovieResList, 5240);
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

/// Size 0x50.
typedef struct fldScrLoadPathArg_tag
{
    u8 unk0[72]; ///< 0x0
    fldScrPathCurveRef *pPathRef; ///< 0x48
} fldScrLoadPathArg;
SIZE_ASSERT(fldScrLoadPathArg, 80);
OFFSET_ASSERT(fldScrLoadPathArg, unk0, 0);
OFFSET_ASSERT(fldScrLoadPathArg, pPathRef, 72);

/// Size 0x2F0.
typedef struct fldScrModelGround_tag
{
    s64 unitKey; ///< 0x0
    u8 unk8[736]; ///< 0x8
    u8 flags; ///< 0x2E8
    u8 pad_2e9[7]; ///< 0x2E9
} fldScrModelGround;
SIZE_ASSERT(fldScrModelGround, 752);
OFFSET_ASSERT(fldScrModelGround, unitKey, 0);
OFFSET_ASSERT(fldScrModelGround, unk8, 8);
OFFSET_ASSERT(fldScrModelGround, flags, 744);

/// Size 0x20.
typedef struct fldScrModelSync_tag
{
    appResrcUnit *pRes; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pNode; ///< 0x10
    u8 unk18[4]; ///< 0x18
    s16 flags; ///< 0x1C
    u8 pad_1e[2]; ///< 0x1E
} fldScrModelSync;
SIZE_ASSERT(fldScrModelSync, 32);
OFFSET_ASSERT(fldScrModelSync, pRes, 0);
OFFSET_ASSERT(fldScrModelSync, unk8, 8);
OFFSET_ASSERT(fldScrModelSync, pNode, 16);
OFFSET_ASSERT(fldScrModelSync, unk18, 24);
OFFSET_ASSERT(fldScrModelSync, flags, 28);

/// Size 0x18.
typedef struct fldScrPathCurveRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCurve; ///< 0x10
} fldScrPathCurveRef;
SIZE_ASSERT(fldScrPathCurveRef, 24);
OFFSET_ASSERT(fldScrPathCurveRef, unk0, 0);
OFFSET_ASSERT(fldScrPathCurveRef, pCurve, 16);

/// Size 0x8.
typedef struct fldScrPathDestroyFlag_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
} fldScrPathDestroyFlag;
SIZE_ASSERT(fldScrPathDestroyFlag, 8);
OFFSET_ASSERT(fldScrPathDestroyFlag, unk0, 0);
OFFSET_ASSERT(fldScrPathDestroyFlag, flags, 4);

/// Size 0x50.
typedef struct fldScrPathDestroyOwner_tag
{
    u8 unk0[72]; ///< 0x0
    fldScrPathDestroyFlag *pFlag; ///< 0x48
} fldScrPathDestroyOwner;
SIZE_ASSERT(fldScrPathDestroyOwner, 80);
OFFSET_ASSERT(fldScrPathDestroyOwner, unk0, 0);
OFFSET_ASSERT(fldScrPathDestroyOwner, pFlag, 72);

/// Size 0x18.
typedef struct fldScrPathSyncFlag_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pending; ///< 0x10
} fldScrPathSyncFlag;
SIZE_ASSERT(fldScrPathSyncFlag, 24);
OFFSET_ASSERT(fldScrPathSyncFlag, unk0, 0);
OFFSET_ASSERT(fldScrPathSyncFlag, pending, 16);

/// Size 0x50.
typedef struct fldScrPathSyncOwner_tag
{
    u8 unk0[72]; ///< 0x0
    fldScrPathSyncFlag *pFlag; ///< 0x48
} fldScrPathSyncOwner;
SIZE_ASSERT(fldScrPathSyncOwner, 80);
OFFSET_ASSERT(fldScrPathSyncOwner, unk0, 0);
OFFSET_ASSERT(fldScrPathSyncOwner, pFlag, 72);

/// Size 0x68.
typedef struct fldScrUnitSync_tag
{
    s64 pResrc; ///< 0x0
    s64 pResrcAux; ///< 0x8
    u8 unk10[40]; ///< 0x10
    gfdNode *nodes[5]; ///< 0x38
    s32 nodeIdx; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} fldScrUnitSync;
SIZE_ASSERT(fldScrUnitSync, 104);
OFFSET_ASSERT(fldScrUnitSync, pResrc, 0);
OFFSET_ASSERT(fldScrUnitSync, pResrcAux, 8);
OFFSET_ASSERT(fldScrUnitSync, unk10, 16);
OFFSET_ASSERT(fldScrUnitSync, nodes, 56);
OFFSET_ASSERT(fldScrUnitSync, nodeIdx, 96);

/// Size 0x378.
typedef struct fldScriptModelList_tag
{
    s64 kindTag; ///< 0x0
    u8 unk8[64]; ///< 0x8
    gfdMesh *meshes[101]; ///< 0x48
    u8 unk370[4]; ///< 0x370
    s16 unitCount; ///< 0x374
    u8 unk376[2]; ///< 0x376
} fldScriptModelList;
SIZE_ASSERT(fldScriptModelList, 888);
OFFSET_ASSERT(fldScriptModelList, kindTag, 0);
OFFSET_ASSERT(fldScriptModelList, unk8, 8);
OFFSET_ASSERT(fldScriptModelList, meshes, 72);
OFFSET_ASSERT(fldScriptModelList, unk370, 880);
OFFSET_ASSERT(fldScriptModelList, unitCount, 884);
OFFSET_ASSERT(fldScriptModelList, unk376, 886);

#ifdef __cplusplus
extern "C" {
#endif
void fldScrUnitSyncTransform(fldScrUnitSync *a0);
s64 fldScrReturnZero(void);
s64 fldScrTaskFreeWorkBase(gfdTask *a0);
void fldScrLightColorInit(void);
gfdTask *fldCameraLockField(u64 a0);
gfdTask *fldScrModelTranslateStart(appResrcUnit *pRes, _VmathVector3 *pPos, f32 duration);
s64 fldScrResrcPoseUpdate(appResrcUnit *a0, u64 a1, u64 a2, u64 a3);
s64 updateMaskObject(appResrcUnit *a0);
u32 recursiveMaskObjectFromNode(fldMaskObject_t *pMaskObj, void **pBuf, u32 count, gfdNode *pNode, char dirty);
fldScrGetFieldMngResrc_ret_t *fldScrGetFieldMngResrc(void);
s64 fldScrModelTranslateUpdate(gfdTask *id, f32 deltaTime);
s64 fldScrTaskFreeWork(gfdTask *a0);
gfdTask *fldScrModelRotateStart(appResrcUnit *pRes, _VmathQuat *pRot, f32 duration);
s64 fldScrModelRotateUpdate(gfdTask *id, f32 deltaTime);
void fldScrModelRotateShutdown(gfdTask *id);
gfdTask *fldScrModelPathTranslateStart(appResrcUnit *a0, fldCurve_t *a1, f32 a2);
s64 fldScrModelPathTranslateUpdate(gfdTask *id, f32 deltaTime);
s64 fldScrTaskFreeWorkPath(gfdTask *a0);
gfdTask *fldScrModelVisibleStart(appResrcUnit *pRes, char visible, f32 duration);
s64 fldScrResrcSetColor(appResrcUnit *a0, u64 a1);
s64 fldScrModelFadeUpdate(gfdTask *a1, f32 a2);
s64 fldScrTaskFreeWorkSub(gfdTask *a0);
gfdTask *fldScrModelTranslationKeyStart(appResrcUnit *a0);
s64 fldScrModelTranslationKeyUpdate(gfdTask *id, f32 deltaTime);
s64 fldScrTaskFreeWorkKey(gfdTask *a0);
gfdTask *fldScrModelAttach(s64 a0, appResrcUnit *resrc, u32 a2, s16 a3);
s64 fldScrModelVisibleSync(gfdTask *a1);
s64 fldScrTaskFreeWorkMesh(gfdTask *a0);
gfdTask *fldScrModelDetach(appResrcUnit *unit, s16 flags);
_VmathMatrix4 *fldScrModelSyncCallback(s64 a0, fldScrModelSync *a1);
s64 fldScrModelAdjustGround(fldScrModelGround *a0);
s64 fldScrTaskCancel(gfdTask *a1);
s64 fldScrUnitTranslateStart(fldUnit_t *a0, _VmathVector3 *a1, u32 *a2, s16 a3, s16 a4, f32 a5, f32 a6);
void *fldScrUnitTranslateUpdate(gfdTask *id, f32 deltaTime);
void fldScrUnitTranslateShutdown(gfdTask *id);
gfdTask *fldScrModelUnitTranslate(u64 *a0, _VmathVector3 *a1, s16 a2);
gfdTask *fldScrModelDirTranslate(u64 *a0, u32 *a1, s16 a2, f32 a3);
gfdTask *fldScrModelDstTranslate(u64 *a0, _VmathVector3 *a1, s16 a2, f32 a3);
s64 fldScrModelTranslateSetFlag(gfdTask *result);
gfdTask *fldScrUnitMoveFloatingStart(fldUnit_t *unit, u32 *a1);
s64 fldScrUnitTranslateCameraUpdate(gfdTask *a1, f32 a2);
void fldScrTaskWorkFreeShutdown(gfdTask *a0);
gfdTask *fldScrUnitRotateStart(u64 *a1, _VmathQuat *a2, s16 a3);
s64 fldScrUnitMoveUpdate(gfdTask *a1, long double a2);
void fldScrUnitRotateShutdown(gfdTask *a0);
gfdTask *fldScrUnitRotateEnd(gfdTask *result);
void fldScrUnitSetState(fldUnit_t *a1, u16 a2, char a3);
s64 fldScrUnitAnimUpdate(gfdTask *a1, f32 a2);
void fldScrUnitRotateFinish(gfdTask *a0);
s64 fldScrPcOfsTranslate(fldUnit_t *pUnit, s64 arg);
s64 fldScrModelTalkAnim(fldUnit_t *pUnit, s64 arg);
gfdTask *fldScrModelCloneAddMotionStart(appResrcUnit *a0, u32 a1, u32 a2, s16 a3);
s64 fldScrModelCloneAddMotionUpdate(gfdTask *id, f32 deltaTime);
void fldScrModelAddMotionShutdown(gfdTask *a0);
u32 fldScrMotionIdGet(u32 index);
appResrcUnit *fldScrModelCloneAddMotionGetResrc(gfdTask *id);
s32 fldScrModelLoadSync(appResrcUnit *a0);
bool fldScrModelAnimBlendDone(appResrcUnit *model);
gfdTask *fldScrModelEndAnimStart(s64 a0, s32 a1, s32 a2, char a3, f32 a4, f32 a5);
s64 fldScrResAnimTaskUpdate(gfdTask *a1);
void fldScrModelEndAnimShutdown(gfdTask *a0);
gfdTask *fldScrCameraZoomStart(char flag);
s64 fldScrCameraZoomUpdate(gfdTask *id, f32 deltaTime);
void fldScrCameraZoomShutdown(gfdTask *id);
gfdTask *fldScrLoadPathStart(gfdTask *parent, s32 major, s32 minor, s32 no);
s64 fldScrLoadPathUpdate(gfdTask *id, f32 deltaTime);
void fldScrLoadPathShutdown(gfdTask *id);
fldCurve_t *fldScrLoadPathGetSpline(fldScrLoadPathArg *a0);
bool fldScrLoadPathSync(fldScrPathSyncOwner *a0);
void fldScrLoadPathDestroy(fldScrPathDestroyOwner *a0);
gfdTask *fldScrBossScriptStart(u32 no);
void *fldScrBossScriptUpdate(gfdTask *id, f32 deltaTime);
void fldScrBossScriptShutdown(gfdTask *id);
gfdTask *fldScrSchObjBeginStart(gfdTask *a1, appResrcUnit *a2, char a3);
s64 fldScrSchObjBeginUpdate(gfdTask *id, f32 deltaTime);
void fldScrSchObjBeginShutdown(gfdTask *id);
gfdTask *fldScrSchObjEndStart(gfdTask *parent);
s64 fldScrSchObjEndUpdate(gfdTask *id, f32 deltaTime);
s64 fldScrObjEndTaskShutdown(gfdTask *a0);
gfdTask *fldScrObjEndRequest(gfdTask *result);
gfdTask *fldScrTraestEffectStart(gfdTask *a1);
s64 fldScrEffectFadeUpdate(gfdTask *a1, f32 a2);
s64 fldScrFadeUpdate(gfdTask *a0);
fldMainWork_t *fldScrGetMainWork(void);
void fldScrSetAfterTranslation(s64 a1);
void fldScrObjModelSetPosition(appResrcUnit *pRes, _VmathVector3 *pPos, _VmathQuat *pRot);
gfdTask *fldLocalUpdatePC(u64 a0);
f32 fldScrCalcDotRate(void *a0);
s64 fldScrGmcPuzzleStart(s64 a1, s64 a2);
s32 fldScrPuzzleIsGone(void);
s64 fldScrGmcPuzzleParam(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 fldScrGmcObjMoveStart(s64 a1, s64 a2, s64 a3, s64 a4);
s64 fldScrModelTransformLerpUpdate(gfdTask *a1, f32 a2);
void fldScrWorkFreeCheckedShutdown(gfdTask *a0);
s32 fldScrGmcObjMoveIsGone(void);
s64 fldScrGmcTenkeyStart(s64 a1, s64 a2, s64 a3);
s32 fldScrGmcTenkeySync(void);
s64 fldTenkeyCtrlEntry(s64 a1, s64 a2, s64 a3);
void fldTenkeyEnd(void);
gfdTask *fldSmpEventTaskStart(void);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpWidget_types.h"
#include "app/field/panel/fldPanelWipe.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldWipeGetWorkSize(void);
void fldWipeTrainRequest(void);
s64 fldWipeTrainLoadUpdate(void);
void fldWipeCreate(fldWipeWork *a0);
s64 fldWipeCheckReady(void);
s64 fldWipeInit(fldWipeInit_t *a0);
void fldWipeStateSetup(fldAnimState *a0);
void fldScnChangeResetEffect(fldScnChangeEffect *a0);
bool fldWipeCheckDone(fldWipeDone *pDone);
s64 fldWipeDraw_0(s64 a1, fldWipeScreenState *pWipe);
void fldWipeScreenFillDraw(void);
void fldWipeGradientDraw(fldWipeState *a0);
void fldWipeUpdateIn(fldAnimState *a0, f32 a1);
void fldAnimUpdate_0(fldAnimState *a0);
void fldShakeUpdate(fldAnimState *a0);
void fldWipeScrollUpdate(fldAnimState *a0);
void fldWipeSlotUpdate(fldAnimState *a0);
void fldFadeUpdate(fldAnimState *a0);
void fldWipeParticleUpdate(fldAnimState *a0);
void fldSlideUpdate_0(fldAnimState *a0);
void fldMiscBlinkUpdate(fldAnimState *a0);
void fldWipeUpdateIdle(fldAnimState *a0);
void fldWipeUpdateOut(fldAnimState *pState, f32 dt);
s64 fldFrameUpdate(fldAnimState *a0, s64 a1, s64 a2, s64 a3, f32 a4);
s32 fldWipeLoad_0(fldWipeLoadWork *a0);
void fldWipeRainColorInit(fldAnimState *a0);
void fldWipeRelease(fldWipeScene *pScene);
s64 fldWipeTask(gfdTask *a1) HIDDEN;
void fldWipeFree(fldWipeData_t *wipe);
bool fldWipeIsReady(fldWipeSceneState *pState);
u32 *fldSetKindFlags(u32 *flags, s32 kind, s32 sub);
void fldWipeSpawnSlot(fldWipeSpawnSlots *a0, u16 a1);
void fldWipeStripDraw(fldWipeStripFade *a0, u8 a1, u16 a2, u16 a3, fldWipeSpriteSrc *a4);
s64 fldWipeLayerDraw(fldWipeLayerParam *a0, u32 a1, s32 a2, u8 a3, u16 a4, u16 a5, u16 a6, f32 *a7, s16 a8, u8 *a9);
s64 fldWipeSpriteListDraw(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5);
void fldWipeQuadDraw(fldPair *a0, fldPair *a1, s32 a2, s32 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fldWipeFadeDraw(u8 alpha, f32 z);
void fldWipeTileDraw(s64 a0, s32 a1, u8 a2, u16 a3, u16 a4, u16 a5, fldWipeTileSrc *a6, f32 a7, f32 a8);
void fldWipeSpriteDraw(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 fldWipeMaskDraw_0(fldWipeMaskEntry *a0, u32 a1, u32 a2, sprWork_s *a3);
void fldWipeColorFillDraw(s32 color, f32 z);
void fldWipeSpriteScaleDraw(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 fldWipeGetBufferSize(void);
s64 fldWipeMeshLoad(void);
s64 fldWipeMeshPrepare(void);
void fldCaptureCreate(fldCaptureBuffers *pBuffers);
u64 *fldCaptureQueue(fldCaptureQueue_t *a0, f32 a1, u32 a2, char *a3, u32 a4);
void fldCaptureDraw_0(s64 a0, fldCaptureDrawArg *a1) HIDDEN;
gfdMesh *fldMeshCreate(fldMeshObj *pObj);
bool fldMeshIsReady(fldMeshProbe *a0);
s32 *fldSceneSetup(fldSceneObj *a0);
extern u32 FLD_WIPE_PALETTE_BASE[4] HIDDEN;
extern u32 FLD_WIPE_PALETTE_ALT[4] HIDDEN;
extern u32 FLD_WIPE_FILL_COLORS[4] HIDDEN;
extern u32 FLD_WIPE_PARAMS_A[2] HIDDEN;
extern u32 fldAnimDurations[2] HIDDEN;
extern s16 FLD_WIPE_PARAMS_B[4] HIDDEN;
extern u32 FLD_WIPE_PARAMS_C[8] HIDDEN;
extern s32 FLD_WIPE_BLINK_TABLE[0] HIDDEN;
extern u16 FLD_WIPE_KIND_TABLE[63] HIDDEN;
extern u16 FLD_WIPE_KIND_TABLE_EXT[21] HIDDEN;
extern u32 FLD_WIPE_BLEND_COLORS[12] HIDDEN;
extern u8 FLD_WIPE_FLAGS[6] HIDDEN;
extern u32 FLD_WIPE_RGBA_TABLE[12] HIDDEN;
extern u32 FLD_WIPE_TRIPLE_A[3] HIDDEN;
extern u32 FLD_WIPE_TRIPLE_B[3] HIDDEN;
extern u64 FLD_WIPE_KIND_MAP[12] HIDDEN;
extern u32 FLD_WIPE_SIX_VALUES[6] HIDDEN;
extern void(*fldWipeDrawFunc)(void) HIDDEN;
extern fldWipeTrainData_t *fldWipeTrainData HIDDEN;
extern gfdMesh *fldWipeMesh HIDDEN;
#ifdef __cplusplus
}
#endif

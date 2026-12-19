#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelMapRingDraw(f32 radiusX, f32 radiusY);
s64 fldPanelRoadmapLoadStep(gfdTask *a1);
s64 fldLmapFree(gfdTask *a0);
u32 *fldPanelMapLmapRelease(u32 **lmap);
void fldPanelRoadmapInputSetup(fldPanelRoadmap_t *roadmap);
u32 *fldPanelRoadmapKeysSetup(fldPanelRoadmapKeys *a0);
sub_BE97C4_ret_t *fldPanelMapGetSubWork(s64 a1);
u32 *fldPanelRoadmapBindingCopy(fldPanelRoadmapBinding *a0, fldPanelRoadmapBindingSrc *a1);
gfdTask *fldPanelMapCreate(gfdTask *a0);
s64 _fldPanelMapUpdate(gfdTask *id, f32 deltaTime);
void fldPanelMapShutdown(gfdTask *id);
s32 fldPanelMapReadSync(gfdTask *a1);
void fldPanelMapMaskFadeStartEx(fldPanelMapUpdate *a0, u8 a1, s64 a2, u8 a3);
bool fldPanelMapIsIdle(fldPanelMap *a0);
s32 fldPanelMapGetPartsInfo(gfdTask *a1);
s64 fldPanelMapInitRoadmapState(gfdTask *a0, u64 a1);
s64 fldPanelMapReset(gfdTask *a0);
s64 fldPanelMapRequestEntry(gfdTask *result);
s64 fldPanelMapStartEntry(gfdTask *a0);
s64 fldPanelMapRequestExit(gfdTask *result);
s64 fldPanelMapRequestExitRapid(gfdTask *a0);
void fldPanelMapRequestChange(gfdTask *a_id, u16 a_major, u16 a_minor);
void fldPanelMapChangeParts(s64 a1, s64 a2);
f32 fldPanelMapInitView(void);
gfdTask *fldPanelMapIsVisible(void);
gfdTask *fldPanelMapGetTask(void);
gfdTask *fldPanelMapRequestSlide(u64 a0, u64 a1);
gfdTask *fldPanelMapClearParts(void);
s64 fldPanelMapGetMapData(void);
void fldPanelMapRenderWhole(s64 a0, void *a1);
s64 fldPanelMapDrawSymbols(s64 a0, fldPanelMapSymbolParam *a1);
void zMask_beforeMask(f32 a_fX, f32 a_fY, f32 a_fW, f32 a_fH);
s64 fldPanelMapUpdateAll(fldPanelMapView *a0);
f32 wholeMap_update(fldPanelMapIconParam *a0, fldPanelMapPosEntry *a1, fldPanelMapIconSize *a2, char a3);
s64 fldPanelMapDrawMaskTexture(fldPanelMapDrawOwner *a0);
s64 fldPanelMapSetSprite(sprWork_s *a0, s32 a1, u32 a2, char a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, long double a11, f32 a12, s64 a13, s64 a14, s64 a15, fldPanelMapIconUV *a16);
void fldPanelMapMakeIconQuad(fldPanelMapQuadOwner *a0, fldPanelMapQuadVertex *a1, f32 *a2, s32 a3, s32 a4, s32 a5, char a6, f32 a7);
void fldPanelMapDrawIcon(fldPanelMapIconWork *a0, u32 a1, f32 *a2, f32 *a3, u32 a4, char a5, f32 a6);
s64 fldPanelMapFindUnitInMask(fldMainWorkPanelMask *a0, f32 *a1);
s32 fldPanelMapCheckUnitInMask(fldMainWorkPanelMask *a0, f32 *a1);
void fldPanelMapDrawMarker(fldPanelMapQuadOwner *a0, f32 *a1, u32 a2);
void mapAnim_update(fldPanelMapAnim *a0, void *a1);
extern u32 fldPanelMapVecTableA[3] HIDDEN;
extern u32 fldPanelMapVecTableB[3] HIDDEN;
extern u32 fldPanelMapColorTable[6] HIDDEN;
extern char fldPanelRoadmapDragInit[0] HIDDEN;
extern void *fldPanelRoadmapDragName HIDDEN;
extern void *fldPanelRoadmapStampLabel HIDDEN;
extern void *fldPanelRoadmapStampIcon HIDDEN;
extern void *fldPanelRoadmapScaleLabel HIDDEN;
extern void *fldPanelRoadmapScaleIcon HIDDEN;
extern void *fldPanelRoadmapCloseLabel HIDDEN;
extern void *fldPanelRoadmapCloseIcon HIDDEN;
extern void *fldPanelRoadmapOkLabel HIDDEN;
extern void *fldPanelRoadmapOkIcon HIDDEN;
extern void *fldPanelRoadmapRosenLabel HIDDEN;
extern void *fldPanelRoadmapRosenIcon HIDDEN;
extern void *fldPanelRoadmapScrollLabel HIDDEN;
extern void *fldPanelRoadmapScrollIcon HIDDEN;
#ifdef __cplusplus
}
#endif

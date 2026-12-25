#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpWidget_types.h"

#ifdef __cplusplus
extern "C" {
#endif
void cmpWidgetDrawCursorGlow(cmpWidgetState *a0, f32 a1, f32 a2, f32 a3);
void cmpWidgetDrawListRow(cmpWidgetState *a0, s32 a1, u32 a2, u32 a3, u32 a4, char a5, long double a6, long double a7, long double a8);
void cmpWidgetDrawCursorGlowQuad(cmpWidgetState *a0, f32 a1, f32 a2, f32 a3);
void cmpWidgetDrawRowMark(cmpWidgetState *a0, s32 a1, u32 a2, f32 a3, f32 a4);
s64 cmpWidgetDrawPanelBack(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5);
s64 cmpWidgetDrawTitleBanner(s64 a1, s64 a2, s64 a3, s64 a4, f64 a5, f32 a6, f32 a7, f64 a8);
s64 cmpWidgetDrawTwoDigitNumber(s32 a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void cmpWidgetQuadRotateDraw(s64 a0, cmpQuadCoords *a1, cmpQuadCoords *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, s64 a8);
void cmpDrawMenuListItem(cmpMenuListItemData *a0, u32 a1, u32 a2, u32 a3, u8 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmpWidgetUpdateSparkle(cmpWidgetState *a0);
void cmpPersonaHelpPanelDraw(s64 a1, s64 a2, s64 a3, s64 a4, long double a5);
void cmpPersonaCursorDraw(cmpWidgetState *a0);
void cmpDrawWidgetHelp(cmpWidgetState *a0, s16 a1, s16 a2, u32 a3);
void cmpCardEffectRandomize(cmpWidgetState *a0);
void cmpEffectSlotSpawn(cmpEffectSlotWork *a0, f32 a1, f32 a2, f32 a3);
s64 cmpWidgetSlideTaskUpdate(gfdTask *a1) HIDDEN;
s64 cmpWidgetSlideTaskDestroy(gfdTask *a0) HIDDEN;
void cmpWidgetEntryDraw(s64 a0, cmpWidgetEntry *a1) HIDDEN;
s64 cmpSlideTaskUpdate(gfdTask *a1) HIDDEN;
s64 cmpTexWorkFree(gfdTask *a0) HIDDEN;
void cmpWidgetDraw(s64 a0, cmpWidgetWork *a1) HIDDEN;
s64 cmpPersonaMouseMenuUpdate(s32 *a0, u8 *a1, cmpPersonaMouseMenuWork *a2, cmpCommuMenuTaskWork *a3);
s32 cmpMiscGetPersonaStatusMode(s64 defaultMode, s64 state, s64 owner);
u32 *cmpCommuMenuInputUpdate(cmpPersonaMouseInput *a0, s64 a1);
extern f32 cmpWidgetTextOfsByLanguage[4] HIDDEN;
extern cmpDrawWidgetQuad cmpWidgetQuadUvData HIDDEN;
extern u64 cmpCursorGlowTypeTable[7] HIDDEN;
extern u64 cmpTitleBannerTypeTable[8] HIDDEN;
extern u32 cmpPersonaMouseSlotTable[3] HIDDEN;
extern const char *cmpWidgetCaptionTexts[11] HIDDEN;
extern const char *cmpWidgetCaptionTitles[11] HIDDEN;
extern const char *cmpWidgetCaptionDetails[11] HIDDEN;
extern f32 cmpWidgetFrameRectColor[8] HIDDEN;
extern f32 cmpWidgetMaskRectColor[8] HIDDEN;
extern f32 cmpWidgetBaseRectColor[8] HIDDEN;
#ifdef __cplusplus
}
#endif

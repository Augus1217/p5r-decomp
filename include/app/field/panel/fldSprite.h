#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtMath.h"

struct fldPanelMapWork_tag
{
    void *hParent;
    void *hCurrent;
    void *maskData;
    u8 fieldRenderParam[36];
    u8 layerParam[8];
    u8 wholePlayerEmphasis[20];
    u8 minimapAnim[12];
    u8 wholemapAnim[12];
    u8 northRenderParam[1];
    u8 unk71[3];
    u8 pad_74[4];
    f64 maskRenderParam[2];
    u8 mapScaleData[4];
    f32 unk8c;
    f32 unk90;
    VmathMatrix3_tag mRotZ;
    _VmathVector3 v3OldPos;
    gfdCommonVec2_tag v2Center;
    gfdCommonVec2_tag v2Scroll;
    f32 deltaTime;
    f32 fWholeHeight;
    f32 baseAlpha;
    u8 unkf0[4];
    u8 pad_f4[4];
    void *hPartsMng;
    s16 partsRenderFlag[16];
    s16 state;
    s16 flag;
    s16 major;
    s16 minor;
    f64 mapMaskFadeData[16];
    s16 maskFadeUseFlg;
    u8 nArriveLayerMax;
    u8 nLayerMax;
    u8 nOffsetYMax;
    u8 unk1ad[11];
};
SIZE_ASSERT(fldPanelMapWork_tag, 440);
OFFSET_ASSERT(fldPanelMapWork_tag, hParent, 0);
OFFSET_ASSERT(fldPanelMapWork_tag, hCurrent, 8);
OFFSET_ASSERT(fldPanelMapWork_tag, maskData, 16);
OFFSET_ASSERT(fldPanelMapWork_tag, fieldRenderParam, 24);
OFFSET_ASSERT(fldPanelMapWork_tag, layerParam, 60);
OFFSET_ASSERT(fldPanelMapWork_tag, wholePlayerEmphasis, 68);
OFFSET_ASSERT(fldPanelMapWork_tag, minimapAnim, 88);
OFFSET_ASSERT(fldPanelMapWork_tag, wholemapAnim, 100);
OFFSET_ASSERT(fldPanelMapWork_tag, northRenderParam, 112);
OFFSET_ASSERT(fldPanelMapWork_tag, unk71, 113);
OFFSET_ASSERT(fldPanelMapWork_tag, maskRenderParam, 120);
OFFSET_ASSERT(fldPanelMapWork_tag, mapScaleData, 136);
OFFSET_ASSERT(fldPanelMapWork_tag, unk8c, 140);
OFFSET_ASSERT(fldPanelMapWork_tag, unk90, 144);
OFFSET_ASSERT(fldPanelMapWork_tag, mRotZ, 148);
OFFSET_ASSERT(fldPanelMapWork_tag, v3OldPos, 196);
OFFSET_ASSERT(fldPanelMapWork_tag, v2Center, 212);
OFFSET_ASSERT(fldPanelMapWork_tag, v2Scroll, 220);
OFFSET_ASSERT(fldPanelMapWork_tag, deltaTime, 228);
OFFSET_ASSERT(fldPanelMapWork_tag, fWholeHeight, 232);
OFFSET_ASSERT(fldPanelMapWork_tag, baseAlpha, 236);
OFFSET_ASSERT(fldPanelMapWork_tag, unkf0, 240);
OFFSET_ASSERT(fldPanelMapWork_tag, hPartsMng, 248);
OFFSET_ASSERT(fldPanelMapWork_tag, partsRenderFlag, 256);
OFFSET_ASSERT(fldPanelMapWork_tag, state, 288);
OFFSET_ASSERT(fldPanelMapWork_tag, flag, 290);
OFFSET_ASSERT(fldPanelMapWork_tag, major, 292);
OFFSET_ASSERT(fldPanelMapWork_tag, minor, 294);
OFFSET_ASSERT(fldPanelMapWork_tag, mapMaskFadeData, 296);
OFFSET_ASSERT(fldPanelMapWork_tag, maskFadeUseFlg, 424);
OFFSET_ASSERT(fldPanelMapWork_tag, nArriveLayerMax, 426);
OFFSET_ASSERT(fldPanelMapWork_tag, nLayerMax, 427);
OFFSET_ASSERT(fldPanelMapWork_tag, nOffsetYMax, 428);
OFFSET_ASSERT(fldPanelMapWork_tag, unk1ad, 429);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSpriteRenderEx(u64 a0, u64 a1, gfdRGBA_tag *a2, gfdRGBA_tag *a3, gfdRGBA_tag *a4, gfdRGBA_tag *a5, f32 a6, f32 a7, long double a8, long double a9, long double a10, f32 a11, f32 a12, f32 a13, f64 a14, f64 a15, f64 a16);
sprWork_s *fldSpriteRenderCenteringEx(sprWork_s *result, s32 a1, gfdRGBA_tag *a3, gfdRGBA_tag *a4, gfdRGBA_tag *a5, gfdRGBA_tag *a6, f32 a7, f32 a8, long double a9, long double a10, long double a11, f32 a12, f32 a13, f32 a14);
f32 fldSpriteGetWidth(sprWork_s *hSprite, u32 sprNo);
f32 fldSpriteGetHeight(sprWork_s *hSprite, u32 sprNo);
s64 Init(fldPanelMapWork_tag *a_pWork);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

struct fclDartsRankDrawState_tag
{
    s32 state;
    u8 unk4[12];
    s32 rankIdx;
    s32 subStep;
    s32 idx;
    s32 rankStep;
    u8 unk20[24];
    s64 pSpr;
    s64 pDraw;
    u8 unk48[8];
    s64 pEntries;
    s64 pPhaseTable;
    u8 unk60[40];
    f32 fadeRate;
    u8 unk8c[100];
    s32 scaleTween;
    u8 unkf4[36];
    f32 alpha;
    u8 unk11c[100];
    s32 openTween;
    u8 unk184[56];
    f32 posX;
    f32 posY;
    u8 unk1c4[136];
    f32 sizeX;
    f32 sizeY;
    u8 unk254[76];
    s32 fadeTween;
    u8 unk2a4[36];
    f32 rot;
    u8 unk2cc[100];
    s32 slideTween;
    u8 unk334[36];
    f32 zoom;
    u8 unk35c[160];
    f32 homeX;
    f32 homeY;
    u8 unk404[136];
    f32 iconX;
    f32 iconY;
    u8 unk494[136];
    f32 labelX;
    f32 labelY;
    u8 unk524[116];
    f32 spriteOffX;
    u8 unk59c[140];
    f32 spriteOffY;
    u8 unk62c[140];
    f32 spriteOffZ;
    u8 unk6bc[140];
    f32 spriteScale;
    u8 unk74c[100];
    s32 moveTween;
    u8 unk7b4[36];
    f32 delay;
    u8 unk7dc[100];
    s32 popTween;
    u8 unk844[36];
    f32 pivotX;
    u8 unk86c[100];
    s32 iconTween;
    u8 unk8d4[36];
    f32 pivotY;
    u8 unk8fc[160];
    f32 badgeX;
    f32 badgeY;
    u8 unk9a4[116];
    f32 zoomRate;
    u8 pad_a1c[4];
};
SIZE_ASSERT(fclDartsRankDrawState_tag, 2592);
OFFSET_ASSERT(fclDartsRankDrawState_tag, state, 0);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk4, 4);
OFFSET_ASSERT(fclDartsRankDrawState_tag, rankIdx, 16);
OFFSET_ASSERT(fclDartsRankDrawState_tag, subStep, 20);
OFFSET_ASSERT(fclDartsRankDrawState_tag, idx, 24);
OFFSET_ASSERT(fclDartsRankDrawState_tag, rankStep, 28);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk20, 32);
OFFSET_ASSERT(fclDartsRankDrawState_tag, pSpr, 56);
OFFSET_ASSERT(fclDartsRankDrawState_tag, pDraw, 64);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk48, 72);
OFFSET_ASSERT(fclDartsRankDrawState_tag, pEntries, 80);
OFFSET_ASSERT(fclDartsRankDrawState_tag, pPhaseTable, 88);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk60, 96);
OFFSET_ASSERT(fclDartsRankDrawState_tag, fadeRate, 136);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk8c, 140);
OFFSET_ASSERT(fclDartsRankDrawState_tag, scaleTween, 240);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unkf4, 244);
OFFSET_ASSERT(fclDartsRankDrawState_tag, alpha, 280);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk11c, 284);
OFFSET_ASSERT(fclDartsRankDrawState_tag, openTween, 384);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk184, 388);
OFFSET_ASSERT(fclDartsRankDrawState_tag, posX, 444);
OFFSET_ASSERT(fclDartsRankDrawState_tag, posY, 448);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk1c4, 452);
OFFSET_ASSERT(fclDartsRankDrawState_tag, sizeX, 588);
OFFSET_ASSERT(fclDartsRankDrawState_tag, sizeY, 592);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk254, 596);
OFFSET_ASSERT(fclDartsRankDrawState_tag, fadeTween, 672);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk2a4, 676);
OFFSET_ASSERT(fclDartsRankDrawState_tag, rot, 712);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk2cc, 716);
OFFSET_ASSERT(fclDartsRankDrawState_tag, slideTween, 816);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk334, 820);
OFFSET_ASSERT(fclDartsRankDrawState_tag, zoom, 856);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk35c, 860);
OFFSET_ASSERT(fclDartsRankDrawState_tag, homeX, 1020);
OFFSET_ASSERT(fclDartsRankDrawState_tag, homeY, 1024);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk404, 1028);
OFFSET_ASSERT(fclDartsRankDrawState_tag, iconX, 1164);
OFFSET_ASSERT(fclDartsRankDrawState_tag, iconY, 1168);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk494, 1172);
OFFSET_ASSERT(fclDartsRankDrawState_tag, labelX, 1308);
OFFSET_ASSERT(fclDartsRankDrawState_tag, labelY, 1312);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk524, 1316);
OFFSET_ASSERT(fclDartsRankDrawState_tag, spriteOffX, 1432);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk59c, 1436);
OFFSET_ASSERT(fclDartsRankDrawState_tag, spriteOffY, 1576);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk62c, 1580);
OFFSET_ASSERT(fclDartsRankDrawState_tag, spriteOffZ, 1720);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk6bc, 1724);
OFFSET_ASSERT(fclDartsRankDrawState_tag, spriteScale, 1864);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk74c, 1868);
OFFSET_ASSERT(fclDartsRankDrawState_tag, moveTween, 1968);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk7b4, 1972);
OFFSET_ASSERT(fclDartsRankDrawState_tag, delay, 2008);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk7dc, 2012);
OFFSET_ASSERT(fclDartsRankDrawState_tag, popTween, 2112);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk844, 2116);
OFFSET_ASSERT(fclDartsRankDrawState_tag, pivotX, 2152);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk86c, 2156);
OFFSET_ASSERT(fclDartsRankDrawState_tag, iconTween, 2256);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk8d4, 2260);
OFFSET_ASSERT(fclDartsRankDrawState_tag, pivotY, 2296);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk8fc, 2300);
OFFSET_ASSERT(fclDartsRankDrawState_tag, badgeX, 2460);
OFFSET_ASSERT(fclDartsRankDrawState_tag, badgeY, 2464);
OFFSET_ASSERT(fclDartsRankDrawState_tag, unk9a4, 2468);
OFFSET_ASSERT(fclDartsRankDrawState_tag, zoomRate, 2584);

#ifdef __cplusplus
struct gameDartsRankRef
{
    virtual ~gameDartsRankRef();
    virtual s64 GetData();
};
#else
struct gameDartsRankRef
{
    gameDartsRankRef_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameDartsRankRef, 8);

struct gameDartsRankRef_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetData)(void);
};
SIZE_ASSERT(gameDartsRankRef_vtbl, 24);
OFFSET_ASSERT(gameDartsRankRef_vtbl, dtor, 0);
OFFSET_ASSERT(gameDartsRankRef_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameDartsRankRef_vtbl, GetData, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclDartsBatonTouchStart(s64 a1, s64 a1_);
s64 fclDartsBatonTouchUpdate(gfdTask_tag *a0, long double a1);
s64 fclScript_START_DARTS_BATONTOUCH(void);
s64 fclDartsBatonTouchUpdateTweens(s64 a1, f64 a1_);
s64 fclDartsRankDraw(s64 a0, fclDartsRankDrawState_tag *a1);
#ifdef __cplusplus
}
#endif

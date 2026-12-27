#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA20.
typedef struct fclDartsRankDrawState_tag
{
    s32 state; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 rankIdx; ///< 0x10
    s32 subStep; ///< 0x14
    s32 idx; ///< 0x18
    s32 rankStep; ///< 0x1C
    u8 unk20[24]; ///< 0x20
    sprWork_s *pSpr; ///< 0x38
    plgHandle_t *pDraw; ///< 0x40
    u8 unk48[8]; ///< 0x48
    void *pEntries; ///< 0x50
    void *pPhaseTable; ///< 0x58
    u8 unk60[40]; ///< 0x60
    f32 fadeRate; ///< 0x88
    u8 unk8c[100]; ///< 0x8C
    s32 scaleTween; ///< 0xF0
    u8 unkf4[36]; ///< 0xF4
    f32 alpha; ///< 0x118
    u8 unk11c[100]; ///< 0x11C
    s32 openTween; ///< 0x180
    u8 unk184[56]; ///< 0x184
    f32 posX; ///< 0x1BC
    f32 posY; ///< 0x1C0
    u8 unk1c4[136]; ///< 0x1C4
    f32 sizeX; ///< 0x24C
    f32 sizeY; ///< 0x250
    u8 unk254[76]; ///< 0x254
    s32 fadeTween; ///< 0x2A0
    u8 unk2a4[36]; ///< 0x2A4
    f32 rot; ///< 0x2C8
    u8 unk2cc[100]; ///< 0x2CC
    s32 slideTween; ///< 0x330
    u8 unk334[36]; ///< 0x334
    f32 zoom; ///< 0x358
    u8 unk35c[160]; ///< 0x35C
    f32 homeX; ///< 0x3FC
    f32 homeY; ///< 0x400
    u8 unk404[136]; ///< 0x404
    f32 iconX; ///< 0x48C
    f32 iconY; ///< 0x490
    u8 unk494[136]; ///< 0x494
    f32 labelX; ///< 0x51C
    f32 labelY; ///< 0x520
    u8 unk524[116]; ///< 0x524
    f32 spriteOffX; ///< 0x598
    u8 unk59c[140]; ///< 0x59C
    f32 spriteOffY; ///< 0x628
    u8 unk62c[140]; ///< 0x62C
    f32 spriteOffZ; ///< 0x6B8
    u8 unk6bc[140]; ///< 0x6BC
    f32 spriteScale; ///< 0x748
    u8 unk74c[100]; ///< 0x74C
    s32 moveTween; ///< 0x7B0
    u8 unk7b4[36]; ///< 0x7B4
    f32 delay; ///< 0x7D8
    u8 unk7dc[100]; ///< 0x7DC
    s32 popTween; ///< 0x840
    u8 unk844[36]; ///< 0x844
    f32 pivotX; ///< 0x868
    u8 unk86c[100]; ///< 0x86C
    s32 iconTween; ///< 0x8D0
    u8 unk8d4[36]; ///< 0x8D4
    f32 pivotY; ///< 0x8F8
    u8 unk8fc[160]; ///< 0x8FC
    f32 badgeX; ///< 0x99C
    f32 badgeY; ///< 0x9A0
    u8 unk9a4[116]; ///< 0x9A4
    f32 zoomRate; ///< 0xA18
    u8 unka1c[4]; ///< 0xA1C
} fclDartsRankDrawState;
SIZE_ASSERT(fclDartsRankDrawState, 2592);
OFFSET_ASSERT(fclDartsRankDrawState, state, 0);
OFFSET_ASSERT(fclDartsRankDrawState, unk4, 4);
OFFSET_ASSERT(fclDartsRankDrawState, rankIdx, 16);
OFFSET_ASSERT(fclDartsRankDrawState, subStep, 20);
OFFSET_ASSERT(fclDartsRankDrawState, idx, 24);
OFFSET_ASSERT(fclDartsRankDrawState, rankStep, 28);
OFFSET_ASSERT(fclDartsRankDrawState, unk20, 32);
OFFSET_ASSERT(fclDartsRankDrawState, pSpr, 56);
OFFSET_ASSERT(fclDartsRankDrawState, pDraw, 64);
OFFSET_ASSERT(fclDartsRankDrawState, unk48, 72);
OFFSET_ASSERT(fclDartsRankDrawState, pEntries, 80);
OFFSET_ASSERT(fclDartsRankDrawState, pPhaseTable, 88);
OFFSET_ASSERT(fclDartsRankDrawState, unk60, 96);
OFFSET_ASSERT(fclDartsRankDrawState, fadeRate, 136);
OFFSET_ASSERT(fclDartsRankDrawState, unk8c, 140);
OFFSET_ASSERT(fclDartsRankDrawState, scaleTween, 240);
OFFSET_ASSERT(fclDartsRankDrawState, unkf4, 244);
OFFSET_ASSERT(fclDartsRankDrawState, alpha, 280);
OFFSET_ASSERT(fclDartsRankDrawState, unk11c, 284);
OFFSET_ASSERT(fclDartsRankDrawState, openTween, 384);
OFFSET_ASSERT(fclDartsRankDrawState, unk184, 388);
OFFSET_ASSERT(fclDartsRankDrawState, posX, 444);
OFFSET_ASSERT(fclDartsRankDrawState, posY, 448);
OFFSET_ASSERT(fclDartsRankDrawState, unk1c4, 452);
OFFSET_ASSERT(fclDartsRankDrawState, sizeX, 588);
OFFSET_ASSERT(fclDartsRankDrawState, sizeY, 592);
OFFSET_ASSERT(fclDartsRankDrawState, unk254, 596);
OFFSET_ASSERT(fclDartsRankDrawState, fadeTween, 672);
OFFSET_ASSERT(fclDartsRankDrawState, unk2a4, 676);
OFFSET_ASSERT(fclDartsRankDrawState, rot, 712);
OFFSET_ASSERT(fclDartsRankDrawState, unk2cc, 716);
OFFSET_ASSERT(fclDartsRankDrawState, slideTween, 816);
OFFSET_ASSERT(fclDartsRankDrawState, unk334, 820);
OFFSET_ASSERT(fclDartsRankDrawState, zoom, 856);
OFFSET_ASSERT(fclDartsRankDrawState, unk35c, 860);
OFFSET_ASSERT(fclDartsRankDrawState, homeX, 1020);
OFFSET_ASSERT(fclDartsRankDrawState, homeY, 1024);
OFFSET_ASSERT(fclDartsRankDrawState, unk404, 1028);
OFFSET_ASSERT(fclDartsRankDrawState, iconX, 1164);
OFFSET_ASSERT(fclDartsRankDrawState, iconY, 1168);
OFFSET_ASSERT(fclDartsRankDrawState, unk494, 1172);
OFFSET_ASSERT(fclDartsRankDrawState, labelX, 1308);
OFFSET_ASSERT(fclDartsRankDrawState, labelY, 1312);
OFFSET_ASSERT(fclDartsRankDrawState, unk524, 1316);
OFFSET_ASSERT(fclDartsRankDrawState, spriteOffX, 1432);
OFFSET_ASSERT(fclDartsRankDrawState, unk59c, 1436);
OFFSET_ASSERT(fclDartsRankDrawState, spriteOffY, 1576);
OFFSET_ASSERT(fclDartsRankDrawState, unk62c, 1580);
OFFSET_ASSERT(fclDartsRankDrawState, spriteOffZ, 1720);
OFFSET_ASSERT(fclDartsRankDrawState, unk6bc, 1724);
OFFSET_ASSERT(fclDartsRankDrawState, spriteScale, 1864);
OFFSET_ASSERT(fclDartsRankDrawState, unk74c, 1868);
OFFSET_ASSERT(fclDartsRankDrawState, moveTween, 1968);
OFFSET_ASSERT(fclDartsRankDrawState, unk7b4, 1972);
OFFSET_ASSERT(fclDartsRankDrawState, delay, 2008);
OFFSET_ASSERT(fclDartsRankDrawState, unk7dc, 2012);
OFFSET_ASSERT(fclDartsRankDrawState, popTween, 2112);
OFFSET_ASSERT(fclDartsRankDrawState, unk844, 2116);
OFFSET_ASSERT(fclDartsRankDrawState, pivotX, 2152);
OFFSET_ASSERT(fclDartsRankDrawState, unk86c, 2156);
OFFSET_ASSERT(fclDartsRankDrawState, iconTween, 2256);
OFFSET_ASSERT(fclDartsRankDrawState, unk8d4, 2260);
OFFSET_ASSERT(fclDartsRankDrawState, pivotY, 2296);
OFFSET_ASSERT(fclDartsRankDrawState, unk8fc, 2300);
OFFSET_ASSERT(fclDartsRankDrawState, badgeX, 2460);
OFFSET_ASSERT(fclDartsRankDrawState, badgeY, 2464);
OFFSET_ASSERT(fclDartsRankDrawState, unk9a4, 2468);
OFFSET_ASSERT(fclDartsRankDrawState, zoomRate, 2584);
OFFSET_ASSERT(fclDartsRankDrawState, unka1c, 2588);

/// Size 0x18.
class gameDartsRankRef
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRef; ///< 0x10

    virtual ~gameDartsRankRef();
    virtual s64 GetData();

    static void operator delete(void *p);
};
SIZE_ASSERT(gameDartsRankRef, 24);
OFFSET_ASSERT(gameDartsRankRef, m_pAllocator, 8);
OFFSET_ASSERT(gameDartsRankRef, m_pRef, 16);

extern "C" {
s64 fclDartsBatonTouchStart(s64 a1, s64 a2);
s64 fclDartsBatonTouchUpdate(gfdTask *a0, long double a1) HIDDEN;
void fclDartsRankTaskDestroy(gfdTask *pTask) HIDDEN;
s64 fclScript_START_DARTS_BATONTOUCH(void);
void fclDartsBatonTouchUpdateTweens(void *pState, f32 delta);
s64 fclDartsRankDraw(s64 a0, fclDartsRankDrawState *a1) HIDDEN;
extern u32 fclDartsRankColors[11] HIDDEN;
extern f32 fclDartsRankLayoutA[22] HIDDEN;
extern f32 fclDartsRankLayoutB[18] HIDDEN;
extern u32 fclDartsRankLayoutC[9] HIDDEN;
extern f32 fclDartsRankLayoutD[6] HIDDEN;
extern const char *fclDartsRankTextName;
extern const char *fclDartsRankLabelsLeft[11] HIDDEN;
extern const char *fclDartsRankLabelsRight[11] HIDDEN;
extern u32 fclDartsRankTweenTo[2] HIDDEN;
extern u32 fclDartsRankTweenFrom[2] HIDDEN;
extern void *fclDartsRankState HIDDEN;
extern void *fclDartsBatonTouchTaskHandle HIDDEN;
}

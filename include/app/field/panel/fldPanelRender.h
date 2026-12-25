#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3B8.
typedef struct fldPanelGauge_tag
{
    u8 unk0[40]; ///< 0x0
    s32 mode; ///< 0x28
    s32 state; ///< 0x2C
    u8 unk30[88]; ///< 0x30
    s64 pOwner; ///< 0x88
    u8 unk90[400]; ///< 0x90
    s32 scrollLimit; ///< 0x220
    u8 unk224[72]; ///< 0x224
    s32 unk26c; ///< 0x26C
    u8 unk270[4]; ///< 0x270
    s32 unk274; ///< 0x274
    s32 unk278; ///< 0x278
    s32 unk27c; ///< 0x27C
    s32 unk280; ///< 0x280
    u8 unk284[12]; ///< 0x284
    s32 unk290; ///< 0x290
    u8 unk294; ///< 0x294
    u8 unk295[3]; ///< 0x295
    s32 unk298; ///< 0x298
    u8 unk29c[2]; ///< 0x29C
    s16 unk29e; ///< 0x29E
    s16 unk2a0; ///< 0x2A0
    s16 unk2a2; ///< 0x2A2
    u8 unk2a4[12]; ///< 0x2A4
    f32 originX; ///< 0x2B0
    f32 originY; ///< 0x2B4
    u8 unk2b8[188]; ///< 0x2B8
    f32 progress; ///< 0x374
    f32 angleDeg; ///< 0x378
    u8 unk37c[4]; ///< 0x37C
    s64 pSrc; ///< 0x380
    u8 unk388[12]; ///< 0x388
    f32 lerpT; ///< 0x394
    f32 fromX; ///< 0x398
    f32 fromY; ///< 0x39C
    f32 toX; ///< 0x3A0
    f32 toY; ///< 0x3A4
    u8 unk3a8[8]; ///< 0x3A8
    u8 flags; ///< 0x3B0
    u8 pad_3b1[7]; ///< 0x3B1
} fldPanelGauge;
SIZE_ASSERT(fldPanelGauge, 952);
OFFSET_ASSERT(fldPanelGauge, unk0, 0);
OFFSET_ASSERT(fldPanelGauge, mode, 40);
OFFSET_ASSERT(fldPanelGauge, state, 44);
OFFSET_ASSERT(fldPanelGauge, unk30, 48);
OFFSET_ASSERT(fldPanelGauge, pOwner, 136);
OFFSET_ASSERT(fldPanelGauge, unk90, 144);
OFFSET_ASSERT(fldPanelGauge, scrollLimit, 544);
OFFSET_ASSERT(fldPanelGauge, unk224, 548);
OFFSET_ASSERT(fldPanelGauge, unk26c, 620);
OFFSET_ASSERT(fldPanelGauge, unk270, 624);
OFFSET_ASSERT(fldPanelGauge, unk274, 628);
OFFSET_ASSERT(fldPanelGauge, unk278, 632);
OFFSET_ASSERT(fldPanelGauge, unk27c, 636);
OFFSET_ASSERT(fldPanelGauge, unk280, 640);
OFFSET_ASSERT(fldPanelGauge, unk284, 644);
OFFSET_ASSERT(fldPanelGauge, unk290, 656);
OFFSET_ASSERT(fldPanelGauge, unk294, 660);
OFFSET_ASSERT(fldPanelGauge, unk295, 661);
OFFSET_ASSERT(fldPanelGauge, unk298, 664);
OFFSET_ASSERT(fldPanelGauge, unk29c, 668);
OFFSET_ASSERT(fldPanelGauge, unk29e, 670);
OFFSET_ASSERT(fldPanelGauge, unk2a0, 672);
OFFSET_ASSERT(fldPanelGauge, unk2a2, 674);
OFFSET_ASSERT(fldPanelGauge, unk2a4, 676);
OFFSET_ASSERT(fldPanelGauge, originX, 688);
OFFSET_ASSERT(fldPanelGauge, originY, 692);
OFFSET_ASSERT(fldPanelGauge, unk2b8, 696);
OFFSET_ASSERT(fldPanelGauge, progress, 884);
OFFSET_ASSERT(fldPanelGauge, angleDeg, 888);
OFFSET_ASSERT(fldPanelGauge, unk37c, 892);
OFFSET_ASSERT(fldPanelGauge, pSrc, 896);
OFFSET_ASSERT(fldPanelGauge, unk388, 904);
OFFSET_ASSERT(fldPanelGauge, lerpT, 916);
OFFSET_ASSERT(fldPanelGauge, fromX, 920);
OFFSET_ASSERT(fldPanelGauge, fromY, 924);
OFFSET_ASSERT(fldPanelGauge, toX, 928);
OFFSET_ASSERT(fldPanelGauge, toY, 932);
OFFSET_ASSERT(fldPanelGauge, unk3a8, 936);
OFFSET_ASSERT(fldPanelGauge, flags, 944);

/// Size 0x268.
typedef struct fldPanelRenderIcon_tag
{
    u8 unk0[4]; ///< 0x0
    s32 state; ///< 0x4
    u8 unk8[32]; ///< 0x8
    u8 flags; ///< 0x28
    u8 unk29[3]; ///< 0x29
    s32 mode; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    f32 scale; ///< 0x38
    u8 unk3c[68]; ///< 0x3C
    s64 pSprite; ///< 0x80
    u8 unk88[412]; ///< 0x88
    s16 statusBits; ///< 0x224
    u8 unk226[2]; ///< 0x226
    f32 fadeElapsed; ///< 0x228
    f32 fadeDuration; ///< 0x22C
    f32 posX; ///< 0x230
    f32 posY; ///< 0x234
    f32 startX; ///< 0x238
    f32 startY; ///< 0x23C
    f32 endX; ///< 0x240
    f32 endY; ///< 0x244
    u8 alpha; ///< 0x248
    u8 unk249[3]; ///< 0x249
    f32 lifeTime; ///< 0x24C
    s16 phase; ///< 0x250
    u8 unk252[2]; ///< 0x252
    f32 pulseElapsed; ///< 0x254
    f32 pulseDuration; ///< 0x258
    f32 scaleX; ///< 0x25C
    f32 scaleY; ///< 0x260
    f32 pulseScale; ///< 0x264
} fldPanelRenderIcon_t;
SIZE_ASSERT(fldPanelRenderIcon_t, 616);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk0, 0);
OFFSET_ASSERT(fldPanelRenderIcon_t, state, 4);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk8, 8);
OFFSET_ASSERT(fldPanelRenderIcon_t, flags, 40);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk29, 41);
OFFSET_ASSERT(fldPanelRenderIcon_t, mode, 44);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk30, 48);
OFFSET_ASSERT(fldPanelRenderIcon_t, scale, 56);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk3c, 60);
OFFSET_ASSERT(fldPanelRenderIcon_t, pSprite, 128);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk88, 136);
OFFSET_ASSERT(fldPanelRenderIcon_t, statusBits, 548);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk226, 550);
OFFSET_ASSERT(fldPanelRenderIcon_t, fadeElapsed, 552);
OFFSET_ASSERT(fldPanelRenderIcon_t, fadeDuration, 556);
OFFSET_ASSERT(fldPanelRenderIcon_t, posX, 560);
OFFSET_ASSERT(fldPanelRenderIcon_t, posY, 564);
OFFSET_ASSERT(fldPanelRenderIcon_t, startX, 568);
OFFSET_ASSERT(fldPanelRenderIcon_t, startY, 572);
OFFSET_ASSERT(fldPanelRenderIcon_t, endX, 576);
OFFSET_ASSERT(fldPanelRenderIcon_t, endY, 580);
OFFSET_ASSERT(fldPanelRenderIcon_t, alpha, 584);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk249, 585);
OFFSET_ASSERT(fldPanelRenderIcon_t, lifeTime, 588);
OFFSET_ASSERT(fldPanelRenderIcon_t, phase, 592);
OFFSET_ASSERT(fldPanelRenderIcon_t, unk252, 594);
OFFSET_ASSERT(fldPanelRenderIcon_t, pulseElapsed, 596);
OFFSET_ASSERT(fldPanelRenderIcon_t, pulseDuration, 600);
OFFSET_ASSERT(fldPanelRenderIcon_t, scaleX, 604);
OFFSET_ASSERT(fldPanelRenderIcon_t, scaleY, 608);
OFFSET_ASSERT(fldPanelRenderIcon_t, pulseScale, 612);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
u32 *fldPanelObjectDelete(fldPanelMsgSel *a0);
#else
u32 *fldPanelObjectDelete(void *a0);
#endif
s64 fldPanelGetDefaultValue(void);
void fldPanelRenderGauge(s64 a0, fldPanelGauge *a1) HIDDEN;
void fldPanelRenderIcon(s64 a0, fldPanelRenderIcon_t *a1) HIDDEN;
extern s16 FLD_PANEL_SPRITE_IDS[30] HIDDEN;
extern u32 FLD_PANEL_PULSE_PERIODS[3] HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

struct fldPanelGauge_tag
{
    u8 unk0[44];
    s32 state;
    u8 unk30[88];
    s64 pOwner;
    u8 unk90[400];
    s32 scrollLimit;
    u8 unk224[72];
    s32 unk26c;
    u8 unk270[4];
    s32 unk274;
    s32 unk278;
    s32 unk27c;
    s32 unk280;
    u8 unk284[12];
    s32 unk290;
    u8 unk294;
    u8 unk295[3];
    s32 unk298;
    u8 unk29c[2];
    s16 unk29e;
    s16 unk2a0;
    s16 unk2a2;
    u8 unk2a4[12];
    f32 originX;
    f32 originY;
    u8 unk2b8[188];
    f32 progress;
    f32 angleDeg;
    u8 unk37c[4];
    s64 pSrc;
    u8 unk388[12];
    f32 lerpT;
    f32 fromX;
    f32 fromY;
    f32 toX;
    f32 toY;
    u8 unk3a8[8];
    u8 flags;
    u8 pad_3b1[7];
};
SIZE_ASSERT(fldPanelGauge_tag, 952);
OFFSET_ASSERT(fldPanelGauge_tag, unk0, 0);
OFFSET_ASSERT(fldPanelGauge_tag, state, 44);
OFFSET_ASSERT(fldPanelGauge_tag, unk30, 48);
OFFSET_ASSERT(fldPanelGauge_tag, pOwner, 136);
OFFSET_ASSERT(fldPanelGauge_tag, unk90, 144);
OFFSET_ASSERT(fldPanelGauge_tag, scrollLimit, 544);
OFFSET_ASSERT(fldPanelGauge_tag, unk224, 548);
OFFSET_ASSERT(fldPanelGauge_tag, unk26c, 620);
OFFSET_ASSERT(fldPanelGauge_tag, unk270, 624);
OFFSET_ASSERT(fldPanelGauge_tag, unk274, 628);
OFFSET_ASSERT(fldPanelGauge_tag, unk278, 632);
OFFSET_ASSERT(fldPanelGauge_tag, unk27c, 636);
OFFSET_ASSERT(fldPanelGauge_tag, unk280, 640);
OFFSET_ASSERT(fldPanelGauge_tag, unk284, 644);
OFFSET_ASSERT(fldPanelGauge_tag, unk290, 656);
OFFSET_ASSERT(fldPanelGauge_tag, unk294, 660);
OFFSET_ASSERT(fldPanelGauge_tag, unk295, 661);
OFFSET_ASSERT(fldPanelGauge_tag, unk298, 664);
OFFSET_ASSERT(fldPanelGauge_tag, unk29c, 668);
OFFSET_ASSERT(fldPanelGauge_tag, unk29e, 670);
OFFSET_ASSERT(fldPanelGauge_tag, unk2a0, 672);
OFFSET_ASSERT(fldPanelGauge_tag, unk2a2, 674);
OFFSET_ASSERT(fldPanelGauge_tag, unk2a4, 676);
OFFSET_ASSERT(fldPanelGauge_tag, originX, 688);
OFFSET_ASSERT(fldPanelGauge_tag, originY, 692);
OFFSET_ASSERT(fldPanelGauge_tag, unk2b8, 696);
OFFSET_ASSERT(fldPanelGauge_tag, progress, 884);
OFFSET_ASSERT(fldPanelGauge_tag, angleDeg, 888);
OFFSET_ASSERT(fldPanelGauge_tag, unk37c, 892);
OFFSET_ASSERT(fldPanelGauge_tag, pSrc, 896);
OFFSET_ASSERT(fldPanelGauge_tag, unk388, 904);
OFFSET_ASSERT(fldPanelGauge_tag, lerpT, 916);
OFFSET_ASSERT(fldPanelGauge_tag, fromX, 920);
OFFSET_ASSERT(fldPanelGauge_tag, fromY, 924);
OFFSET_ASSERT(fldPanelGauge_tag, toX, 928);
OFFSET_ASSERT(fldPanelGauge_tag, toY, 932);
OFFSET_ASSERT(fldPanelGauge_tag, unk3a8, 936);
OFFSET_ASSERT(fldPanelGauge_tag, flags, 944);

struct fldPanelRenderIcon_tag
{
    u8 unk0[4];
    s32 state;
    u8 unk8[32];
    u8 flags;
    u8 unk29[3];
    s32 mode;
    u8 unk30[8];
    f32 scale;
    u8 unk3c[68];
    s64 pSprite;
    u8 unk88[412];
    s16 statusBits;
    u8 unk226[2];
    f32 fadeElapsed;
    f32 fadeDuration;
    f32 posX;
    f32 posY;
    f32 startX;
    f32 startY;
    f32 endX;
    f32 endY;
    u8 alpha;
    u8 unk249[3];
    f32 lifeTime;
    s16 phase;
    u8 unk252[2];
    f32 pulseElapsed;
    f32 pulseDuration;
    u8 unk25c[8];
    f32 pulseScale;
};
SIZE_ASSERT(fldPanelRenderIcon_tag, 616);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRenderIcon_tag, state, 4);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk8, 8);
OFFSET_ASSERT(fldPanelRenderIcon_tag, flags, 40);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk29, 41);
OFFSET_ASSERT(fldPanelRenderIcon_tag, mode, 44);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk30, 48);
OFFSET_ASSERT(fldPanelRenderIcon_tag, scale, 56);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk3c, 60);
OFFSET_ASSERT(fldPanelRenderIcon_tag, pSprite, 128);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk88, 136);
OFFSET_ASSERT(fldPanelRenderIcon_tag, statusBits, 548);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk226, 550);
OFFSET_ASSERT(fldPanelRenderIcon_tag, fadeElapsed, 552);
OFFSET_ASSERT(fldPanelRenderIcon_tag, fadeDuration, 556);
OFFSET_ASSERT(fldPanelRenderIcon_tag, posX, 560);
OFFSET_ASSERT(fldPanelRenderIcon_tag, posY, 564);
OFFSET_ASSERT(fldPanelRenderIcon_tag, startX, 568);
OFFSET_ASSERT(fldPanelRenderIcon_tag, startY, 572);
OFFSET_ASSERT(fldPanelRenderIcon_tag, endX, 576);
OFFSET_ASSERT(fldPanelRenderIcon_tag, endY, 580);
OFFSET_ASSERT(fldPanelRenderIcon_tag, alpha, 584);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk249, 585);
OFFSET_ASSERT(fldPanelRenderIcon_tag, lifeTime, 588);
OFFSET_ASSERT(fldPanelRenderIcon_tag, phase, 592);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk252, 594);
OFFSET_ASSERT(fldPanelRenderIcon_tag, pulseElapsed, 596);
OFFSET_ASSERT(fldPanelRenderIcon_tag, pulseDuration, 600);
OFFSET_ASSERT(fldPanelRenderIcon_tag, unk25c, 604);
OFFSET_ASSERT(fldPanelRenderIcon_tag, pulseScale, 612);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fldPanelObjectDelete(fldPanelMsgSel *a0);
s64 fldPanelGetDefaultValue(void);
void fldPanelRenderGauge(s64 a0, fldPanelGauge_tag *a1);
void fldPanelRenderIcon(s64 a0, fldPanelRenderIcon_tag *a1);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

struct fldFadeRender_tag
{
    u8 unk0[20];
    f32 ratio;
    u8 unk18[12];
    s32 flags;
    u8 unk28[200];
    f32 alpha;
    u8 unkf4[12];
    s32 easeFlags;
    u8 unk104[200];
    s32 posX;
    s32 posY;
    s32 width;
    s32 height;
    u8 unk1dc[12];
    s64 unk1e8;
};
SIZE_ASSERT(fldFadeRender_tag, 496);
OFFSET_ASSERT(fldFadeRender_tag, unk0, 0);
OFFSET_ASSERT(fldFadeRender_tag, ratio, 20);
OFFSET_ASSERT(fldFadeRender_tag, unk18, 24);
OFFSET_ASSERT(fldFadeRender_tag, flags, 36);
OFFSET_ASSERT(fldFadeRender_tag, unk28, 40);
OFFSET_ASSERT(fldFadeRender_tag, alpha, 240);
OFFSET_ASSERT(fldFadeRender_tag, unkf4, 244);
OFFSET_ASSERT(fldFadeRender_tag, easeFlags, 256);
OFFSET_ASSERT(fldFadeRender_tag, unk104, 260);
OFFSET_ASSERT(fldFadeRender_tag, posX, 460);
OFFSET_ASSERT(fldFadeRender_tag, posY, 464);
OFFSET_ASSERT(fldFadeRender_tag, width, 468);
OFFSET_ASSERT(fldFadeRender_tag, height, 472);
OFFSET_ASSERT(fldFadeRender_tag, unk1dc, 476);
OFFSET_ASSERT(fldFadeRender_tag, unk1e8, 488);

#ifdef __cplusplus
extern "C" {
#endif
void fldKeyhelpCreate(void);
s64 fldPanelKeyHelpDraw(gfdTask_tag *a1, f32 a1_);
s64 fldLmapFreeSub(gfdTask_tag *a0);
s64 fldKeyhelpIsActive(void);
gfdTask_tag *fldKeyhelpFind(void);
void fldKeyhelpSetFade(bool enable);
void fldKeyhelpSetFadeHold(bool enable);
gfdTask_tag *fldKeyhelpSetUpdateFlag(long double a0);
gfdTask_tag *fldKeyhelpUpdateMask(s32 mask);
void fldKeyhelpPushMask(s32 mask);
void fldKeyhelpInitSlots(s16 mask);
void fldKeyhelpSetSlots(s32 mask, bool set);
gfdTask_tag *fldKeyhelpPickSlot(s16 buttons, void **ppHandle);
void fldFadeRender(s64 a0, fldFadeRender_tag *a1);
void fldKeyHelpRender(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5);
#ifdef __cplusplus
}
#endif

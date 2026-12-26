#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1F0.
typedef struct fldFadeRender_tag
{
    u8 unk0[20]; ///< 0x0
    f32 ratio; ///< 0x14
    u8 unk18[12]; ///< 0x18
    s32 flags; ///< 0x24
    u8 unk28[200]; ///< 0x28
    f32 alpha; ///< 0xF0
    u8 unkf4[12]; ///< 0xF4
    s32 easeFlags; ///< 0x100
    u8 unk104[200]; ///< 0x104
    s32 posX; ///< 0x1CC
    s32 posY; ///< 0x1D0
    s32 width; ///< 0x1D4
    s32 height; ///< 0x1D8
    u8 unk1dc[12]; ///< 0x1DC
    s64 unk1e8; ///< 0x1E8
} fldFadeRender_t;
SIZE_ASSERT(fldFadeRender_t, 496);
OFFSET_ASSERT(fldFadeRender_t, unk0, 0);
OFFSET_ASSERT(fldFadeRender_t, ratio, 20);
OFFSET_ASSERT(fldFadeRender_t, unk18, 24);
OFFSET_ASSERT(fldFadeRender_t, flags, 36);
OFFSET_ASSERT(fldFadeRender_t, unk28, 40);
OFFSET_ASSERT(fldFadeRender_t, alpha, 240);
OFFSET_ASSERT(fldFadeRender_t, unkf4, 244);
OFFSET_ASSERT(fldFadeRender_t, easeFlags, 256);
OFFSET_ASSERT(fldFadeRender_t, unk104, 260);
OFFSET_ASSERT(fldFadeRender_t, posX, 460);
OFFSET_ASSERT(fldFadeRender_t, posY, 464);
OFFSET_ASSERT(fldFadeRender_t, width, 468);
OFFSET_ASSERT(fldFadeRender_t, height, 472);
OFFSET_ASSERT(fldFadeRender_t, unk1dc, 476);
OFFSET_ASSERT(fldFadeRender_t, unk1e8, 488);

#ifdef __cplusplus
extern "C" {
#endif
void fldKeyhelpCreate(void);
s64 fldPanelKeyHelpDraw(gfdTask *a1, f32 a2) HIDDEN;
s64 fldLmapFreeSub(gfdTask *pTask) HIDDEN;
s32 fldKeyhelpIsActive(void);
gfdTask *fldKeyhelpFind(void);
void fldKeyhelpSetFade(bool enable);
void fldKeyhelpSetFadeHold(bool enable);
gfdTask *fldKeyhelpSetUpdateFlag(void);
gfdTask *fldKeyhelpUpdateMask(s32 mask);
void fldKeyhelpPushMask(s32 mask);
void fldKeyhelpInitSlots(s16 mask);
void fldKeyhelpSetSlots(s32 mask, bool set);
gfdTask *fldKeyhelpPickSlot(s16 buttons, void **ppHandle);
void fldFadeRender(s64 a0, fldFadeRender_t *a1) HIDDEN;
void fldKeyHelpRender(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5);
#ifdef __cplusplus
}
#endif

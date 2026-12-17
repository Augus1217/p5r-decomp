#pragma once

#include "types.h"
#include "forward.h"

struct fldAnim_tag
{
    s32 flags;
    f32 elapsed;
    f32 blendStart;
    f32 duration;
    u8 unk10[12];
    f32 blendAmt;
    u8 unk20[4];
    s32 stateFlags;
    f32 curTime;
    f32 holdTime;
    f32 endTime;
    u8 unk34[12];
    f32 blendOut;
    u8 unk44[4];
    s32 drawFlags;
    f32 subTime;
    f32 subHold;
    f32 subEnd;
    u8 unk58[12];
    f32 blendIn;
};
SIZE_ASSERT(fldAnim_tag, 104);
OFFSET_ASSERT(fldAnim_tag, flags, 0);
OFFSET_ASSERT(fldAnim_tag, elapsed, 4);
OFFSET_ASSERT(fldAnim_tag, blendStart, 8);
OFFSET_ASSERT(fldAnim_tag, duration, 12);
OFFSET_ASSERT(fldAnim_tag, unk10, 16);
OFFSET_ASSERT(fldAnim_tag, blendAmt, 28);
OFFSET_ASSERT(fldAnim_tag, unk20, 32);
OFFSET_ASSERT(fldAnim_tag, stateFlags, 36);
OFFSET_ASSERT(fldAnim_tag, curTime, 40);
OFFSET_ASSERT(fldAnim_tag, holdTime, 44);
OFFSET_ASSERT(fldAnim_tag, endTime, 48);
OFFSET_ASSERT(fldAnim_tag, unk34, 52);
OFFSET_ASSERT(fldAnim_tag, blendOut, 64);
OFFSET_ASSERT(fldAnim_tag, unk44, 68);
OFFSET_ASSERT(fldAnim_tag, drawFlags, 72);
OFFSET_ASSERT(fldAnim_tag, subTime, 76);
OFFSET_ASSERT(fldAnim_tag, subHold, 80);
OFFSET_ASSERT(fldAnim_tag, subEnd, 84);
OFFSET_ASSERT(fldAnim_tag, unk58, 88);
OFFSET_ASSERT(fldAnim_tag, blendIn, 100);

struct fldCaptureWork_tag
{
    u8 unk0[184];
    s64 pTexture;
};
SIZE_ASSERT(fldCaptureWork_tag, 192);
OFFSET_ASSERT(fldCaptureWork_tag, unk0, 0);
OFFSET_ASSERT(fldCaptureWork_tag, pTexture, 184);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldPanelWindowSetIndex(u64 a0, long double a1);
void fldPanelWindowSetNames(s64 a1, s64 a1_);
gfdTask_tag *fldPanelStart(u64 a0, u64 a1);
void fldPanelMngChangeState(s32 a1, s32 *a1_);
s64 fldPanelWindowWaitLoad(gfdTask_tag *a1);
s64 fldPanelWindowTaskEnd(gfdTask_tag *a0);
s64 fldPnlMngIsReady(void);
gfdTask_tag *fldPanelMngStepBack(u64 a0);
gfdTask_tag *fldPanelMngOpen(void);
s64 fldPnlMngCanOpenMenu(void);
s64 fldPanelMngCheckNotExist(void);
bool fldPanelMngCanSync(void);
s64 fldPanelIsIdle(void);
s64 fldPnlMngExists(void);
gfdTask_tag *fldPnlMngIsTransitioning(void);
s64 j_fldSelectSlotPendingCheck(void);
bool fldPanelMngIsActive(void);
s64 fldPanelMngCanDraw(void);
gfdTask_tag *fldPanelWindowSetPos(fldModelInfo_tag *a0);
gfdTask_tag *fldPanelWindowSetHidden(char a1);
gfdTask_tag *fldPanelWindowIsVisible(void);
s64 fldDrawRotatedNumber(u32 a0, u32 a1, u8 a2, s16 a3, s16 a4, sprWork_s *a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
gfdTask_tag *fldPanelWindowSetFlag_0(char on);
s64 fldGetPanelIndex(s64 index);
void fldCaptureUpdate(fldCaptureWork_tag *a0);
void fldPanelWindowUpdateParticles(s64 a0, f32 a1, f64 a2, long double a3);
void fldAnimUpdate(fldAnim_tag *anim, f32 dt);
#ifdef __cplusplus
}
#endif

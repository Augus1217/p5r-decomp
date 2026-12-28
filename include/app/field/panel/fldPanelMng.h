#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x68.
typedef struct fldAnim_tag
{
    s32 flags; ///< 0x0
    f32 elapsed; ///< 0x4
    f32 blendStart; ///< 0x8
    f32 duration; ///< 0xC
    u8 unk10[12]; ///< 0x10
    f32 blendAmt; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s32 stateFlags; ///< 0x24
    f32 curTime; ///< 0x28
    f32 holdTime; ///< 0x2C
    f32 endTime; ///< 0x30
    u8 unk34[12]; ///< 0x34
    f32 blendOut; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s32 drawFlags; ///< 0x48
    f32 subTime; ///< 0x4C
    f32 subHold; ///< 0x50
    f32 subEnd; ///< 0x54
    u8 unk58[12]; ///< 0x58
    f32 blendIn; ///< 0x64
} fldAnim;
SIZE_ASSERT(fldAnim, 104);
OFFSET_ASSERT(fldAnim, flags, 0);
OFFSET_ASSERT(fldAnim, elapsed, 4);
OFFSET_ASSERT(fldAnim, blendStart, 8);
OFFSET_ASSERT(fldAnim, duration, 12);
OFFSET_ASSERT(fldAnim, unk10, 16);
OFFSET_ASSERT(fldAnim, blendAmt, 28);
OFFSET_ASSERT(fldAnim, unk20, 32);
OFFSET_ASSERT(fldAnim, stateFlags, 36);
OFFSET_ASSERT(fldAnim, curTime, 40);
OFFSET_ASSERT(fldAnim, holdTime, 44);
OFFSET_ASSERT(fldAnim, endTime, 48);
OFFSET_ASSERT(fldAnim, unk34, 52);
OFFSET_ASSERT(fldAnim, blendOut, 64);
OFFSET_ASSERT(fldAnim, unk44, 68);
OFFSET_ASSERT(fldAnim, drawFlags, 72);
OFFSET_ASSERT(fldAnim, subTime, 76);
OFFSET_ASSERT(fldAnim, subHold, 80);
OFFSET_ASSERT(fldAnim, subEnd, 84);
OFFSET_ASSERT(fldAnim, unk58, 88);
OFFSET_ASSERT(fldAnim, blendIn, 100);

/// Size 0xC0.
typedef struct fldCaptureWork_tag
{
    u8 unk0[16]; ///< 0x0
    s32 workFlags; ///< 0x10
    u8 unk14[164]; ///< 0x14
    gfdTexture *pTexture; ///< 0xB8
} fldCaptureWork;
SIZE_ASSERT(fldCaptureWork, 192);
OFFSET_ASSERT(fldCaptureWork, unk0, 0);
OFFSET_ASSERT(fldCaptureWork, workFlags, 16);
OFFSET_ASSERT(fldCaptureWork, unk14, 20);
OFFSET_ASSERT(fldCaptureWork, pTexture, 184);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldPanelWindowSetIndex(u64 index);
void fldPanelWindowSetNames(s64 a1, s64 a2);
gfdTask *fldPanelStart(u64 a0, u64 a1);
void fldPanelMngChangeState(s32 newState, s32 *pParam);
s64 fldPanelWindowWaitLoad(gfdTask *a1) HIDDEN;
s64 fldPanelWindowTaskEnd(gfdTask *a0) HIDDEN;
s32 fldPnlMngIsReady(void);
gfdTask *fldPanelMngStepBack(u64 a0);
gfdTask *fldPanelMngOpen(void);
s32 fldPnlMngCanOpenMenu(void);
s32 fldPanelMngCheckNotExist(void);
bool fldPanelMngCanSync(void);
s32 fldPanelIsIdle(void);
bool fldPnlMngExists(void);
bool fldPnlMngIsTransitioning(void);
s64 j_fldSelectSlotPendingCheck(void);
bool fldPanelMngIsActive(void);
s32 fldPanelMngCanDraw(void);
gfdTask *fldPanelWindowSetPos(fldModelInfo *pPos);
gfdTask *fldPanelWindowSetHidden(bool bShow);
bool fldPanelWindowIsVisible(void);
s64 fldDrawRotatedNumber(u32 a0, u32 a1, u8 a2, s16 a3, s16 a4, sprWork_s *a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
gfdTask *fldPanelWindowSetFlag_0(bool on);
s64 fldGetPanelIndex(s64 index);
void fldCaptureUpdate(fldCaptureWork *pWork);
void fldPanelWindowUpdateParticles(s64 a0, f32 a1, f64 a2);
void fldAnimUpdate(fldAnim *anim, f32 dt);
extern u32 fldPanelIndexTable[19] HIDDEN;
#ifdef __cplusplus
}
#endif

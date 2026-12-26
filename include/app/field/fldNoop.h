#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x60.
typedef struct fldCaptureFade_tag
{
    s16 fadeFlags; ///< 0x0
    s16 phase; ///< 0x2
    s16 frames; ///< 0x4
    s16 mode; ///< 0x6
    f32 speed; ///< 0x8
    f32 timer; ///< 0xC
    f32 elapsed; ///< 0x10
    u8 alpha; ///< 0x14
    u8 alphaMin; ///< 0x15
    u8 alphaMax; ///< 0x16
    u8 unk17[1]; ///< 0x17
    f32 scale; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    fldCaptureUnit *pUnit; ///< 0x20
    u8 unk28[8]; ///< 0x28
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 offX; ///< 0x40
    f32 offY; ///< 0x44
    f32 offZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pName; ///< 0x50
    s64 pSubName; ///< 0x58
} fldCaptureFade;
SIZE_ASSERT(fldCaptureFade, 96);
OFFSET_ASSERT(fldCaptureFade, fadeFlags, 0);
OFFSET_ASSERT(fldCaptureFade, phase, 2);
OFFSET_ASSERT(fldCaptureFade, frames, 4);
OFFSET_ASSERT(fldCaptureFade, mode, 6);
OFFSET_ASSERT(fldCaptureFade, speed, 8);
OFFSET_ASSERT(fldCaptureFade, timer, 12);
OFFSET_ASSERT(fldCaptureFade, elapsed, 16);
OFFSET_ASSERT(fldCaptureFade, alpha, 20);
OFFSET_ASSERT(fldCaptureFade, alphaMin, 21);
OFFSET_ASSERT(fldCaptureFade, alphaMax, 22);
OFFSET_ASSERT(fldCaptureFade, unk17, 23);
OFFSET_ASSERT(fldCaptureFade, scale, 24);
OFFSET_ASSERT(fldCaptureFade, unk1c, 28);
OFFSET_ASSERT(fldCaptureFade, pUnit, 32);
OFFSET_ASSERT(fldCaptureFade, unk28, 40);
OFFSET_ASSERT(fldCaptureFade, posX, 48);
OFFSET_ASSERT(fldCaptureFade, posY, 52);
OFFSET_ASSERT(fldCaptureFade, posZ, 56);
OFFSET_ASSERT(fldCaptureFade, unk3c, 60);
OFFSET_ASSERT(fldCaptureFade, offX, 64);
OFFSET_ASSERT(fldCaptureFade, offY, 68);
OFFSET_ASSERT(fldCaptureFade, offZ, 72);
OFFSET_ASSERT(fldCaptureFade, unk4c, 76);
OFFSET_ASSERT(fldCaptureFade, pName, 80);
OFFSET_ASSERT(fldCaptureFade, pSubName, 88);

/// Size 0x60.
typedef struct fldCaptureState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[31]; ///< 0x1
    s64 pList; ///< 0x20
    u8 unk28[40]; ///< 0x28
    s64 pColorTexture; ///< 0x50
    s64 pDepthTexture; ///< 0x58
} fldCaptureState;
SIZE_ASSERT(fldCaptureState, 96);
OFFSET_ASSERT(fldCaptureState, flags, 0);
OFFSET_ASSERT(fldCaptureState, unk1, 1);
OFFSET_ASSERT(fldCaptureState, pList, 32);
OFFSET_ASSERT(fldCaptureState, unk28, 40);
OFFSET_ASSERT(fldCaptureState, pColorTexture, 80);
OFFSET_ASSERT(fldCaptureState, pDepthTexture, 88);

/// Size 0x11.
typedef struct fldCaptureUnit_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fldCaptureUnit;
SIZE_ASSERT(fldCaptureUnit, 17);
OFFSET_ASSERT(fldCaptureUnit, unk0, 0);
OFFSET_ASSERT(fldCaptureUnit, flags, 16);

/// Size 0x30.
typedef struct fldCharPose_tag
{
    s64 pUnit; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 offX; ///< 0x20
    f32 offY; ///< 0x24
    f32 offZ; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
} fldCharPose;
SIZE_ASSERT(fldCharPose, 48);
OFFSET_ASSERT(fldCharPose, pUnit, 0);
OFFSET_ASSERT(fldCharPose, unk8, 8);
OFFSET_ASSERT(fldCharPose, posX, 16);
OFFSET_ASSERT(fldCharPose, posY, 20);
OFFSET_ASSERT(fldCharPose, posZ, 24);
OFFSET_ASSERT(fldCharPose, unk1c, 28);
OFFSET_ASSERT(fldCharPose, offX, 32);
OFFSET_ASSERT(fldCharPose, offY, 36);
OFFSET_ASSERT(fldCharPose, offZ, 40);

/// Size 0x10.
typedef struct fldCounter_tag
{
    u8 unk0[12]; ///< 0x0
    s32 value; ///< 0xC
} fldCounter;
SIZE_ASSERT(fldCounter, 16);
OFFSET_ASSERT(fldCounter, unk0, 0);
OFFSET_ASSERT(fldCounter, value, 12);

/// Size 0x3E.
typedef struct fldFlagSet_tag
{
    u8 unk0[60]; ///< 0x0
    s16 flagBits; ///< 0x3C
} fldFlagSet_t;
SIZE_ASSERT(fldFlagSet_t, 62);
OFFSET_ASSERT(fldFlagSet_t, unk0, 0);
OFFSET_ASSERT(fldFlagSet_t, flagBits, 60);

/// Size 0x78.
typedef struct fldOverlayDrawArg_tag
{
    u8 unk0[6]; ///< 0x0
    s16 drawMode; ///< 0x6
    u8 unk8[8]; ///< 0x8
    f32 progress; ///< 0x10
    u8 colorR; ///< 0x14
    u8 pad_15[3]; ///< 0x15
    f64 index; ///< 0x18
    f64 unk16; ///< 0x20
    u8 unk17[5]; ///< 0x28
    u8 pad_2d[1]; ///< 0x2D
    s16 unk1c; ///< 0x2E
    u8 unk1e[32]; ///< 0x30
    gfdTexture *pTexture; ///< 0x50
    gfdTexture *pOverlayTexture; ///< 0x58
    u8 unk60[2]; ///< 0x60
    u8 pad_62[6]; ///< 0x62
    s64 unk50; ///< 0x68
    s64 unk58; ///< 0x70
} fldOverlayDrawArg;
SIZE_ASSERT(fldOverlayDrawArg, 120);
OFFSET_ASSERT(fldOverlayDrawArg, unk0, 0);
OFFSET_ASSERT(fldOverlayDrawArg, drawMode, 6);
OFFSET_ASSERT(fldOverlayDrawArg, unk8, 8);
OFFSET_ASSERT(fldOverlayDrawArg, progress, 16);
OFFSET_ASSERT(fldOverlayDrawArg, colorR, 20);
OFFSET_ASSERT(fldOverlayDrawArg, index, 24);
OFFSET_ASSERT(fldOverlayDrawArg, unk16, 32);
OFFSET_ASSERT(fldOverlayDrawArg, unk17, 40);
OFFSET_ASSERT(fldOverlayDrawArg, unk1c, 46);
OFFSET_ASSERT(fldOverlayDrawArg, unk1e, 48);
OFFSET_ASSERT(fldOverlayDrawArg, pTexture, 80);
OFFSET_ASSERT(fldOverlayDrawArg, pOverlayTexture, 88);
OFFSET_ASSERT(fldOverlayDrawArg, unk60, 96);
OFFSET_ASSERT(fldOverlayDrawArg, unk50, 104);
OFFSET_ASSERT(fldOverlayDrawArg, unk58, 112);

/// Size 0x60.
typedef struct fldResrcSet_tag
{
    u8 unk0[32]; ///< 0x0
    appResrcUnit *pUnit; ///< 0x20
    u8 unk28[40]; ///< 0x28
    gfdTexture *pTexture; ///< 0x50
    gfdTexture *pTextureAlt; ///< 0x58
} fldResrcSet;
SIZE_ASSERT(fldResrcSet, 96);
OFFSET_ASSERT(fldResrcSet, unk0, 0);
OFFSET_ASSERT(fldResrcSet, pUnit, 32);
OFFSET_ASSERT(fldResrcSet, unk28, 40);
OFFSET_ASSERT(fldResrcSet, pTexture, 80);
OFFSET_ASSERT(fldResrcSet, pTextureAlt, 88);

/// Size 0x30.
typedef struct fldResrcView_tag
{
    s16 flags; ///< 0x0
    s16 state; ///< 0x2
    u8 unk4[8]; ///< 0x4
    u8 pad_c[4]; ///< 0xC
    s64 handle; ///< 0x10
    s16 slot; ///< 0x18
    u8 unk16; ///< 0x1A
    u8 unk17[1]; ///< 0x1B
    s32 mode; ///< 0x1C
    s16 pUnit; ///< 0x20
    u8 unk1e[2]; ///< 0x22
    u8 pad_24[4]; ///< 0x24
    s64 unk20; ///< 0x28
} fldResrcView;
SIZE_ASSERT(fldResrcView, 48);
OFFSET_ASSERT(fldResrcView, flags, 0);
OFFSET_ASSERT(fldResrcView, state, 2);
OFFSET_ASSERT(fldResrcView, unk4, 4);
OFFSET_ASSERT(fldResrcView, handle, 16);
OFFSET_ASSERT(fldResrcView, slot, 24);
OFFSET_ASSERT(fldResrcView, unk16, 26);
OFFSET_ASSERT(fldResrcView, unk17, 27);
OFFSET_ASSERT(fldResrcView, mode, 28);
OFFSET_ASSERT(fldResrcView, pUnit, 32);
OFFSET_ASSERT(fldResrcView, unk1e, 34);
OFFSET_ASSERT(fldResrcView, unk20, 40);

/// Size 0x85.
typedef struct fldStateBlock_tag
{
    u8 unk0[132]; ///< 0x0
    u8 flags; ///< 0x84
} fldStateBlock;
SIZE_ASSERT(fldStateBlock, 133);
OFFSET_ASSERT(fldStateBlock, unk0, 0);
OFFSET_ASSERT(fldStateBlock, flags, 132);

/// Size 0x4.
typedef struct fldStep_tag
{
    u8 unk0[2]; ///< 0x0
    s16 state; ///< 0x2
} fldStep;
SIZE_ASSERT(fldStep, 4);
OFFSET_ASSERT(fldStep, unk0, 0);
OFFSET_ASSERT(fldStep, state, 2);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldGetStateBit4(fldStateBlock *a0);
s64 fldGetRecordSize_0(void);
void fldNoopStart(s64 a0);
s64 fldIsSupported(void);
void fldNoopStop(s64 a0);
void fldNoopReset(s64 a0);
appResrcUnit *fldLocalResrcCloneAddMotion(appResrcUnit *pResSrc, u32 packNo);
s64 fldCaptureUpdate_0(fldCaptureState *a1);
void fldCharPoseUpdate(fldCharPose *a0, char a1);
void fldApplyCalTimeState(fldResrcView *a0);
fldPanelStampRange *fldSetStateBit4(fldPanelStampRange *pRange);
bool fldIsStateBit4Clear(u8 *pState);
void fldCaptureFadeUpdate(fldCaptureFade *a0, s16 a1, f32 a2);
void fldDrawOverlay_0(s64 a0, fldOverlayDrawArg *a1) HIDDEN;
void fldReleaseResrc(fldResrcSet *pSet);
bool fldIsStepAboveOne(fldStep *pStep);
void fldDrawTextureQuad(gfdTexture *a0, char a1);
s64 fldGetStateSize(void);
void fldNoopEnd(s64 a0);
s64 fldTestAndSetFlag(fldFlagSet_t *pFlags);
fldCounter *fldSetIndex(fldCounter *pCounter, u32 *pValue);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

struct fldCaptureFade_tag
{
    u8 unk0[2];
    s16 phase;
    s16 frames;
    s16 mode;
    f32 speed;
    f32 timer;
    f32 elapsed;
    u8 alpha;
    u8 alphaMin;
    u8 alphaMax;
    u8 unk17[1];
    f32 scale;
    u8 unk1c[4];
    fldCaptureUnit_tag *pUnit;
    u8 unk28[8];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk3c[4];
    f32 offX;
    f32 offY;
    f32 offZ;
    u8 unk4c[4];
    s64 pName;
    s64 pSubName;
};
SIZE_ASSERT(fldCaptureFade_tag, 96);
OFFSET_ASSERT(fldCaptureFade_tag, unk0, 0);
OFFSET_ASSERT(fldCaptureFade_tag, phase, 2);
OFFSET_ASSERT(fldCaptureFade_tag, frames, 4);
OFFSET_ASSERT(fldCaptureFade_tag, mode, 6);
OFFSET_ASSERT(fldCaptureFade_tag, speed, 8);
OFFSET_ASSERT(fldCaptureFade_tag, timer, 12);
OFFSET_ASSERT(fldCaptureFade_tag, elapsed, 16);
OFFSET_ASSERT(fldCaptureFade_tag, alpha, 20);
OFFSET_ASSERT(fldCaptureFade_tag, alphaMin, 21);
OFFSET_ASSERT(fldCaptureFade_tag, alphaMax, 22);
OFFSET_ASSERT(fldCaptureFade_tag, unk17, 23);
OFFSET_ASSERT(fldCaptureFade_tag, scale, 24);
OFFSET_ASSERT(fldCaptureFade_tag, unk1c, 28);
OFFSET_ASSERT(fldCaptureFade_tag, pUnit, 32);
OFFSET_ASSERT(fldCaptureFade_tag, unk28, 40);
OFFSET_ASSERT(fldCaptureFade_tag, posX, 48);
OFFSET_ASSERT(fldCaptureFade_tag, posY, 52);
OFFSET_ASSERT(fldCaptureFade_tag, posZ, 56);
OFFSET_ASSERT(fldCaptureFade_tag, unk3c, 60);
OFFSET_ASSERT(fldCaptureFade_tag, offX, 64);
OFFSET_ASSERT(fldCaptureFade_tag, offY, 68);
OFFSET_ASSERT(fldCaptureFade_tag, offZ, 72);
OFFSET_ASSERT(fldCaptureFade_tag, unk4c, 76);
OFFSET_ASSERT(fldCaptureFade_tag, pName, 80);
OFFSET_ASSERT(fldCaptureFade_tag, pSubName, 88);

struct fldCaptureState_tag
{
    u8 flags;
    u8 unk1[31];
    s64 pList;
    u8 unk28[40];
    s64 pColorTexture;
    s64 pDepthTexture;
};
SIZE_ASSERT(fldCaptureState_tag, 96);
OFFSET_ASSERT(fldCaptureState_tag, flags, 0);
OFFSET_ASSERT(fldCaptureState_tag, unk1, 1);
OFFSET_ASSERT(fldCaptureState_tag, pList, 32);
OFFSET_ASSERT(fldCaptureState_tag, unk28, 40);
OFFSET_ASSERT(fldCaptureState_tag, pColorTexture, 80);
OFFSET_ASSERT(fldCaptureState_tag, pDepthTexture, 88);

struct fldCaptureUnit_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fldCaptureUnit_tag, 17);
OFFSET_ASSERT(fldCaptureUnit_tag, unk0, 0);
OFFSET_ASSERT(fldCaptureUnit_tag, flags, 16);

struct fldCharPose_tag
{
    s64 pUnit;
    u8 unk8[8];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk1c[4];
    f32 offX;
    f32 offY;
    f32 offZ;
    u8 pad_2c[4];
};
SIZE_ASSERT(fldCharPose_tag, 48);
OFFSET_ASSERT(fldCharPose_tag, pUnit, 0);
OFFSET_ASSERT(fldCharPose_tag, unk8, 8);
OFFSET_ASSERT(fldCharPose_tag, posX, 16);
OFFSET_ASSERT(fldCharPose_tag, posY, 20);
OFFSET_ASSERT(fldCharPose_tag, posZ, 24);
OFFSET_ASSERT(fldCharPose_tag, unk1c, 28);
OFFSET_ASSERT(fldCharPose_tag, offX, 32);
OFFSET_ASSERT(fldCharPose_tag, offY, 36);
OFFSET_ASSERT(fldCharPose_tag, offZ, 40);

struct fldCounter_tag
{
    u8 unk0[12];
    s32 value;
};
SIZE_ASSERT(fldCounter_tag, 16);
OFFSET_ASSERT(fldCounter_tag, unk0, 0);
OFFSET_ASSERT(fldCounter_tag, value, 12);

struct fldFlagSet_tag
{
    u8 unk0[60];
    s16 flagBits;
};
SIZE_ASSERT(fldFlagSet_tag, 62);
OFFSET_ASSERT(fldFlagSet_tag, unk0, 0);
OFFSET_ASSERT(fldFlagSet_tag, flagBits, 60);

struct fldOverlayDrawArg_tag
{
    u8 unk0[6];
    s16 drawMode;
    u8 unk8[8];
    f32 progress;
    u8 colorR;
    u8 pad_15[3];
    f64 index;
    f64 unk16;
    u8 unk17[5];
    u8 pad_2d[1];
    s16 unk1c;
    u8 unk1e[50];
    u8 pad_62[6];
    s64 unk50;
    s64 unk58;
};
SIZE_ASSERT(fldOverlayDrawArg_tag, 120);
OFFSET_ASSERT(fldOverlayDrawArg_tag, unk0, 0);
OFFSET_ASSERT(fldOverlayDrawArg_tag, drawMode, 6);
OFFSET_ASSERT(fldOverlayDrawArg_tag, unk8, 8);
OFFSET_ASSERT(fldOverlayDrawArg_tag, progress, 16);
OFFSET_ASSERT(fldOverlayDrawArg_tag, colorR, 20);
OFFSET_ASSERT(fldOverlayDrawArg_tag, index, 24);
OFFSET_ASSERT(fldOverlayDrawArg_tag, unk16, 32);
OFFSET_ASSERT(fldOverlayDrawArg_tag, unk17, 40);
OFFSET_ASSERT(fldOverlayDrawArg_tag, unk1c, 46);
OFFSET_ASSERT(fldOverlayDrawArg_tag, unk1e, 48);
OFFSET_ASSERT(fldOverlayDrawArg_tag, unk50, 104);
OFFSET_ASSERT(fldOverlayDrawArg_tag, unk58, 112);

struct fldResrcSet_tag
{
    u8 unk0[32];
    s64 pUnit;
    u8 unk28[40];
    s64 pTexture;
    s64 pTextureAlt;
};
SIZE_ASSERT(fldResrcSet_tag, 96);
OFFSET_ASSERT(fldResrcSet_tag, unk0, 0);
OFFSET_ASSERT(fldResrcSet_tag, pUnit, 32);
OFFSET_ASSERT(fldResrcSet_tag, unk28, 40);
OFFSET_ASSERT(fldResrcSet_tag, pTexture, 80);
OFFSET_ASSERT(fldResrcSet_tag, pTextureAlt, 88);

struct fldResrcView_tag
{
    s16 flags;
    s16 state;
    u8 unk4[8];
    u8 pad_c[4];
    s64 handle;
    s16 slot;
    u8 unk16;
    u8 unk17[1];
    s32 mode;
    s16 pUnit;
    u8 unk1e[2];
    u8 pad_24[4];
    s64 unk20;
};
SIZE_ASSERT(fldResrcView_tag, 48);
OFFSET_ASSERT(fldResrcView_tag, flags, 0);
OFFSET_ASSERT(fldResrcView_tag, state, 2);
OFFSET_ASSERT(fldResrcView_tag, unk4, 4);
OFFSET_ASSERT(fldResrcView_tag, handle, 16);
OFFSET_ASSERT(fldResrcView_tag, slot, 24);
OFFSET_ASSERT(fldResrcView_tag, unk16, 26);
OFFSET_ASSERT(fldResrcView_tag, unk17, 27);
OFFSET_ASSERT(fldResrcView_tag, mode, 28);
OFFSET_ASSERT(fldResrcView_tag, pUnit, 32);
OFFSET_ASSERT(fldResrcView_tag, unk1e, 34);
OFFSET_ASSERT(fldResrcView_tag, unk20, 40);

struct fldStateBlock_tag
{
    u8 unk0[132];
    u8 flags;
};
SIZE_ASSERT(fldStateBlock_tag, 133);
OFFSET_ASSERT(fldStateBlock_tag, unk0, 0);
OFFSET_ASSERT(fldStateBlock_tag, flags, 132);

struct fldStep_tag
{
    u8 unk0[2];
    s16 state;
};
SIZE_ASSERT(fldStep_tag, 4);
OFFSET_ASSERT(fldStep_tag, unk0, 0);
OFFSET_ASSERT(fldStep_tag, state, 2);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldGetStateBit4(fldStateBlock_tag *a0);
s64 fldGetRecordSize_0(void);
void fldNoopStart(s64 a0);
s64 fldIsSupported(void);
void fldNoopStop(s64 a0);
void fldNoopReset(s64 a0);
appResrcUnit_tag *fldLocalResrcCloneAddMotion(appResrcUnit_tag *pResSrc, u32 packNo);
s64 fldCaptureUpdate_0(fldCaptureState_tag *a1);
void fldCharPoseUpdate(fldCharPose_tag *a0, char a1);
void fldApplyCalTimeState(fldResrcView_tag *a0);
u16 *fldSetStateBit4(fldPanelStampRange_tag *a0);
bool fldIsStateBit4Clear(u8 *a1);
void fldCaptureFadeUpdate(fldCaptureFade_tag *a0, s16 a1, f32 a2);
void fldDrawOverlay_0(s64 a0, fldOverlayDrawArg_tag *a1);
void fldReleaseResrc(fldResrcSet_tag *a1);
bool fldIsStepAboveOne(fldStep_tag *a0);
void fldDrawTextureQuad(gfdTexture_tag *a0, char a1);
s64 fldGetStateSize(void);
void fldNoopEnd(s64 a0);
s64 fldTestAndSetFlag(fldFlagSet_tag *a0);
fldCounter_tag *fldSetIndex(fldCounter_tag *a0, u32 *a1);
#ifdef __cplusplus
}
#endif

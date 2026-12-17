#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct gfdHidMotionIndex_tag
{
    virtual ~gfdHidMotionIndex_tag();
};
#else
struct gfdHidMotionIndex_tag
{
    gfdHidMotionIndex_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfdHidMotionIndex_tag, 8);

struct gfdHidMotionIndex_tag_vtbl
{
    void *vf0;
    void *vf1;
    void *vf2;
    void *vf3;
    s64(*vf4)(gfdHidMotionIndex_tag *, u64 *, s64);
};
SIZE_ASSERT(gfdHidMotionIndex_tag_vtbl, 40);
OFFSET_ASSERT(gfdHidMotionIndex_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gfdHidMotionIndex_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gfdHidMotionIndex_tag_vtbl, vf2, 16);
OFFSET_ASSERT(gfdHidMotionIndex_tag_vtbl, vf3, 24);
OFFSET_ASSERT(gfdHidMotionIndex_tag_vtbl, vf4, 32);

#ifdef __cplusplus
struct gfdHidMotion_tag
{
    virtual ~gfdHidMotion_tag();
};
#else
struct gfdHidMotion_tag
{
    gfdHidMotion_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfdHidMotion_tag, 8);

struct gfdHidMotion_tag_vtbl
{
    void *vf0;
    void *vf1;
    void *vf2;
    void *vf3;
    s64(*vf4)(gfdHidMotion_tag *, u64 *, s64);
};
SIZE_ASSERT(gfdHidMotion_tag_vtbl, 40);
OFFSET_ASSERT(gfdHidMotion_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gfdHidMotion_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gfdHidMotion_tag_vtbl, vf2, 16);
OFFSET_ASSERT(gfdHidMotion_tag_vtbl, vf3, 24);
OFFSET_ASSERT(gfdHidMotion_tag_vtbl, vf4, 32);

struct nxHidNpadState_tag
{
    s32 handle;
    s32 npadId;
    s32 connected;
    s32 sampleCount;
    s32 flags;
    s32 attributes;
    s32 prevAttributes;
    s32 historyCount;
};
SIZE_ASSERT(nxHidNpadState_tag, 32);
OFFSET_ASSERT(nxHidNpadState_tag, handle, 0);
OFFSET_ASSERT(nxHidNpadState_tag, npadId, 4);
OFFSET_ASSERT(nxHidNpadState_tag, connected, 8);
OFFSET_ASSERT(nxHidNpadState_tag, sampleCount, 12);
OFFSET_ASSERT(nxHidNpadState_tag, flags, 16);
OFFSET_ASSERT(nxHidNpadState_tag, attributes, 20);
OFFSET_ASSERT(nxHidNpadState_tag, prevAttributes, 24);
OFFSET_ASSERT(nxHidNpadState_tag, historyCount, 28);

struct nxHidPadReport_tag
{
    u8 unk0[2];
    s16 stickLx;
    s16 stickLy;
    s16 stickRx;
    s16 stickRy;
    u8 unka[6];
};
SIZE_ASSERT(nxHidPadReport_tag, 16);
OFFSET_ASSERT(nxHidPadReport_tag, unk0, 0);
OFFSET_ASSERT(nxHidPadReport_tag, stickLx, 2);
OFFSET_ASSERT(nxHidPadReport_tag, stickLy, 4);
OFFSET_ASSERT(nxHidPadReport_tag, stickRx, 6);
OFFSET_ASSERT(nxHidPadReport_tag, stickRy, 8);
OFFSET_ASSERT(nxHidPadReport_tag, unka, 10);

struct nxHidVibrationCtx_tag
{
    u8 unk0[4];
    s32 deviceId;
    u8 unk8[48];
    s64 pDevice;
    s64 pDeviceAlt;
    s64 pDeviceLast;
    u8 unk50[16];
    s64 pVibrationList;
    s64 pTarget;
    s32 lastLevel;
    u8 pad_74[4];
};
SIZE_ASSERT(nxHidVibrationCtx_tag, 120);
OFFSET_ASSERT(nxHidVibrationCtx_tag, unk0, 0);
OFFSET_ASSERT(nxHidVibrationCtx_tag, deviceId, 4);
OFFSET_ASSERT(nxHidVibrationCtx_tag, unk8, 8);
OFFSET_ASSERT(nxHidVibrationCtx_tag, pDevice, 56);
OFFSET_ASSERT(nxHidVibrationCtx_tag, pDeviceAlt, 64);
OFFSET_ASSERT(nxHidVibrationCtx_tag, pDeviceLast, 72);
OFFSET_ASSERT(nxHidVibrationCtx_tag, unk50, 80);
OFFSET_ASSERT(nxHidVibrationCtx_tag, pVibrationList, 96);
OFFSET_ASSERT(nxHidVibrationCtx_tag, pTarget, 104);
OFFSET_ASSERT(nxHidVibrationCtx_tag, lastLevel, 112);

#ifdef __cplusplus
extern "C" {
#endif
s64 nxHidInitialize(void);
s64 nxHidReadNpad(s32 a0, nxHidNpadState_tag *a1);
void nxHidSetupVibration(nxHidVibrationCtx_tag *a0, s32 a1, char a2);
s64 nxHidFinalize(void);
s64 nxHidReadPads(u32 a0, nxHidPadReport_tag *a1, s32 *a2);
s64 nxHidWriteVibration(s64 a1, s64 a1_, s64 a3);
s64 nxHidGetMotionValue0(gfdHidMotion_tag *a0);
s64 nxHidGetMotionValue1(gfdHidMotionIndex_tag *a0);
void nxHidGetSixAxisQuaternion(s32 a1);
s64 nxHidResetMotion(gfdPreviewRef_tag *a0);
s64 nxHidGetPadStyle(s64 a1);
s64 gfdDevReturnZero0(void);
s64 nxHidUpdate(void);
s64 nxHidGetTouchCount(s64 a1);
s64 nxHidGetTouchValue(s64 a1, s64 a1_);
s64 nxHidGetTouchScreenWidth(s64 a1);
s64 nxHidGetTouchScreenHeight(s64 a1);
#ifdef __cplusplus
}
#endif

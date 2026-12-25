#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class gfdHidMotionIndex_tag
{
public:
    virtual ~gfdHidMotionIndex_tag();
};
SIZE_ASSERT(gfdHidMotionIndex, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class gfdHidMotion_tag
{
public:
    virtual ~gfdHidMotion_tag();
};
SIZE_ASSERT(gfdHidMotion, 8);
#endif

/// Size 0x8.
typedef struct gfdInputFlagPair_tag
{
    s32 enabled; ///< 0x0
    s32 flags; ///< 0x4
} gfdInputFlagPair;
SIZE_ASSERT(gfdInputFlagPair, 8);
OFFSET_ASSERT(gfdInputFlagPair, enabled, 0);
OFFSET_ASSERT(gfdInputFlagPair, flags, 4);

/// Size 0x20.
typedef struct nxHidNpadState_tag
{
    s32 handle; ///< 0x0
    s32 npadId; ///< 0x4
    s32 connected; ///< 0x8
    s32 sampleCount; ///< 0xC
    s32 flags; ///< 0x10
    s32 attributes; ///< 0x14
    s32 prevAttributes; ///< 0x18
    s32 historyCount; ///< 0x1C
} nxHidNpadState;
SIZE_ASSERT(nxHidNpadState, 32);
OFFSET_ASSERT(nxHidNpadState, handle, 0);
OFFSET_ASSERT(nxHidNpadState, npadId, 4);
OFFSET_ASSERT(nxHidNpadState, connected, 8);
OFFSET_ASSERT(nxHidNpadState, sampleCount, 12);
OFFSET_ASSERT(nxHidNpadState, flags, 16);
OFFSET_ASSERT(nxHidNpadState, attributes, 20);
OFFSET_ASSERT(nxHidNpadState, prevAttributes, 24);
OFFSET_ASSERT(nxHidNpadState, historyCount, 28);

/// Size 0x10.
typedef struct nxHidPadReport_tag
{
    s16 buttons; ///< 0x0
    s16 stickLx; ///< 0x2
    s16 stickLy; ///< 0x4
    s16 stickRx; ///< 0x6
    s16 stickRy; ///< 0x8
    u8 unka[6]; ///< 0xA
} nxHidPadReport;
SIZE_ASSERT(nxHidPadReport, 16);
OFFSET_ASSERT(nxHidPadReport, buttons, 0);
OFFSET_ASSERT(nxHidPadReport, stickLx, 2);
OFFSET_ASSERT(nxHidPadReport, stickLy, 4);
OFFSET_ASSERT(nxHidPadReport, stickRx, 6);
OFFSET_ASSERT(nxHidPadReport, stickRy, 8);
OFFSET_ASSERT(nxHidPadReport, unka, 10);

/// Size 0x78.
typedef struct nxHidVibrationCtx_tag
{
    u8 unk0[4]; ///< 0x0
    s32 deviceId; ///< 0x4
    u8 unk8[48]; ///< 0x8
    s64 pDevice; ///< 0x38
    s64 pDeviceAlt; ///< 0x40
    s64 pDeviceLast; ///< 0x48
    u8 unk50[16]; ///< 0x50
    s64 pVibrationList; ///< 0x60
    s64 pTarget; ///< 0x68
    s32 lastLevel; ///< 0x70
    u8 pad_74[4]; ///< 0x74
} nxHidVibrationCtx;
SIZE_ASSERT(nxHidVibrationCtx, 120);
OFFSET_ASSERT(nxHidVibrationCtx, unk0, 0);
OFFSET_ASSERT(nxHidVibrationCtx, deviceId, 4);
OFFSET_ASSERT(nxHidVibrationCtx, unk8, 8);
OFFSET_ASSERT(nxHidVibrationCtx, pDevice, 56);
OFFSET_ASSERT(nxHidVibrationCtx, pDeviceAlt, 64);
OFFSET_ASSERT(nxHidVibrationCtx, pDeviceLast, 72);
OFFSET_ASSERT(nxHidVibrationCtx, unk50, 80);
OFFSET_ASSERT(nxHidVibrationCtx, pVibrationList, 96);
OFFSET_ASSERT(nxHidVibrationCtx, pTarget, 104);
OFFSET_ASSERT(nxHidVibrationCtx, lastLevel, 112);

#ifdef __cplusplus
extern "C" {
#endif
s64 nxHidInitialize(void);
s32 nxHidReadNpad(s32 a0, nxHidNpadState *a1);
void nxHidSetupVibration(nxHidVibrationCtx *a0, s32 a1, bool a2);
s64 nxHidFinalize(void);
s64 nxHidReadPads(u32 a0, nxHidPadReport *a1, s32 *a2);
s64 nxHidWriteVibration(s64 a1, s64 a2, s64 a3);
#ifdef __cplusplus
s64 nxHidGetMotionValue0(gfdHidMotion *a0);
#else
s64 nxHidGetMotionValue0(void *a0);
#endif
#ifdef __cplusplus
s64 nxHidGetMotionValue1(gfdHidMotionIndex *a0);
#else
s64 nxHidGetMotionValue1(void *a0);
#endif
void nxHidGetSixAxisQuaternion(s32 a1);
s64 nxHidResetMotion(gfdPreviewRef *a0);
s64 nxHidGetPadStyle(s64 a1);
s64 gfdDevReturnZero0(void);
s64 nxHidUpdate(void);
s64 nxHidGetTouchCount(s64 a1);
s64 nxHidGetTouchValue(s64 a1, s64 a2);
f32 nxHidGetTouchScreenWidth(s64 a1);
f32 nxHidGetTouchScreenHeight(s64 a1);
extern s32 NXHID_NPAD_ID_TABLE[0] HIDDEN;
extern u32 NX_HID_PAD_STYLE_TABLE[3] HIDDEN;
extern u32 nxHidSupportedNpadIds[3] HIDDEN;
extern void(*nxHidControllerSupportThreadEntry)(void *, s64) HIDDEN;
extern gfdDeviceRenderContext *nxHidState HIDDEN;
extern gfdInputFlagPair nxHidInputFlags HIDDEN;
extern void *nxHidPadHandle HIDDEN;
extern void *nxHidDeviceB HIDDEN;
extern void *nxHidMotionHandle HIDDEN;
extern void *nxHidKeyboardHandle HIDDEN;
extern void *nxHidMouseHandle HIDDEN;
extern void *nxHidSensorHandle HIDDEN;
extern void *nxHidEventHandle HIDDEN;
extern void *nxHidThreadHandle HIDDEN;
extern void *nxHidRumbleHandle HIDDEN;
extern void *nxHidAccelHandle HIDDEN;
extern void *nxHidGyroHandle HIDDEN;
extern void *nxHidVibrationHandle HIDDEN;
extern void *nxHidCameraHandle HIDDEN;
extern void *nxHidNfcHandle HIDDEN;
extern void *nxHidAudioHandle HIDDEN;
extern void *nxHidLedHandle HIDDEN;
#ifdef __cplusplus
}
#endif

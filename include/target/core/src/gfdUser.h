#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldScrCameraZoomArg_tag
{
    s64 uid; ///< 0x0
    s64 pTarget; ///< 0x8
    u8 enabled; ///< 0x10
    u8 unk11[7]; ///< 0x11
} fldScrCameraZoomArg;
SIZE_ASSERT(fldScrCameraZoomArg, 24);
OFFSET_ASSERT(fldScrCameraZoomArg, uid, 0);
OFFSET_ASSERT(fldScrCameraZoomArg, pTarget, 8);
OFFSET_ASSERT(fldScrCameraZoomArg, enabled, 16);
OFFSET_ASSERT(fldScrCameraZoomArg, unk11, 17);

/// Size 0xC0.
typedef struct gfdDeviceUserConfig_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s32 unk40; ///< 0x40
    u8 unk44[52]; ///< 0x44
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    s64 unka8; ///< 0xA8
    s64 handle; ///< 0xB0
    s64 unkb8; ///< 0xB8
} gfdDeviceUserConfig;
SIZE_ASSERT(gfdDeviceUserConfig, 192);
OFFSET_ASSERT(gfdDeviceUserConfig, unk0, 0);
OFFSET_ASSERT(gfdDeviceUserConfig, unk8, 8);
OFFSET_ASSERT(gfdDeviceUserConfig, unk10, 16);
OFFSET_ASSERT(gfdDeviceUserConfig, unk18, 24);
OFFSET_ASSERT(gfdDeviceUserConfig, unk20, 32);
OFFSET_ASSERT(gfdDeviceUserConfig, unk28, 40);
OFFSET_ASSERT(gfdDeviceUserConfig, unk30, 48);
OFFSET_ASSERT(gfdDeviceUserConfig, unk38, 56);
OFFSET_ASSERT(gfdDeviceUserConfig, unk40, 64);
OFFSET_ASSERT(gfdDeviceUserConfig, unk44, 68);
OFFSET_ASSERT(gfdDeviceUserConfig, unk78, 120);
OFFSET_ASSERT(gfdDeviceUserConfig, unk80, 128);
OFFSET_ASSERT(gfdDeviceUserConfig, unk88, 136);
OFFSET_ASSERT(gfdDeviceUserConfig, unk90, 144);
OFFSET_ASSERT(gfdDeviceUserConfig, unk98, 152);
OFFSET_ASSERT(gfdDeviceUserConfig, unka0, 160);
OFFSET_ASSERT(gfdDeviceUserConfig, unka8, 168);
OFFSET_ASSERT(gfdDeviceUserConfig, handle, 176);
OFFSET_ASSERT(gfdDeviceUserConfig, unkb8, 184);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdUserInitialize(gfdDeviceUserConfig *pConfig);
s64 gfdUserRelease(void);
s64 gfdUserUpdate(void);
s64 gfdEntryGetRow(s32 index);
extern void *gfdUserHookContext HIDDEN;
extern s64 gfdEntryTable[0] HIDDEN;
extern fldScrCameraZoomArg gfdUserInfo HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4.
typedef union appResrcSysFlags_tag
{
    u32 word; ///< 0x0
    u8 byte[4]; ///< 0x0
} appResrcSysFlags;
SIZE_ASSERT(appResrcSysFlags, 4);
OFFSET_ASSERT(appResrcSysFlags, word, 0);
OFFSET_ASSERT(appResrcSysFlags, byte, 0);

/// Size 0x40.
typedef struct gamePostPassParam_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    s32 unk30; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 value; ///< 0x38
} gamePostPassParam;
SIZE_ASSERT(gamePostPassParam, 64);
OFFSET_ASSERT(gamePostPassParam, unk0, 0);
OFFSET_ASSERT(gamePostPassParam, unk8, 8);
OFFSET_ASSERT(gamePostPassParam, unk10, 16);
OFFSET_ASSERT(gamePostPassParam, unk18, 24);
OFFSET_ASSERT(gamePostPassParam, unk20, 32);
OFFSET_ASSERT(gamePostPassParam, unk28, 40);
OFFSET_ASSERT(gamePostPassParam, unk30, 48);
OFFSET_ASSERT(gamePostPassParam, unk34, 52);
OFFSET_ASSERT(gamePostPassParam, value, 56);

/// Size 0x60.
typedef struct gfdAssetSystem_tag
{
    s32 unk0; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 unk8; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 unk18; ///< 0x18
    s32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
    u8 unk28[16]; ///< 0x28
    s64 unk38; ///< 0x38
    u8 unk40[12]; ///< 0x40
    s32 unk4c; ///< 0x4C
    u8 unk50[16]; ///< 0x50
} gfdAssetSystem;
SIZE_ASSERT(gfdAssetSystem, 96);
OFFSET_ASSERT(gfdAssetSystem, unk0, 0);
OFFSET_ASSERT(gfdAssetSystem, unk4, 4);
OFFSET_ASSERT(gfdAssetSystem, unk8, 8);
OFFSET_ASSERT(gfdAssetSystem, unk10, 16);
OFFSET_ASSERT(gfdAssetSystem, unk14, 20);
OFFSET_ASSERT(gfdAssetSystem, unk18, 24);
OFFSET_ASSERT(gfdAssetSystem, unk20, 32);
OFFSET_ASSERT(gfdAssetSystem, unk24, 36);
OFFSET_ASSERT(gfdAssetSystem, unk28, 40);
OFFSET_ASSERT(gfdAssetSystem, unk38, 56);
OFFSET_ASSERT(gfdAssetSystem, unk40, 64);
OFFSET_ASSERT(gfdAssetSystem, unk4c, 76);
OFFSET_ASSERT(gfdAssetSystem, unk50, 80);

/// Size 0x10.
typedef struct gfdDepthCopyRefDepthData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} gfdDepthCopyRefDepthData;
SIZE_ASSERT(gfdDepthCopyRefDepthData, 16);
OFFSET_ASSERT(gfdDepthCopyRefDepthData, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefDepthData, unk8, 8);

/// Size 0x8.
typedef struct gfdDepthCopyRefDepth_tag
{
    gfdDepthCopyRefDepthData *unk0; ///< 0x0
} gfdDepthCopyRefDepth;
SIZE_ASSERT(gfdDepthCopyRefDepth, 8);
OFFSET_ASSERT(gfdDepthCopyRefDepth, unk0, 0);

/// Size 0x10.
typedef struct gfdDepthCopyRefHizData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} gfdDepthCopyRefHizData;
SIZE_ASSERT(gfdDepthCopyRefHizData, 16);
OFFSET_ASSERT(gfdDepthCopyRefHizData, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefHizData, unk8, 8);

/// Size 0x8.
typedef struct gfdDepthCopyRefHiz_tag
{
    gfdDepthCopyRefHizData *unk0; ///< 0x0
} gfdDepthCopyRefHiz;
SIZE_ASSERT(gfdDepthCopyRefHiz, 8);
OFFSET_ASSERT(gfdDepthCopyRefHiz, unk0, 0);

/// Size 0x10.
typedef struct gfdDepthCopyRefResolveData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} gfdDepthCopyRefResolveData;
SIZE_ASSERT(gfdDepthCopyRefResolveData, 16);
OFFSET_ASSERT(gfdDepthCopyRefResolveData, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefResolveData, unk8, 8);

/// Size 0x8.
typedef struct gfdDepthCopyRefResolve_tag
{
    gfdDepthCopyRefResolveData *unk0; ///< 0x0
} gfdDepthCopyRefResolve;
SIZE_ASSERT(gfdDepthCopyRefResolve, 8);
OFFSET_ASSERT(gfdDepthCopyRefResolve, unk0, 0);

/// Size 0x10.
typedef struct gfdDepthCopyRefSourceData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} gfdDepthCopyRefSourceData;
SIZE_ASSERT(gfdDepthCopyRefSourceData, 16);
OFFSET_ASSERT(gfdDepthCopyRefSourceData, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefSourceData, unk8, 8);

/// Size 0x8.
typedef struct gfdDepthCopyRefSource_tag
{
    gfdDepthCopyRefSourceData *unk0; ///< 0x0
} gfdDepthCopyRefSource;
SIZE_ASSERT(gfdDepthCopyRefSource, 8);
OFFSET_ASSERT(gfdDepthCopyRefSource, unk0, 0);

/// Size 0x10.
typedef struct gfdDepthCopyRefStencilData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} gfdDepthCopyRefStencilData;
SIZE_ASSERT(gfdDepthCopyRefStencilData, 16);
OFFSET_ASSERT(gfdDepthCopyRefStencilData, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefStencilData, unk8, 8);

/// Size 0x8.
typedef struct gfdDepthCopyRefStencil_tag
{
    gfdDepthCopyRefStencilData *unk0; ///< 0x0
} gfdDepthCopyRefStencil;
SIZE_ASSERT(gfdDepthCopyRefStencil, 8);
OFFSET_ASSERT(gfdDepthCopyRefStencil, unk0, 0);

/// Size 0x10.
typedef struct gfdDepthCopyRefTargetData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 handle; ///< 0x8
} gfdDepthCopyRefTargetData;
SIZE_ASSERT(gfdDepthCopyRefTargetData, 16);
OFFSET_ASSERT(gfdDepthCopyRefTargetData, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefTargetData, handle, 8);

/// Size 0x8.
typedef struct gfdDepthCopyRefTarget_tag
{
    gfdDepthCopyRefTargetData *pData; ///< 0x0
} gfdDepthCopyRefTarget;
SIZE_ASSERT(gfdDepthCopyRefTarget, 8);
OFFSET_ASSERT(gfdDepthCopyRefTarget, pData, 0);

/// Size 0x68.
typedef struct gfdDepthCopyWork_tag
{
    gfdDepthCopyRefTarget *pTarget; ///< 0x0
    gfdDepthCopyRefHiz *pHiz; ///< 0x8
    gfdDepthCopyRefSource *pSource; ///< 0x10
    gfdDepthCopyRefDepth *pDepth; ///< 0x18
    gfdDepthCopyRefStencil *pStencil; ///< 0x20
    gfdDepthCopyRefResolve *pResolve; ///< 0x28
    u8 unk30[48]; ///< 0x30
    s32 isEnabled; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} gfdDepthCopyWork;
SIZE_ASSERT(gfdDepthCopyWork, 104);
OFFSET_ASSERT(gfdDepthCopyWork, pTarget, 0);
OFFSET_ASSERT(gfdDepthCopyWork, pHiz, 8);
OFFSET_ASSERT(gfdDepthCopyWork, pSource, 16);
OFFSET_ASSERT(gfdDepthCopyWork, pDepth, 24);
OFFSET_ASSERT(gfdDepthCopyWork, pStencil, 32);
OFFSET_ASSERT(gfdDepthCopyWork, pResolve, 40);
OFFSET_ASSERT(gfdDepthCopyWork, unk30, 48);
OFFSET_ASSERT(gfdDepthCopyWork, isEnabled, 96);

/// Size 0x100.
typedef struct gfdDevCmdConfigTable_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    s32 unk38; ///< 0x38
    u8 unk3c[28]; ///< 0x3C
    s32 unk58; ///< 0x58
    u8 unk5c[28]; ///< 0x5C
    s32 unk78; ///< 0x78
    u8 unk7c[28]; ///< 0x7C
    s32 unk98; ///< 0x98
    u8 unk9c[28]; ///< 0x9C
    s32 unkb8; ///< 0xB8
    u8 unkbc[28]; ///< 0xBC
    s32 unkd8; ///< 0xD8
    u8 unkdc[28]; ///< 0xDC
    s32 unkf8; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
} gfdDevCmdConfigTable;
SIZE_ASSERT(gfdDevCmdConfigTable, 256);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk0, 0);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk10, 16);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk18, 24);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk1c, 28);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk38, 56);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk3c, 60);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk58, 88);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk5c, 92);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk78, 120);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk7c, 124);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk98, 152);
OFFSET_ASSERT(gfdDevCmdConfigTable, unk9c, 156);
OFFSET_ASSERT(gfdDevCmdConfigTable, unkb8, 184);
OFFSET_ASSERT(gfdDevCmdConfigTable, unkbc, 188);
OFFSET_ASSERT(gfdDevCmdConfigTable, unkd8, 216);
OFFSET_ASSERT(gfdDevCmdConfigTable, unkdc, 220);
OFFSET_ASSERT(gfdDevCmdConfigTable, unkf8, 248);
OFFSET_ASSERT(gfdDevCmdConfigTable, unkfc, 252);

/// Size 0x220.
typedef struct gfdDeviceObjectBody_tag
{
    void *pData; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 stateBlock; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    s64 unka8; ///< 0xA8
    s64 unkb0; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 unkc0; ///< 0xC0
    s64 unkc8; ///< 0xC8
    s64 unkd0; ///< 0xD0
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    s64 unke8; ///< 0xE8
    s64 unkf0; ///< 0xF0
    s64 unkf8; ///< 0xF8
    s64 unk100; ///< 0x100
    s64 unk108; ///< 0x108
    s64 unk110; ///< 0x110
    s64 unk118; ///< 0x118
    s64 unk120; ///< 0x120
    s64 unk128; ///< 0x128
    s64 unk130; ///< 0x130
    s64 unk138; ///< 0x138
    s64 unk140; ///< 0x140
    s64 unk148; ///< 0x148
    s64 unk150; ///< 0x150
    s64 unk158; ///< 0x158
    s64 unk160; ///< 0x160
    s64 unk168; ///< 0x168
    s64 unk170; ///< 0x170
    s64 unk178; ///< 0x178
    s64 unk180; ///< 0x180
    s64 unk188; ///< 0x188
    s64 unk190; ///< 0x190
    s64 unk198; ///< 0x198
    s64 unk1a0; ///< 0x1A0
    s64 unk1a8; ///< 0x1A8
    s64 unk1b0; ///< 0x1B0
    s64 unk1b8; ///< 0x1B8
    s64 unk1c0; ///< 0x1C0
    s64 unk1c8; ///< 0x1C8
    s64 unk1d0; ///< 0x1D0
    s64 unk1d8; ///< 0x1D8
    s64 unk1e0; ///< 0x1E0
    s64 unk1e8; ///< 0x1E8
    s64 unk1f0; ///< 0x1F0
    s64 unk1f8; ///< 0x1F8
    s64 unk200; ///< 0x200
    s64 unk208; ///< 0x208
    u8 unk210[8]; ///< 0x210
    s64 pNext; ///< 0x218
} gfdDeviceObjectBody;
SIZE_ASSERT(gfdDeviceObjectBody, 544);
OFFSET_ASSERT(gfdDeviceObjectBody, pData, 0);
OFFSET_ASSERT(gfdDeviceObjectBody, unk8, 8);
OFFSET_ASSERT(gfdDeviceObjectBody, stateBlock, 16);
OFFSET_ASSERT(gfdDeviceObjectBody, unk18, 24);
OFFSET_ASSERT(gfdDeviceObjectBody, unk20, 32);
OFFSET_ASSERT(gfdDeviceObjectBody, unk28, 40);
OFFSET_ASSERT(gfdDeviceObjectBody, unk30, 48);
OFFSET_ASSERT(gfdDeviceObjectBody, unk38, 56);
OFFSET_ASSERT(gfdDeviceObjectBody, unk40, 64);
OFFSET_ASSERT(gfdDeviceObjectBody, unk48, 72);
OFFSET_ASSERT(gfdDeviceObjectBody, unk50, 80);
OFFSET_ASSERT(gfdDeviceObjectBody, unk58, 88);
OFFSET_ASSERT(gfdDeviceObjectBody, unk60, 96);
OFFSET_ASSERT(gfdDeviceObjectBody, unk68, 104);
OFFSET_ASSERT(gfdDeviceObjectBody, unk70, 112);
OFFSET_ASSERT(gfdDeviceObjectBody, unk78, 120);
OFFSET_ASSERT(gfdDeviceObjectBody, unk80, 128);
OFFSET_ASSERT(gfdDeviceObjectBody, unk88, 136);
OFFSET_ASSERT(gfdDeviceObjectBody, unk90, 144);
OFFSET_ASSERT(gfdDeviceObjectBody, unk98, 152);
OFFSET_ASSERT(gfdDeviceObjectBody, unka0, 160);
OFFSET_ASSERT(gfdDeviceObjectBody, unka8, 168);
OFFSET_ASSERT(gfdDeviceObjectBody, unkb0, 176);
OFFSET_ASSERT(gfdDeviceObjectBody, unkb8, 184);
OFFSET_ASSERT(gfdDeviceObjectBody, unkc0, 192);
OFFSET_ASSERT(gfdDeviceObjectBody, unkc8, 200);
OFFSET_ASSERT(gfdDeviceObjectBody, unkd0, 208);
OFFSET_ASSERT(gfdDeviceObjectBody, unkd8, 216);
OFFSET_ASSERT(gfdDeviceObjectBody, unke0, 224);
OFFSET_ASSERT(gfdDeviceObjectBody, unke8, 232);
OFFSET_ASSERT(gfdDeviceObjectBody, unkf0, 240);
OFFSET_ASSERT(gfdDeviceObjectBody, unkf8, 248);
OFFSET_ASSERT(gfdDeviceObjectBody, unk100, 256);
OFFSET_ASSERT(gfdDeviceObjectBody, unk108, 264);
OFFSET_ASSERT(gfdDeviceObjectBody, unk110, 272);
OFFSET_ASSERT(gfdDeviceObjectBody, unk118, 280);
OFFSET_ASSERT(gfdDeviceObjectBody, unk120, 288);
OFFSET_ASSERT(gfdDeviceObjectBody, unk128, 296);
OFFSET_ASSERT(gfdDeviceObjectBody, unk130, 304);
OFFSET_ASSERT(gfdDeviceObjectBody, unk138, 312);
OFFSET_ASSERT(gfdDeviceObjectBody, unk140, 320);
OFFSET_ASSERT(gfdDeviceObjectBody, unk148, 328);
OFFSET_ASSERT(gfdDeviceObjectBody, unk150, 336);
OFFSET_ASSERT(gfdDeviceObjectBody, unk158, 344);
OFFSET_ASSERT(gfdDeviceObjectBody, unk160, 352);
OFFSET_ASSERT(gfdDeviceObjectBody, unk168, 360);
OFFSET_ASSERT(gfdDeviceObjectBody, unk170, 368);
OFFSET_ASSERT(gfdDeviceObjectBody, unk178, 376);
OFFSET_ASSERT(gfdDeviceObjectBody, unk180, 384);
OFFSET_ASSERT(gfdDeviceObjectBody, unk188, 392);
OFFSET_ASSERT(gfdDeviceObjectBody, unk190, 400);
OFFSET_ASSERT(gfdDeviceObjectBody, unk198, 408);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1a0, 416);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1a8, 424);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1b0, 432);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1b8, 440);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1c0, 448);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1c8, 456);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1d0, 464);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1d8, 472);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1e0, 480);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1e8, 488);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1f0, 496);
OFFSET_ASSERT(gfdDeviceObjectBody, unk1f8, 504);
OFFSET_ASSERT(gfdDeviceObjectBody, unk200, 512);
OFFSET_ASSERT(gfdDeviceObjectBody, unk208, 520);
OFFSET_ASSERT(gfdDeviceObjectBody, unk210, 528);
OFFSET_ASSERT(gfdDeviceObjectBody, pNext, 536);

/// Size 0x18.
typedef struct gfdDeviceRenderBuffer_tag
{
    u8 unk0[12]; ///< 0x0
    s32 refCount; ///< 0xC
    s64 pResBuffer; ///< 0x10
} gfdDeviceRenderBuffer;
SIZE_ASSERT(gfdDeviceRenderBuffer, 24);
OFFSET_ASSERT(gfdDeviceRenderBuffer, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderBuffer, refCount, 12);
OFFSET_ASSERT(gfdDeviceRenderBuffer, pResBuffer, 16);

/// Size 0x40.
typedef struct gfdDeviceRenderCameraMatrix_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    f32 xAxisW; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    f32 yAxisW; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    f32 zAxisW; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    f32 posW; ///< 0x3C
} gfdDeviceRenderCameraMatrix;
SIZE_ASSERT(gfdDeviceRenderCameraMatrix, 64);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, xAxisX, 0);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, xAxisY, 4);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, xAxisZ, 8);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, xAxisW, 12);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, yAxisX, 16);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, yAxisY, 20);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, yAxisZ, 24);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, yAxisW, 28);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, zAxisX, 32);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, zAxisY, 36);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, zAxisZ, 40);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, zAxisW, 44);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, posX, 48);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, posY, 52);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, posZ, 56);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix, posW, 60);

/// Size 0xC0.
typedef struct gfdDeviceRenderCaptureState_tag
{
    u8 unk0[184]; ///< 0x0
    s64 pExtPair; ///< 0xB8
} gfdDeviceRenderCaptureState;
SIZE_ASSERT(gfdDeviceRenderCaptureState, 192);
OFFSET_ASSERT(gfdDeviceRenderCaptureState, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderCaptureState, pExtPair, 184);

/// Size 0x90.
struct gfdDeviceRenderCreateTexture_ret_t
{
    u8 unk0[32]; ///< 0x0
    s64 unk20; ///< 0x20
    u8 unk28[96]; ///< 0x28
    gfdDeviceRenderCreateTexture_ret_t_88_t *unk88; ///< 0x88
};
SIZE_ASSERT(gfdDeviceRenderCreateTexture_ret_t, 144);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t, unk20, 32);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t, unk28, 40);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t, unk88, 136);

/// Size 0x8.
struct gfdDeviceRenderCreateTexture_ret_t_88_t
{
    gfdDeviceRenderCreateTexture_ret_t_88_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t, 8);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t, unk0, 0);

/// Size 0x38.
struct gfdDeviceRenderCreateTexture_ret_t_88_t_0_t
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
};
SIZE_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t_0_t, 56);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t_0_t, unk30, 48);

/// Size 0x4.
typedef struct gfdDeviceRenderFloat_tag
{
    f32 value; ///< 0x0
} gfdDeviceRenderFloat;
SIZE_ASSERT(gfdDeviceRenderFloat, 4);
OFFSET_ASSERT(gfdDeviceRenderFloat, value, 0);

/// Size 0x68.
typedef struct gfdDeviceRenderGeometryData_tag
{
    u8 unk0[28]; ///< 0x0
    s32 vertexOffset; ///< 0x1C
    u8 unk20[28]; ///< 0x20
    s32 indexOffset; ///< 0x3C
    s32 unk40; ///< 0x40
    s32 vertexStride; ///< 0x44
    u8 unk48[3]; ///< 0x48
    u8 usageFlags; ///< 0x4B
    s32 vertexFormat; ///< 0x4C
    u8 unk50[24]; ///< 0x50
} gfdDeviceRenderGeometryData;
SIZE_ASSERT(gfdDeviceRenderGeometryData, 104);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, vertexOffset, 28);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, unk20, 32);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, indexOffset, 60);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, unk40, 64);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, vertexStride, 68);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, unk48, 72);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, usageFlags, 75);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, vertexFormat, 76);
OFFSET_ASSERT(gfdDeviceRenderGeometryData, unk50, 80);

/// Size 0x10.
typedef struct gfdDeviceRenderGpuBufferRef_tag
{
    s64 pNext; ///< 0x0
    s64 pGpuBuffer; ///< 0x8
} gfdDeviceRenderGpuBufferRef;
SIZE_ASSERT(gfdDeviceRenderGpuBufferRef, 16);
OFFSET_ASSERT(gfdDeviceRenderGpuBufferRef, pNext, 0);
OFFSET_ASSERT(gfdDeviceRenderGpuBufferRef, pGpuBuffer, 8);

/// Size 0x50.
typedef struct gfdDeviceRenderImDataBuffer_tag
{
    s64 pVertices; ///< 0x0
    s64 pVertexSource; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 vertexCount; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    gfdDeviceRenderImDataHandle *pHandle; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s32 flags; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
} gfdDeviceRenderImDataBuffer;
SIZE_ASSERT(gfdDeviceRenderImDataBuffer, 80);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer, pVertices, 0);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer, pVertexSource, 8);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer, unk10, 16);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer, vertexCount, 24);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer, unk1c, 28);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer, pHandle, 40);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer, unk30, 48);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer, flags, 72);

/// Size 0x8.
typedef struct gfdDeviceRenderImDataHandle_tag
{
    s64 packedState; ///< 0x0
} gfdDeviceRenderImDataHandle;
SIZE_ASSERT(gfdDeviceRenderImDataHandle, 8);
OFFSET_ASSERT(gfdDeviceRenderImDataHandle, packedState, 0);

/// Size 0x28.
typedef struct gfdDeviceRenderIndexBuffer_tag
{
    s64 indices[2]; ///< 0x0
    s64 pData; ///< 0x10
    u8 unk18[4]; ///< 0x18
    u8 flags; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    s32 size; ///< 0x20
    u8 unk24[4]; ///< 0x24
} gfdDeviceRenderIndexBuffer;
SIZE_ASSERT(gfdDeviceRenderIndexBuffer, 40);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer, indices, 0);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer, pData, 16);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer, unk18, 24);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer, flags, 28);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer, unk1d, 29);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer, size, 32);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer, unk24, 36);

/// Size 0x98.
typedef struct gfdDeviceRenderLightSource_tag
{
    u8 unk0[32]; ///< 0x0
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 posZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 lightType; ///< 0x30
    s32 kindMask; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 texHandle; ///< 0x40
    s64 shadowHandle; ///< 0x48
    s64 maskHandle; ///< 0x50
    s64 cubeHandle; ///< 0x58
    s64 lightMapHandle; ///< 0x60
    s64 ambientHandle; ///< 0x68
    s32 lightIndex; ///< 0x70
    s32 spotIndex; ///< 0x74
    s32 shadowIndex; ///< 0x78
    u8 unk7c[8]; ///< 0x7C
    s32 attenMin; ///< 0x84
    s32 attenMax; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s32 flags; ///< 0x90
    u8 pad_94[4]; ///< 0x94
} gfdDeviceRenderLightSource;
SIZE_ASSERT(gfdDeviceRenderLightSource, 152);
OFFSET_ASSERT(gfdDeviceRenderLightSource, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderLightSource, posX, 32);
OFFSET_ASSERT(gfdDeviceRenderLightSource, posY, 36);
OFFSET_ASSERT(gfdDeviceRenderLightSource, posZ, 40);
OFFSET_ASSERT(gfdDeviceRenderLightSource, unk2c, 44);
OFFSET_ASSERT(gfdDeviceRenderLightSource, lightType, 48);
OFFSET_ASSERT(gfdDeviceRenderLightSource, kindMask, 56);
OFFSET_ASSERT(gfdDeviceRenderLightSource, unk3c, 60);
OFFSET_ASSERT(gfdDeviceRenderLightSource, texHandle, 64);
OFFSET_ASSERT(gfdDeviceRenderLightSource, shadowHandle, 72);
OFFSET_ASSERT(gfdDeviceRenderLightSource, maskHandle, 80);
OFFSET_ASSERT(gfdDeviceRenderLightSource, cubeHandle, 88);
OFFSET_ASSERT(gfdDeviceRenderLightSource, lightMapHandle, 96);
OFFSET_ASSERT(gfdDeviceRenderLightSource, ambientHandle, 104);
OFFSET_ASSERT(gfdDeviceRenderLightSource, lightIndex, 112);
OFFSET_ASSERT(gfdDeviceRenderLightSource, spotIndex, 116);
OFFSET_ASSERT(gfdDeviceRenderLightSource, shadowIndex, 120);
OFFSET_ASSERT(gfdDeviceRenderLightSource, unk7c, 124);
OFFSET_ASSERT(gfdDeviceRenderLightSource, attenMin, 132);
OFFSET_ASSERT(gfdDeviceRenderLightSource, attenMax, 136);
OFFSET_ASSERT(gfdDeviceRenderLightSource, unk8c, 140);
OFFSET_ASSERT(gfdDeviceRenderLightSource, flags, 144);

/// Size 0x18.
typedef struct gfdDeviceRenderLightVolumeGeometry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pVertexData; ///< 0x10
} gfdDeviceRenderLightVolumeGeometry;
SIZE_ASSERT(gfdDeviceRenderLightVolumeGeometry, 24);
OFFSET_ASSERT(gfdDeviceRenderLightVolumeGeometry, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderLightVolumeGeometry, pVertexData, 16);

/// Size 0x58.
typedef struct gfdDeviceRenderLightVolume_tag
{
    u8 unk0[56]; ///< 0x0
    s32 geomFlags; ///< 0x38
    u8 unk3c[20]; ///< 0x3C
    gfdDeviceRenderLightVolumeGeometry *pGeometry; ///< 0x50
} gfdDeviceRenderLightVolume;
SIZE_ASSERT(gfdDeviceRenderLightVolume, 88);
OFFSET_ASSERT(gfdDeviceRenderLightVolume, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderLightVolume, geomFlags, 56);
OFFSET_ASSERT(gfdDeviceRenderLightVolume, unk3c, 60);
OFFSET_ASSERT(gfdDeviceRenderLightVolume, pGeometry, 80);

/// Size 0x50.
struct gfdDeviceRenderLockVertexBuffer_ret_t
{
    f32 posZ; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    s32 packedColor; ///< 0xC
    f32 normalX; ///< 0x10
    f32 normalY; ///< 0x14
    f32 normalZ; ///< 0x18
    s32 packedNormal; ///< 0x1C
    f32 tangentX; ///< 0x20
    f32 tangentY; ///< 0x24
    f32 tangentZ; ///< 0x28
    s32 tangentW; ///< 0x2C
    f32 bitangentX; ///< 0x30
    f32 bitangentY; ///< 0x34
    f32 bitangentZ; ///< 0x38
    s32 boneIndices; ///< 0x3C
    f32 weight; ///< 0x40
    s32 packedUv; ///< 0x44
    s32 packedTint; ///< 0x48
    s32 packedHalves; ///< 0x4C
};
SIZE_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, 80);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, posZ, 0);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, posX, 4);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, posY, 8);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, packedColor, 12);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, normalX, 16);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, normalY, 20);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, normalZ, 24);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, packedNormal, 28);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, tangentX, 32);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, tangentY, 36);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, tangentZ, 40);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, tangentW, 44);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, bitangentX, 48);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, bitangentY, 52);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, bitangentZ, 56);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, boneIndices, 60);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, weight, 64);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, packedUv, 68);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, packedTint, 72);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, packedHalves, 76);

/// Size 0x10.
typedef struct gfdDeviceRenderMaterialInfo_tag
{
    u8 unk0[12]; ///< 0x0
    s32 shadingType; ///< 0xC
} gfdDeviceRenderMaterialInfo;
SIZE_ASSERT(gfdDeviceRenderMaterialInfo, 16);
OFFSET_ASSERT(gfdDeviceRenderMaterialInfo, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderMaterialInfo, shadingType, 12);

/// Size 0x90.
typedef struct gfdDeviceRenderMaterialResource_tag
{
    u8 unk0[136]; ///< 0x0
    gfdDeviceRenderMaterialInfo *pInfo; ///< 0x88
} gfdDeviceRenderMaterialResource;
SIZE_ASSERT(gfdDeviceRenderMaterialResource, 144);
OFFSET_ASSERT(gfdDeviceRenderMaterialResource, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderMaterialResource, pInfo, 136);

/// Size 0x40.
typedef struct gfdDeviceRenderMatrix4_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} gfdDeviceRenderMatrix4;
SIZE_ASSERT(gfdDeviceRenderMatrix4, 64);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m00, 0);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m01, 4);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m02, 8);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m03, 12);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m10, 16);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m11, 20);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m12, 24);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m13, 28);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m20, 32);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m21, 36);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m22, 40);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m23, 44);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m30, 48);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m31, 52);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m32, 56);
OFFSET_ASSERT(gfdDeviceRenderMatrix4, m33, 60);

/// Size 0x50.
typedef struct gfdDeviceRenderPackedLight_tag
{
    s64 texHandle; ///< 0x0
    s64 shadowHandle; ///< 0x8
    s64 maskHandle; ///< 0x10
    s64 cubeHandle; ///< 0x18
    s64 lightMapHandle; ///< 0x20
    s64 ambientHandle; ///< 0x28
    s32 lightIndex; ///< 0x30
    s32 spotIndex; ///< 0x34
    s32 shadowIndex; ///< 0x38
    s32 unk3c; ///< 0x3C
    s32 attenMin; ///< 0x40
    s32 attenMax; ///< 0x44
    s64 userData; ///< 0x48
} gfdDeviceRenderPackedLight;
SIZE_ASSERT(gfdDeviceRenderPackedLight, 80);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, texHandle, 0);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, shadowHandle, 8);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, maskHandle, 16);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, cubeHandle, 24);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, lightMapHandle, 32);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, ambientHandle, 40);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, lightIndex, 48);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, spotIndex, 52);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, shadowIndex, 56);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, unk3c, 60);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, attenMin, 64);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, attenMax, 68);
OFFSET_ASSERT(gfdDeviceRenderPackedLight, userData, 72);

/// Size 0x44.
typedef struct gfdDeviceRenderPointLightParams_tag
{
    u8 unk0[16]; ///< 0x0
    f32 colorR; ///< 0x10
    f32 colorG; ///< 0x14
    f32 colorB; ///< 0x18
    f32 intensity; ///< 0x1C
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 posZ; ///< 0x28
    f32 scale; ///< 0x2C
    f32 distance; ///< 0x30
    f32 range; ///< 0x34
    s32 attenMin; ///< 0x38
    s32 attenMax; ///< 0x3C
    u8 flags; ///< 0x40
    u8 pad_41[3]; ///< 0x41
} gfdDeviceRenderPointLightParams;
SIZE_ASSERT(gfdDeviceRenderPointLightParams, 68);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, colorR, 16);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, colorG, 20);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, colorB, 24);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, intensity, 28);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, posX, 32);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, posY, 36);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, posZ, 40);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, scale, 44);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, distance, 48);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, range, 52);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, attenMin, 56);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, attenMax, 60);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams, flags, 64);

/// Size 0x20.
typedef struct gfdDeviceRenderSkinBuffer_tag
{
    s64 pOutRecord; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 outCount; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 stride; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdDeviceRenderSkinBuffer;
SIZE_ASSERT(gfdDeviceRenderSkinBuffer, 32);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer, pOutRecord, 0);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer, unk8, 8);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer, outCount, 16);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer, unk14, 20);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer, stride, 24);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer, unk1c, 28);

/// Size 0x40.
typedef struct gfdDeviceRenderSpotLightParams_tag
{
    u8 unk0[56]; ///< 0x0
    s32 lightType; ///< 0x38
    f32 angle; ///< 0x3C
} gfdDeviceRenderSpotLightParams;
SIZE_ASSERT(gfdDeviceRenderSpotLightParams, 64);
OFFSET_ASSERT(gfdDeviceRenderSpotLightParams, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderSpotLightParams, lightType, 56);
OFFSET_ASSERT(gfdDeviceRenderSpotLightParams, angle, 60);

/// Size 0x10.
typedef struct gfdDeviceRenderTextureDesc_tag
{
    u8 unk0[12]; ///< 0x0
    s32 format; ///< 0xC
} gfdDeviceRenderTextureDesc;
SIZE_ASSERT(gfdDeviceRenderTextureDesc, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureDesc, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureDesc, format, 12);

/// Size 0x10.
typedef struct gfdDeviceRenderTextureInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} gfdDeviceRenderTextureInfo;
SIZE_ASSERT(gfdDeviceRenderTextureInfo, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureInfo, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureInfo, flags, 8);
OFFSET_ASSERT(gfdDeviceRenderTextureInfo, unkc, 12);

/// Size 0x18.
typedef struct gfdDeviceRenderTextureMipInfo_tag
{
    u8 unk0[20]; ///< 0x0
    s32 levels; ///< 0x14
} gfdDeviceRenderTextureMipInfo;
SIZE_ASSERT(gfdDeviceRenderTextureMipInfo, 24);
OFFSET_ASSERT(gfdDeviceRenderTextureMipInfo, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureMipInfo, levels, 20);

/// Size 0xC0.
typedef struct gfdDeviceRenderTextureObject_tag
{
    s64 objectId; ///< 0x0
    s64 pBuffer; ///< 0x8
    s64 pBufferNext; ///< 0x10
    s64 pView; ///< 0x18
    s64 pViewNext; ///< 0x20
    s64 pSampler; ///< 0x28
    s64 pSamplerNext; ///< 0x30
    s64 pDevice; ///< 0x38
    s64 pFramebuffer; ///< 0x40
    s64 pDepthView; ///< 0x48
    s64 pResolve; ///< 0x50
    s64 pResolveNext; ///< 0x58
    s64 pShader; ///< 0x60
    s64 pTextureCache; ///< 0x68
    s64 pMem; ///< 0x70
    s32 handle; ///< 0x78
    u8 unk7c[12]; ///< 0x7C
    s64 pObj; ///< 0x88
    u8 unk90[40]; ///< 0x90
    s64 pOwner; ///< 0xB8
} gfdDeviceRenderTextureObject;
SIZE_ASSERT(gfdDeviceRenderTextureObject, 192);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, objectId, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pBuffer, 8);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pBufferNext, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pView, 24);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pViewNext, 32);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pSampler, 40);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pSamplerNext, 48);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pDevice, 56);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pFramebuffer, 64);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pDepthView, 72);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pResolve, 80);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pResolveNext, 88);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pShader, 96);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pTextureCache, 104);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pMem, 112);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, handle, 120);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, unk7c, 124);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pObj, 136);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, unk90, 144);
OFFSET_ASSERT(gfdDeviceRenderTextureObject, pOwner, 184);

/// Size 0x90.
typedef struct gfdDeviceRenderTextureResource_tag
{
    u8 unk0[136]; ///< 0x0
    gfdDeviceRenderTextureMipInfo *pMipInfo; ///< 0x88
} gfdDeviceRenderTextureResource;
SIZE_ASSERT(gfdDeviceRenderTextureResource, 144);
OFFSET_ASSERT(gfdDeviceRenderTextureResource, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureResource, pMipInfo, 136);

/// Size 0x80.
typedef struct gfdDeviceRenderTextureSource_tag
{
    s64 flags; ///< 0x0
    s64 pSurface; ///< 0x8
    s64 pTexture; ///< 0x10
    s64 pDesc; ///< 0x18
    s64 pInfo; ///< 0x20
    s64 pLayout; ///< 0x28
    s64 pPlane; ///< 0x30
    s64 pCache; ///< 0x38
    s64 pExtra; ///< 0x40
    s64 pMemory; ///< 0x48
    s64 pState; ///< 0x50
    s64 pOwner; ///< 0x58
    s64 pLink; ///< 0x60
    s64 pBinding; ///< 0x68
    s64 pResult; ///< 0x70
    s32 slotIndex; ///< 0x78
    s32 slotCount; ///< 0x7C
} gfdDeviceRenderTextureSource;
SIZE_ASSERT(gfdDeviceRenderTextureSource, 128);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, flags, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pSurface, 8);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pTexture, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pDesc, 24);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pInfo, 32);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pLayout, 40);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pPlane, 48);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pCache, 56);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pExtra, 64);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pMemory, 72);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pState, 80);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pOwner, 88);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pLink, 96);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pBinding, 104);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, pResult, 112);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, slotIndex, 120);
OFFSET_ASSERT(gfdDeviceRenderTextureSource, slotCount, 124);

/// Size 0xB0.
typedef struct gfdDeviceRenderTexture_tag
{
    s64 pOwner; ///< 0x0
    u8 unk8[128]; ///< 0x8
    s64 pNext; ///< 0x88
    u8 unk90[28]; ///< 0x90
    f32 bias; ///< 0xAC
} gfdDeviceRenderTexture;
SIZE_ASSERT(gfdDeviceRenderTexture, 176);
OFFSET_ASSERT(gfdDeviceRenderTexture, pOwner, 0);
OFFSET_ASSERT(gfdDeviceRenderTexture, unk8, 8);
OFFSET_ASSERT(gfdDeviceRenderTexture, pNext, 136);
OFFSET_ASSERT(gfdDeviceRenderTexture, unk90, 144);
OFFSET_ASSERT(gfdDeviceRenderTexture, bias, 172);

/// Size 0x50.
typedef struct gfdDeviceRenderTransferParams_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pData; ///< 0x28
    u8 unk30[20]; ///< 0x30
    s32 srcX; ///< 0x44
    s32 srcY; ///< 0x48
    s32 enabled; ///< 0x4C
} gfdDeviceRenderTransferParams;
SIZE_ASSERT(gfdDeviceRenderTransferParams, 80);
OFFSET_ASSERT(gfdDeviceRenderTransferParams, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTransferParams, pData, 40);
OFFSET_ASSERT(gfdDeviceRenderTransferParams, unk30, 48);
OFFSET_ASSERT(gfdDeviceRenderTransferParams, srcX, 68);
OFFSET_ASSERT(gfdDeviceRenderTransferParams, srcY, 72);
OFFSET_ASSERT(gfdDeviceRenderTransferParams, enabled, 76);

/// Size 0x40.
typedef struct gfdDeviceRenderUploadMatrix_tag
{
    s32 m00; ///< 0x0
    s32 m01; ///< 0x4
    s32 m02; ///< 0x8
    s32 m03; ///< 0xC
    s32 m10; ///< 0x10
    s32 m11; ///< 0x14
    s32 m12; ///< 0x18
    s32 m13; ///< 0x1C
    s32 m20; ///< 0x20
    s32 m21; ///< 0x24
    s32 m22; ///< 0x28
    s32 m23; ///< 0x2C
    s32 m30; ///< 0x30
    s32 m31; ///< 0x34
    s32 m32; ///< 0x38
    s32 m33; ///< 0x3C
} gfdDeviceRenderUploadMatrix;
SIZE_ASSERT(gfdDeviceRenderUploadMatrix, 64);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m00, 0);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m01, 4);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m02, 8);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m03, 12);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m10, 16);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m11, 20);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m12, 24);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m13, 28);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m20, 32);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m21, 36);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m22, 40);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m23, 44);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m30, 48);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m31, 52);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m32, 56);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix, m33, 60);

/// Size 0x58.
typedef struct gfdDeviceRenderVertexBuffer_tag
{
    s64 pData; ///< 0x0
    s64 pVertexBuffer; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pUserData; ///< 0x20
    s64 pIndexBuffer; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s32 refCount; ///< 0x40
    u8 unk44[12]; ///< 0x44
    s64 pDevice; ///< 0x50
} gfdDeviceRenderVertexBuffer;
SIZE_ASSERT(gfdDeviceRenderVertexBuffer, 88);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, pData, 0);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, pVertexBuffer, 8);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, unk10, 16);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, pUserData, 32);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, pIndexBuffer, 40);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, unk30, 48);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, refCount, 64);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, unk44, 68);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer, pDevice, 80);

/// Size 0xC0.
typedef struct gfdDeviceRenderVertexFormatDesc_tag
{
    void *pAttrs; ///< 0x0
    s64 pSlots; ///< 0x8
    s64 pBindings; ///< 0x10
    s64 pPass; ///< 0x18
    s64 pStreams; ///< 0x20
    s64 pVertexBufs; ///< 0x28
    s64 pIndexBuf; ///< 0x30
    s64 pResources; ///< 0x38
    s64 pSamplers; ///< 0x40
    s64 pTextures; ///< 0x48
    s64 pConstants; ///< 0x50
    s64 pUniforms; ///< 0x58
    s64 pExtraDesc; ///< 0x60
    s64 pBlend; ///< 0x68
    s64 pDepth; ///< 0x70
    s64 pRaster; ///< 0x78
    s64 pViewport; ///< 0x80
    s64 pScissor; ///< 0x88
    s64 pSubpass; ///< 0x90
    s64 pFence; ///< 0x98
    s64 pCmdList; ///< 0xA0
    s64 pUser; ///< 0xA8
    u8 unkb0[4]; ///< 0xB0
    u32 flags; ///< 0xB4
    s32 bindIndex; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
} gfdDeviceRenderVertexFormatDesc;
SIZE_ASSERT(gfdDeviceRenderVertexFormatDesc, 192);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pAttrs, 0);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pSlots, 8);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pBindings, 16);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pPass, 24);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pStreams, 32);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pVertexBufs, 40);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pIndexBuf, 48);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pResources, 56);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pSamplers, 64);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pTextures, 72);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pConstants, 80);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pUniforms, 88);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pExtraDesc, 96);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pBlend, 104);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pDepth, 112);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pRaster, 120);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pViewport, 128);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pScissor, 136);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pSubpass, 144);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pFence, 152);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pCmdList, 160);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, pUser, 168);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, unkb0, 176);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, flags, 180);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, bindIndex, 184);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc, unkbc, 188);

/// Size 0x10.
typedef struct gfdDeviceRenderVertexWriteParams_tag
{
    u8 packedX; ///< 0x0
    u8 unk1[2]; ///< 0x1
    s8 writeMode; ///< 0x3
    s32 scaleX; ///< 0x4
    s32 scaleY; ///< 0x8
    s32 scaleZ; ///< 0xC
} gfdDeviceRenderVertexWriteParams;
SIZE_ASSERT(gfdDeviceRenderVertexWriteParams, 16);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams, packedX, 0);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams, unk1, 1);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams, writeMode, 3);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams, scaleX, 4);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams, scaleY, 8);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams, scaleZ, 12);

#ifdef __cplusplus
/// Size 0x18.
class gfdDeviceShaderFragment
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pObject; ///< 0x10

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~gfdDeviceShaderFragment();
    gfdDeviceShaderFragment();
};
SIZE_ASSERT(gfdDeviceShaderFragment, 24);
OFFSET_ASSERT(gfdDeviceShaderFragment, m_unk8, 8);
OFFSET_ASSERT(gfdDeviceShaderFragment, m_pObject, 16);
#endif

#ifdef __cplusplus
/// Size 0x18.
class gfdDeviceShaderObject
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pObject; ///< 0x10

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~gfdDeviceShaderObject();
    gfdDeviceShaderObject();
};
SIZE_ASSERT(gfdDeviceShaderObject, 24);
OFFSET_ASSERT(gfdDeviceShaderObject, m_unk8, 8);
OFFSET_ASSERT(gfdDeviceShaderObject, m_pObject, 16);
#endif

#ifdef __cplusplus
/// Size 0x220.
class gfdDeviceShaderVertex
{
public:
    u8 m_unk8[536]; ///< 0x8

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~gfdDeviceShaderVertex();
    gfdDeviceShaderVertex();
};
SIZE_ASSERT(gfdDeviceShaderVertex, 544);
OFFSET_ASSERT(gfdDeviceShaderVertex, m_unk8, 8);
#endif

/// Size 0x40.
typedef struct gfdDeviceSurfaceTexture_tag
{
    gfdSurfaceTextureView *pView; ///< 0x0
    s64 pExtPair; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s16 width; ///< 0x14
    s16 height; ///< 0x16
    u8 unk18[40]; ///< 0x18
} gfdDeviceSurfaceTexture;
SIZE_ASSERT(gfdDeviceSurfaceTexture, 64);
OFFSET_ASSERT(gfdDeviceSurfaceTexture, pView, 0);
OFFSET_ASSERT(gfdDeviceSurfaceTexture, pExtPair, 8);
OFFSET_ASSERT(gfdDeviceSurfaceTexture, unk10, 16);
OFFSET_ASSERT(gfdDeviceSurfaceTexture, width, 20);
OFFSET_ASSERT(gfdDeviceSurfaceTexture, height, 22);
OFFSET_ASSERT(gfdDeviceSurfaceTexture, unk18, 24);

/// Size 0xC0.
typedef struct gfdDeviceTextureHandleInfo_tag
{
    u8 unk0[136]; ///< 0x0
    s64 handle; ///< 0x88
    u8 unk90[40]; ///< 0x90
    s64 pHandleData; ///< 0xB8
} gfdDeviceTextureHandleInfo;
SIZE_ASSERT(gfdDeviceTextureHandleInfo, 192);
OFFSET_ASSERT(gfdDeviceTextureHandleInfo, unk0, 0);
OFFSET_ASSERT(gfdDeviceTextureHandleInfo, handle, 136);
OFFSET_ASSERT(gfdDeviceTextureHandleInfo, unk90, 144);
OFFSET_ASSERT(gfdDeviceTextureHandleInfo, pHandleData, 184);

/// Size 0x50.
typedef struct gfdDeviceVertexBufferInfo_tag
{
    gfdDeviceRenderLockVertexBuffer_ret_t *pLockRet; ///< 0x0
    s64 pBuffer; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 stride; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s64 pLock; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s32 lockFlags; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} gfdDeviceVertexBufferInfo;
SIZE_ASSERT(gfdDeviceVertexBufferInfo, 80);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, pLockRet, 0);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, pBuffer, 8);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, unk10, 16);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, stride, 24);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, unk1c, 28);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, pLock, 40);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, unk30, 48);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, lockFlags, 72);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo, unk4c, 76);

/// Size 0x90.
typedef struct gfdFullscreenPassDesc_tag
{
    u8 unk0[20]; ///< 0x0
    s32 mode; ///< 0x14
    u8 unk18[112]; ///< 0x18
    s64 pShader; ///< 0x88
} gfdFullscreenPassDesc;
SIZE_ASSERT(gfdFullscreenPassDesc, 144);
OFFSET_ASSERT(gfdFullscreenPassDesc, unk0, 0);
OFFSET_ASSERT(gfdFullscreenPassDesc, mode, 20);
OFFSET_ASSERT(gfdFullscreenPassDesc, unk18, 24);
OFFSET_ASSERT(gfdFullscreenPassDesc, pShader, 136);

/// Size 0xC0.
typedef struct gfdFullscreenTexture_tag
{
    u8 unk0[8]; ///< 0x0
    f32 width; ///< 0x8
    f32 height; ///< 0xC
    u8 unk10[168]; ///< 0x10
    s64 pTexture; ///< 0xB8
} gfdFullscreenTexture;
SIZE_ASSERT(gfdFullscreenTexture, 192);
OFFSET_ASSERT(gfdFullscreenTexture, unk0, 0);
OFFSET_ASSERT(gfdFullscreenTexture, width, 8);
OFFSET_ASSERT(gfdFullscreenTexture, height, 12);
OFFSET_ASSERT(gfdFullscreenTexture, unk10, 16);
OFFSET_ASSERT(gfdFullscreenTexture, pTexture, 184);

/// Size 0x2E78.
typedef struct gfdGlobal_tag
{
    u8 sysFlags; ///< 0x0
    u8 pad1[1]; ///< 0x1
    u8 unk2; ///< 0x2
    u8 pad3[5]; ///< 0x3
    u32 s_gfdRenderFlags; ///< 0x8
    u8 padC[36]; ///< 0xC
    void *gfdDeviceRenderSetting21; ///< 0x30
    void *gfdGameData; ///< 0x38
    u8 pad40[8]; ///< 0x40
    void *gfdGameRoot; ///< 0x48
    void *gfdDeviceRenderSetting22; ///< 0x50
    u32 gfdDeviceRenderSetting23; ///< 0x58
    u8 pad5C[4]; ///< 0x5C
    appResrcSysFlags flags; ///< 0x60
    u8 pad64[32]; ///< 0x64
    u32 gfdBaseFps; ///< 0x84
    u8 pad88[1]; ///< 0x88
    u8 unk89; ///< 0x89
    u8 unk8A; ///< 0x8A
    u8 unk8B; ///< 0x8B
    u8 pad8C[4]; ///< 0x8C
    gfdScene *gfdScenePrimary; ///< 0x90
    gfdScene *gfdSceneSecondary; ///< 0x98
    gfdCmdBuffer *gfdDeviceRenderCmdBuffer; ///< 0xA0
    gfdTexture *gfdTextureListHead; ///< 0xA8
    u8 padB0[32]; ///< 0xB0
    void *s_GfdAssetStreamFunc; ///< 0xD0
    void *gfdMaterialArray; ///< 0xD8
    void *gfdMaterialStackSlotA; ///< 0xE0
    void *gfdMaterialStackSlotB; ///< 0xE8
    void *gfdMaterialStackSlotC; ///< 0xF0
    void *gfdMaterialStackSlotD; ///< 0xF8
    void *gfdMaterialStackSlotE; ///< 0x100
    void *gfdMaterialStackSlotF; ///< 0x108
    void *gfdMaterialStackSlotG; ///< 0x110
    u32 gfdMaterialStackDepth; ///< 0x118
    u8 pad11C[2476]; ///< 0x11C
    void *gfdShaderCacheHead; ///< 0xAC8
    u8 padAD0[72]; ///< 0xAD0
    gfdAssetSystem *s_GfdAssetSystem; ///< 0xB18
    u8 padB20[32]; ///< 0xB20
    u8 gfdStreamFlag; ///< 0xB40
    u8 padB41[7]; ///< 0xB41
    void *gfdRenderOtBufferCur; ///< 0xB48
    void *gfdRenderOtBufferNext; ///< 0xB50
    void *gfdRenderEntryBufferCur; ///< 0xB58
    void *gfdRenderEntryBufferNext; ///< 0xB60
    void *gfdRenderOtBuffer; ///< 0xB68
    void *gfdRenderPacketBufferPtr; ///< 0xB70
    void *gfdRenderPacketDefault; ///< 0xB78
    u8 padB80[8]; ///< 0xB80
    void *gfdCrowdUnitEffectTable; ///< 0xB88
    u8 padB90[4]; ///< 0xB90
    u32 gfdRenderEffectFlags; ///< 0xB94
    u8 padB98[16]; ///< 0xB98
    gfdResources *gfdDeviceRenderResourceHeap; ///< 0xBA8
    u8 padBB0[8]; ///< 0xBB0
    gfdDeviceRenderContext *gfdDeviceRenderSetting24; ///< 0xBB8
    gfdDeviceRenderContext *gfdDeviceRenderSetting25; ///< 0xBC0
    u8 padBC8[8]; ///< 0xBC8
    gfdDeviceRenderContext *gfdDeviceRenderSetting27; ///< 0xBD0
    u8 padBD8[16]; ///< 0xBD8
    void *gfdRenderStateCacheA; ///< 0xBE8
    u8 padBF0[8]; ///< 0xBF0
    void *gfdRenderStateCacheB; ///< 0xBF8
    u8 padC00[40]; ///< 0xC00
    void *gfdRenderStateCacheC; ///< 0xC28
    u8 padC30[712]; ///< 0xC30
    void *gfdShaderBuiltinBlobA; ///< 0xEF8
    void *gfdShaderBuiltinBlobB; ///< 0xF00
    u8 padF08[8]; ///< 0xF08
    void *gfdShaderBuiltinBlobC; ///< 0xF10
    void *gfdShaderBuiltinBlobD; ///< 0xF18
    u8 padF20[8]; ///< 0xF20
    void *gfdShaderBuiltinBlobE; ///< 0xF28
    void *gfdShaderBuiltinBlobF; ///< 0xF30
    u8 padF38[8]; ///< 0xF38
    void *gfdShaderBuiltinBlobG; ///< 0xF40
    void *gfdShaderBuiltinBlobH; ///< 0xF48
    u8 padF50[1592]; ///< 0xF50
    void *gfdShaderBuiltinBlobI; ///< 0x1588
    void *gfdShaderBuiltinBlobJ; ///< 0x1590
    u8 pad1598[8]; ///< 0x1598
    void *gfdShaderBuiltinBlobK; ///< 0x15A0
    void *gfdShaderBuiltinBlobL; ///< 0x15A8
    u8 pad15B0[488]; ///< 0x15B0
    void *gfdShaderBuiltinBlobM; ///< 0x1798
    void *gfdShaderBuiltinBlobN; ///< 0x17A0
    u8 pad17A8[8]; ///< 0x17A8
    void *gfdShaderBuiltinBlobO; ///< 0x17B0
    void *gfdShaderBuiltinBlobP; ///< 0x17B8
    u8 pad17C0[128]; ///< 0x17C0
    void *gfdShaderBuiltinBlobQ; ///< 0x1840
    void *gfdShaderBuiltinBlobR; ///< 0x1848
    u8 pad1850[464]; ///< 0x1850
    void *gfdShaderBuiltinBlobS; ///< 0x1A20
    void *gfdShaderBuiltinBlobT; ///< 0x1A28
    u8 pad1A30[344]; ///< 0x1A30
    void *gfdShaderBuiltinBlobU; ///< 0x1B88
    void *gfdShaderBuiltinBlobV; ///< 0x1B90
    u8 pad1B98[280]; ///< 0x1B98
    gfdShaderVertex *gfdIm3DG4ShaderVertex; ///< 0x1CB0
    gfdShaderVertex *gfdShaderVertexPrim; ///< 0x1CB8
    gfdShaderVertex *gfdShaderVertexBase; ///< 0x1CC0
    gfdShaderVertex *gfdShaderVertexPostFx; ///< 0x1CC8
    gfdShaderVertex *gfdShaderVertexQuad; ///< 0x1CD0
    gfdShaderVertex *gfdShaderVertexFilter; ///< 0x1CD8
    gfdShaderVertex *gfdEPLRenderVertexC; ///< 0x1CE0
    gfdShaderVertex *gfdEPLRenderVertexA; ///< 0x1CE8
    gfdShaderVertex *gfdIm3DG4ShaderVertexTex; ///< 0x1CF0
    gfdShaderVertex *gfdShaderVertexPrimTex; ///< 0x1CF8
    gfdShaderVertex *gfdShaderVertexTexBase; ///< 0x1D00
    void *gfdPostFilterMode4PtrFirst; ///< 0x1D08
    void *gfdDeviceRenderOpaqueState; ///< 0x1D10
    void *gfdDeviceRenderAlphaTestState; ///< 0x1D18
    u8 pad1D20[64]; ///< 0x1D20
    void *gfdDevicePostEffectShaderRefA; ///< 0x1D60
    u8 pad1D68[32]; ///< 0x1D68
    void *gfdBuiltinShaderHHNeedleA; ///< 0x1D88
    void *gfdDeviceGBufferColor; ///< 0x1D90
    void *gfdDeviceGBufferNormal; ///< 0x1D98
    gfdShaderVertex *gfdEPLRenderVertexB; ///< 0x1DA0
    gfdShaderVertex *gfdShaderVertexSkin; ///< 0x1DA8
    gfdShaderVertex *gfdShaderVertexShadow; ///< 0x1DB0
    gfdShaderVertex *gfdShaderVertexDebug; ///< 0x1DB8
    gfdShaderVertex *gfdShaderVertexOutline; ///< 0x1DC0
    gfdShaderVertex *gfdShaderVertexSprite; ///< 0x1DC8
    gfdShaderVertex *gfdShaderVertexParticle; ///< 0x1DD0
    gfdShaderVertex *gfdShaderVertexSky; ///< 0x1DD8
    gfdShaderVertex *gfdIm2DG4ShaderVertex; ///< 0x1DE0
    gfdShaderVertex *gfdIm2DShaderVertex; ///< 0x1DE8
    void *gfdShaderBuiltinA; ///< 0x1DF0
    u8 pad1DF8[8]; ///< 0x1DF8
    void *gfdPostFilterMode3PtrFirst; ///< 0x1E00
    void *gfdPostFilterMode3PtrSecond; ///< 0x1E08
    gfdShaderVertex *gfdIm2DG4ShaderVertexTex; ///< 0x1E10
    gfdShaderVertex *gfdIm2DShaderVertexTex; ///< 0x1E18
    gfdShaderVertex *gfdIm2DShaderVertexAlt; ///< 0x1E20
    gfdShaderVertex *gfdShaderVertexCrowd; ///< 0x1E28
    u8 pad1E30[8]; ///< 0x1E30
    void *gfdIm3DG4ShaderFragment; ///< 0x1E38
    void *gfdShaderFragmentPrim; ///< 0x1E40
    void *gfdShaderFragmentDefault; ///< 0x1E48
    void *gfdIm3DG4ShaderFragmentTex; ///< 0x1E50
    void *gfdShaderFragmentPrimTex; ///< 0x1E58
    void *gfdShaderFragmentTexDefault; ///< 0x1E60
    void *gfdShaderFragmentFilter; ///< 0x1E68
    void *gfdIm2DG4ShaderProgram; ///< 0x1E70
    void *gfdIm2DShaderProgram; ///< 0x1E78
    void *gfdEPLRenderTrackHandle; ///< 0x1E80
    void *gfdEPLRenderTrackHandleAlt; ///< 0x1E88
    void *gfdEPLRenderHandle; ///< 0x1E90
    void *gfdEPLRenderHandleAlt; ///< 0x1E98
    void *gfdIm3DG4ShaderFragmentAlt; ///< 0x1EA0
    void *gfdShaderFragmentPrimAlt; ///< 0x1EA8
    void *gfdShaderFragmentAlt; ///< 0x1EB0
    void *gfdPostFilterMode4PtrSecond; ///< 0x1EB8
    void *gfdShaderBuiltinB; ///< 0x1EC0
    void *gfdDeviceRenderZBufferState; ///< 0x1EC8
    u8 pad1ED0[32]; ///< 0x1ED0
    void *gfdDevicePostEffectShaderRefB; ///< 0x1EF0
    void *gfdDevicePostEffectShaderRefC; ///< 0x1EF8
    void *gfdDevicePostEffectShaderRefD; ///< 0x1F00
    void *gfdDevicePostEffectShaderRefE; ///< 0x1F08
    void *gfdDevicePostEffectShaderRefF; ///< 0x1F10
    void *gfdShaderBuiltinC; ///< 0x1F18
    void *gfdDevicePostEffectShaderRefG; ///< 0x1F20
    void *gfdDevicePostEffectShaderRefH; ///< 0x1F28
    void *gfdDevicePostEffectShaderRefI; ///< 0x1F30
    void *gfdDevicePostEffectShaderRefJ; ///< 0x1F38
    void *gfdHdrStarShaderA; ///< 0x1F40
    void *gfdHdrStarShaderB; ///< 0x1F48
    void *gfdDevicePostEffectShaderRefK; ///< 0x1F50
    void *gfdShaderBuiltinD; ///< 0x1F58
    void *gfdHdrFilterShaderA; ///< 0x1F60
    void *gfdShaderBuiltinE; ///< 0x1F68
    void *gfdShaderBuiltinF; ///< 0x1F70
    void *gfdShaderBuiltinG; ///< 0x1F78
    void *gfdDevicePostEffectShaderRefL; ///< 0x1F80
    void *gfdShaderBuiltinH; ///< 0x1F88
    void *gfdHdrFilterShaderB; ///< 0x1F90
    void *gfdShaderBuiltinI; ///< 0x1F98
    void *gfdShaderBuiltinJ; ///< 0x1FA0
    void *gfdShaderBuiltinK; ///< 0x1FA8
    void *gfdShaderBuiltinL; ///< 0x1FB0
    void *gfdShaderBuiltinM; ///< 0x1FB8
    void *gfdHdrFilterShaderC; ///< 0x1FC0
    void *gfdShaderBuiltinN; ///< 0x1FC8
    void *gfdShaderBuiltinO; ///< 0x1FD0
    void *gfdShaderBuiltinP; ///< 0x1FD8
    void *gfdShaderBuiltinQ; ///< 0x1FE0
    void *gfdShaderBuiltinR; ///< 0x1FE8
    void *gfdHdrFilterShaderD; ///< 0x1FF0
    void *gfdShaderBuiltinS; ///< 0x1FF8
    void *gfdShaderBuiltinT; ///< 0x2000
    void *gfdShaderBuiltinU; ///< 0x2008
    u8 pad2010[8]; ///< 0x2010
    void *gfdPostEffectShaderA; ///< 0x2018
    void *gfdPostEffectShaderB; ///< 0x2020
    void *gfdDeviceColorCorrectionData; ///< 0x2028
    void *gfdShaderBuiltinV; ///< 0x2030
    void *gfdShaderBuiltinW; ///< 0x2038
    void *gfdShaderBuiltinX; ///< 0x2040
    void *gfdOutlineShaderA; ///< 0x2048
    u8 pad2050[8]; ///< 0x2050
    void *gfdOutlineShaderB; ///< 0x2058
    u8 pad2060[16]; ///< 0x2060
    void *gfdBuiltinShaderHHNeedleB; ///< 0x2070
    void *gfdDeviceGBufferDepth; ///< 0x2078
    void *gfdDeviceGBufferMaterial; ///< 0x2080
    void *gfdDeviceGBufferAux; ///< 0x2088
    void *gfdDeviceGBufferLight; ///< 0x2090
    void *gfdDrawCmdShaderA; ///< 0x2098
    void *gfdDrawCmdShaderC; ///< 0x20A0
    void *gfdDrawCmdShaderD; ///< 0x20A8
    void *gfdDrawCmdShaderF; ///< 0x20B0
    u8 pad20B8[96]; ///< 0x20B8
    void *gfdHdrStarShaderC; ///< 0x2118
    void *gfdHdrStarShaderD; ///< 0x2120
    void *gfdShaderInputBuffer; ///< 0x2128
    void *gfdShaderFragmentSprite; ///< 0x2130
    void *gfdShaderInputBufferAlt; ///< 0x2138
    void *gfdShaderFragmentParticle; ///< 0x2140
    void *gfdShaderFragmentShadow; ///< 0x2148
    void *gfdShaderFragmentDebug; ///< 0x2150
    void *gfdDrawCmdShaderG; ///< 0x2158
    void *gfdDrawCmdShaderH; ///< 0x2160
    void *gfdShaderFragmentOutline; ///< 0x2168
    void *gfdShaderFragmentSkin; ///< 0x2170
    void *gfdDrawCmdExec06Ptr; ///< 0x2178
    void *gfdDrawCmdExec07Ptr; ///< 0x2180
    void *gfdPostFilterSlot50Ptr; ///< 0x2188
    void *gfdDrawCmdShaderE; ///< 0x2190
    void *gfdDrawCmdShaderB; ///< 0x2198
    void *gfdRippleFlareBeginPtr; ///< 0x21A0
    u8 pad21A8[8]; ///< 0x21A8
    void *gfdPostEffectShaderC; ///< 0x21B0
    u8 pad21B8[16]; ///< 0x21B8
    void *gfdDeviceRenderHdrTarget; ///< 0x21C8
    void *gfdIm2DShaderState; ///< 0x21D0
    void *gfdShaderBuiltinZ; ///< 0x21D8
    void *gfdDevicePostEffectParamA; ///< 0x21E0
    void *gfdDevicePostEffectParamB; ///< 0x21E8
    void *gfdDevicePostEffectParamC; ///< 0x21F0
    void *gfdDevicePostEffectParamD; ///< 0x21F8
    void *gfdDevicePostEffectParamE; ///< 0x2200
    void *gfdDevicePostEffectParamF; ///< 0x2208
    u8 pad2210[40]; ///< 0x2210
    void *gfdPostFilterMode3PtrThird; ///< 0x2238
    void *gfdPostFilterMode3PtrFourth; ///< 0x2240
    void *gfdPostFilterMode3PtrFifth; ///< 0x2248
    void *gfdDrawCmdExec08PtrFirst; ///< 0x2250
    void *gfdDrawCmdExec08PtrSecond; ///< 0x2258
    void *gfdDrawCmdExec08PtrThird; ///< 0x2260
    void *gfdDrawCmdExec09Ptr; ///< 0x2268
    void *gfdDeviceRenderDepthCopyTarget; ///< 0x2270
    void *gfdIm2DRenderShader; ///< 0x2278
    void *gfdIm2DRenderShaderAlt; ///< 0x2280
    void *gfdCrowdUnitEffectMaterial; ///< 0x2288
    void *gfdHdrShaderA; ///< 0x2290
    void *gfdHdrShaderB; ///< 0x2298
    void *gfdHdrShaderC; ///< 0x22A0
    void *gfdIm2DNeedleShader; ///< 0x22A8
    void *gfdIm2DNeedleFragment; ///< 0x22B0
    void *gfdShaderBuiltinAA; ///< 0x22B8
    u8 pad22C0[16]; ///< 0x22C0
    void *gfdShaderBuiltinAB; ///< 0x22D0
    void *gfdShaderBuiltinAC; ///< 0x22D8
    void *gfdShaderBuiltinAD; ///< 0x22E0
    void *gfdShaderBuiltinAE; ///< 0x22E8
    void *gfdShaderBuiltinAF; ///< 0x22F0
    void *gfdShaderBuiltinAG; ///< 0x22F8
    u8 pad2300[16]; ///< 0x2300
    void *gfdShaderCurVertex; ///< 0x2310
    void *gfdShaderCurFragment; ///< 0x2318
    u8 pad2320[24]; ///< 0x2320
    u32 gfdShaderVertexMaskFlag0; ///< 0x2338
    u32 gfdShaderVertexMaskFlag1; ///< 0x233C
    u32 gfdShaderVertexMaskFlag2; ///< 0x2340
    u32 gfdShaderVertexMaskTexcoord; ///< 0x2344
    u8 pad2348[32]; ///< 0x2348
    u32 gfdShaderLoading; ///< 0x2368
    u8 pad236C[4]; ///< 0x236C
    void *gfdShaderCacheThread; ///< 0x2370
    u8 pad2378[48]; ///< 0x2378
    void *gfdDeviceEffectIndexBuffer0; ///< 0x23A8
    void *gfdDeviceEffectIndexBuffer1; ///< 0x23B0
    void *gfdDeviceEffectIndexBuffer2; ///< 0x23B8
    void *gfdDeviceEffectIndexBuffer3; ///< 0x23C0
    void *gfdDeviceEffectIndexBuffer4; ///< 0x23C8
    void *gfdDeviceEffectIndexBuffer5; ///< 0x23D0
    u8 pad23D8[16]; ///< 0x23D8
    gfdTexture *gfdDefaultTexture; ///< 0x23E8
    gfdTexture *gfdTextureOutlineFilter; ///< 0x23F0
    gfdTexture *gfdTextureDebugBlank; ///< 0x23F8
    gfdTexture *gfdTextureMaterial; ///< 0x2400
    u8 pad2408[4]; ///< 0x2408
    u32 gfdDeviceRenderSetting28; ///< 0x240C
    u8 pad2410[12]; ///< 0x2410
    f32 gfdEnvSceneState; ///< 0x241C
    u8 pad2420[4]; ///< 0x2420
    u32 gfdDeviceRenderSetting31; ///< 0x2424
    u32 unk2428; ///< 0x2428
    u32 gfdSceneRenderMode; ///< 0x242C
    void *gfdEnvSceneCache; ///< 0x2430
    void *gfdEnvSceneParam; ///< 0x2438
    void *gfdDeviceRenderSetting32; ///< 0x2440
    void *gfdDeviceRenderSetting33; ///< 0x2448
    u32 gfdRenderSettingCache; ///< 0x2450
    u32 unk2454; ///< 0x2454
    u8 pad2458[8]; ///< 0x2458
    u32 gfdEnvFogMode; ///< 0x2460
    u8 pad2464[4]; ///< 0x2464
    void *gfdFogRange; ///< 0x2468
    void *gfdCameraParams; ///< 0x2470
    void *gfdEnvLightParams; ///< 0x2478
    void *gfdSceneLightData; ///< 0x2480
    u32 gfdSceneLightCount; ///< 0x2488
    u32 gfdDevicePostEffectParamG; ///< 0x248C
    u32 unk2490; ///< 0x2490
    u32 gfdDevicePostEffectParamH; ///< 0x2494
    u8 pad2498[4]; ///< 0x2498
    u32 gfdDevicePostEffectParamJ; ///< 0x249C
    u32 unk24A0; ///< 0x24A0
    u32 gfdDevicePostEffectParamK; ///< 0x24A4
    u32 unk24A8; ///< 0x24A8
    f32 gfdDevicePostEffectParamL; ///< 0x24AC
    u32 unk24B0; ///< 0x24B0
    u32 gfdDevicePostEffectParamM; ///< 0x24B4
    u32 unk24B8; ///< 0x24B8
    u8 pad24BC[68]; ///< 0x24BC
    void *gfdSceneLightOverrideFlags; ///< 0x2500
    u8 pad2508[36]; ///< 0x2508
    u32 gfdRenderFlags; ///< 0x252C
    u8 pad2530[12]; ///< 0x2530
    u32 gfdDofParams; ///< 0x253C
    u32 unk2540; ///< 0x2540
    u32 gfdDofBlend; ///< 0x2544
    u32 unk2548; ///< 0x2548
    u32 gfdDofFocus; ///< 0x254C
    u32 unk2550; ///< 0x2550
    u8 pad2554[4]; ///< 0x2554
    u32 fldPCGameData; ///< 0x2558
    u32 gfdEnvironmentStatusCache; ///< 0x255C
    u32 unk2560; ///< 0x2560
    u32 gfdEnvironmentStatusBuffer; ///< 0x2564
    u32 unk2568; ///< 0x2568
    u32 gfdEnvironmentStatusFlags; ///< 0x256C
    u32 gfdDevicePostEffectParamC1; ///< 0x2570
    u32 unk2574; ///< 0x2574
    u32 gfdDevicePostEffectParamD1; ///< 0x2578
    u32 unk257C; ///< 0x257C
    u32 gfdDevicePostEffectParamE1; ///< 0x2580
    u32 gfdEnvironmentLightMapCache; ///< 0x2584
    u32 unk2588; ///< 0x2588
    u32 gfdEnvironmentLightMapFlags; ///< 0x258C
    u32 gfdEnvironmentLightMapMode; ///< 0x2590
    u32 gfdDeviceOutlineState; ///< 0x2594
    f32 gfdOutlineFilter; ///< 0x2598
    u32 gfdEnvironmentStatusValue; ///< 0x259C
    u32 unk25A0; ///< 0x25A0
    u32 gfdFadeNearDistance; ///< 0x25A4
    u32 gfdFadeFarDistance; ///< 0x25A8
    u32 gfdEnvironmentParam; ///< 0x25AC
    u8 pad25B0[4]; ///< 0x25B0
    u32 gfdEnvironmentFogParamA; ///< 0x25B4
    u32 unk25B8; ///< 0x25B8
    u32 gfdEnvironmentSceneCurrent; ///< 0x25BC
    u32 unk25C0; ///< 0x25C0
    u32 gfdEnvironmentFogParamB; ///< 0x25C4
    u32 unk25C8; ///< 0x25C8
    u8 pad25CC[100]; ///< 0x25CC
    void *gfdRippleFlareParams; ///< 0x2630
    void *gfdRippleFlareState; ///< 0x2638
    u8 pad2640[1096]; ///< 0x2640
    void *gfdRenderPreTaskBuffer; ///< 0x2A88
    u8 pad2A90[8]; ///< 0x2A90
    void *gfdRenderBufferPtr; ///< 0x2A98
    u8 pad2AA0[8]; ///< 0x2AA0
    gfdMesh *gfdMeshHead; ///< 0x2AA8
    gfdMesh *gfdMeshPending; ///< 0x2AB0
    void *gfdEffectBuffer; ///< 0x2AB8
    u32 gfdEffectBufferCount; ///< 0x2AC0
    u8 pad2AC4[4]; ///< 0x2AC4
    gfdLight *gfdEPLGlobalLight; ///< 0x2AC8
    u32 gfdEPLGlobalLightSaveA; ///< 0x2AD0
    u32 gfdEPLGlobalLightSaveB; ///< 0x2AD4
    u32 gfdEPLGlobalLightSaveC; ///< 0x2AD8
    u32 gfdEPLGlobalLightSaveD; ///< 0x2ADC
    u32 gfdEPLGlobalLightSaveE; ///< 0x2AE0
    u32 gfdEPLGlobalLightSaveF; ///< 0x2AE4
    u32 gfdEPLGlobalLightSaveG; ///< 0x2AE8
    u32 gfdEPLGlobalLightSaveH; ///< 0x2AEC
    u32 gfdEPLGlobalLightSaveI; ///< 0x2AF0
    u32 gfdEPLGlobalLightSaveJ; ///< 0x2AF4
    u32 gfdEPLGlobalLightSaveK; ///< 0x2AF8
    u32 gfdEPLGlobalLightSaveL; ///< 0x2AFC
    u32 gfdEPLGlobalLightSaveM; ///< 0x2B00
    u32 gfdEPLGlobalLightSaveN; ///< 0x2B04
    u32 gfdEPLGlobalLightSaveO; ///< 0x2B08
    u8 pad2B0C[20]; ///< 0x2B0C
    u32 gfdResolutionSyncFlag; ///< 0x2B20
    f32 gfdRenderResolutionWidth; ///< 0x2B24
    u8 pad2B28[4]; ///< 0x2B28
    f32 gfdRenderResolutionScale; ///< 0x2B2C
    u32 gfdDeviceRenderMode; ///< 0x2B30
    u32 gfdJobDefaultId; ///< 0x2B34
    u8 pad2B38[8]; ///< 0x2B38
    u32 gfdDeviceRenderPostEffectSize; ///< 0x2B40
    f32 gfdDeviceRenderGammaMode; ///< 0x2B44
    u8 pad2B48[20]; ///< 0x2B48
    u32 gfdDeviceRenderSizeWork; ///< 0x2B5C
    u32 unk2B60; ///< 0x2B60
    u32 gfdDeviceRenderSizeCurrent; ///< 0x2B64
    u32 unk2B68; ///< 0x2B68
    u32 gfdDeviceRenderSizeLast; ///< 0x2B6C
    u32 unk2B70; ///< 0x2B70
    u32 gfdDeviceRenderSizeRequest; ///< 0x2B74
    u32 unk2B78; ///< 0x2B78
    u32 gfdDeviceRenderSizeNext; ///< 0x2B7C
    u32 unk2B80; ///< 0x2B80
    u32 gfdRenderGBufferFlags; ///< 0x2B84
    u8 pad2B88[4]; ///< 0x2B88
    f32 unk2B8C; ///< 0x2B8C
    void *gfdDeviceRenderSetting36; ///< 0x2B90
    void *gfdResetHead; ///< 0x2B98
    void *gfdResetTail; ///< 0x2BA0
    u8 pad2BA8[8]; ///< 0x2BA8
    f32 gfdSamplerStateCache; ///< 0x2BB0
    u8 pad2BB4[4]; ///< 0x2BB4
    f32 gfdShadowPostFlag; ///< 0x2BB8
    u8 pad2BBC[4]; ///< 0x2BBC
    u32 cmpGraphicsTarget; ///< 0x2BC0
    f32 unk2BC4; ///< 0x2BC4
    u8 pad2BC8[8]; ///< 0x2BC8
    void *gfdPhysicsGravityXY; ///< 0x2BD0
    u32 gfdPhysicsGravityZ; ///< 0x2BD8
    u8 pad2BDC[4]; ///< 0x2BDC
    void *gfdShakeOrigin; ///< 0x2BE0
    u32 gfdShakeAmplitude; ///< 0x2BE8
    u8 pad2BEC[4]; ///< 0x2BEC
    void *gfdShakeTarget; ///< 0x2BF0
    u32 gfdShakeSpeed; ///< 0x2BF8
    u8 pad2BFC[4]; ///< 0x2BFC
    void *gfdShakeDirection; ///< 0x2C00
    void *gfdShakeOffset; ///< 0x2C08
    u8 pad2C10[4]; ///< 0x2C10
    f32 gfdShakePeriod; ///< 0x2C14
    f32 gfdShakeScale; ///< 0x2C18
    u8 pad2C1C[4]; ///< 0x2C1C
    u32 gfdFrameCounter; ///< 0x2C20
    u8 pad2C24[4]; ///< 0x2C24
    void *gfdTaskPendingHead; ///< 0x2C28
    void *gfdTaskActiveHead; ///< 0x2C30
    void *gfdTaskPendingTail; ///< 0x2C38
    void *gfdTaskActiveTail; ///< 0x2C40
    void *gfdTaskCursor; ///< 0x2C48
    void *gfdTaskLast; ///< 0x2C50
    void *gfdTaskListTail; ///< 0x2C58
    void *gfdTaskListHead; ///< 0x2C60
    void *gfdTaskDelayedTail; ///< 0x2C68
    u8 pad2C70[16]; ///< 0x2C70
    void *gfdTaskHead; ///< 0x2C80
    u8 pad2C88[8]; ///< 0x2C88
    void *gfdTaskKillTarget; ///< 0x2C90
    u8 pad2C98[40]; ///< 0x2C98
    void *gfdLoadBuf; ///< 0x2CC0
    void *gfdWorkBuf; ///< 0x2CC8
    void *gfdHeapBuf; ///< 0x2CD0
    void *gfdPoolBuf; ///< 0x2CD8
    u32 gfdRandStateX; ///< 0x2CE0
    u32 gfdRandStateY; ///< 0x2CE4
    u32 gfdRandStateZ; ///< 0x2CE8
    u32 gfdRandStateW; ///< 0x2CEC
    void *gfdPadSnapshotPtr; ///< 0x2CF0
    void *gfdPadSnapshotSlot; ///< 0x2CF8
    void *gfdFileRootPath; ///< 0x2D00
    void *gfdFileSubPath; ///< 0x2D08
    void *gfdDirectoryData; ///< 0x2D10
    void *gfdFileBuffer; ///< 0x2D18
    void *gfdFileBufferCache; ///< 0x2D20
    void *gfdFilePathBuffer; ///< 0x2D28
    u8 pad2D30[8]; ///< 0x2D30
    void *gfdDevFileListHead; ///< 0x2D38
    u8 pad2D40[32]; ///< 0x2D40
    void *s_GfdFreeListRoot; ///< 0x2D60
    u8 pad2D68[32]; ///< 0x2D68
    gfdFreeList *gfdChipFreeList; ///< 0x2D88
    gfdFreeList *gfdNodeFreeList; ///< 0x2D90
    u32 gfdNodeFreeListReady; ///< 0x2D98
    u8 pad2D9C[4]; ///< 0x2D9C
    gfdFreeList *gfdTaskFreeList; ///< 0x2DA0
    u32 gfdFreeListBlockSize; ///< 0x2DA8
    u8 pad2DAC[4]; ///< 0x2DAC
    gfdFreeList *gfdDelayedProcFreeList; ///< 0x2DB0
    u32 gfdDelayedProcFreeListCount; ///< 0x2DB8
    u8 pad2DBC[4]; ///< 0x2DBC
    void *gfdDelayedProcHead; ///< 0x2DC0
    void *gfdDelayedProcTail; ///< 0x2DC8
    u8 pad2DD0[32]; ///< 0x2DD0
    u32 gfdSystemBase; ///< 0x2DF0
    u32 gfdDeferredJobList; ///< 0x2DF4
    u32 unk2DF8; ///< 0x2DF8
    u32 gfdPS3ThreadStackSize; ///< 0x2DFC
    void *gfdRenderJobSlot; ///< 0x2E00
    u8 pad2E08[64]; ///< 0x2E08
    gfdFont *gfdFontDefault; ///< 0x2E48
    u64 gfdUIDCounter; ///< 0x2E50
    void *appResrcSysPtr; ///< 0x2E58
    u8 pad2E60[8]; ///< 0x2E60
    void *gfdUserHookContext; ///< 0x2E68
    void *gfdUserHookFlag; ///< 0x2E70
} gfdGlobal;
SIZE_ASSERT(gfdGlobal, 11896);
OFFSET_ASSERT(gfdGlobal, sysFlags, 0);
OFFSET_ASSERT(gfdGlobal, pad1, 1);
OFFSET_ASSERT(gfdGlobal, unk2, 2);
OFFSET_ASSERT(gfdGlobal, pad3, 3);
OFFSET_ASSERT(gfdGlobal, s_gfdRenderFlags, 8);
OFFSET_ASSERT(gfdGlobal, padC, 12);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting21, 48);
OFFSET_ASSERT(gfdGlobal, gfdGameData, 56);
OFFSET_ASSERT(gfdGlobal, pad40, 64);
OFFSET_ASSERT(gfdGlobal, gfdGameRoot, 72);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting22, 80);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting23, 88);
OFFSET_ASSERT(gfdGlobal, pad5C, 92);
OFFSET_ASSERT(gfdGlobal, flags, 96);
OFFSET_ASSERT(gfdGlobal, pad64, 100);
OFFSET_ASSERT(gfdGlobal, gfdBaseFps, 132);
OFFSET_ASSERT(gfdGlobal, pad88, 136);
OFFSET_ASSERT(gfdGlobal, unk89, 137);
OFFSET_ASSERT(gfdGlobal, unk8A, 138);
OFFSET_ASSERT(gfdGlobal, unk8B, 139);
OFFSET_ASSERT(gfdGlobal, pad8C, 140);
OFFSET_ASSERT(gfdGlobal, gfdScenePrimary, 144);
OFFSET_ASSERT(gfdGlobal, gfdSceneSecondary, 152);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderCmdBuffer, 160);
OFFSET_ASSERT(gfdGlobal, gfdTextureListHead, 168);
OFFSET_ASSERT(gfdGlobal, padB0, 176);
OFFSET_ASSERT(gfdGlobal, s_GfdAssetStreamFunc, 208);
OFFSET_ASSERT(gfdGlobal, gfdMaterialArray, 216);
OFFSET_ASSERT(gfdGlobal, gfdMaterialStackSlotA, 224);
OFFSET_ASSERT(gfdGlobal, gfdMaterialStackSlotB, 232);
OFFSET_ASSERT(gfdGlobal, gfdMaterialStackSlotC, 240);
OFFSET_ASSERT(gfdGlobal, gfdMaterialStackSlotD, 248);
OFFSET_ASSERT(gfdGlobal, gfdMaterialStackSlotE, 256);
OFFSET_ASSERT(gfdGlobal, gfdMaterialStackSlotF, 264);
OFFSET_ASSERT(gfdGlobal, gfdMaterialStackSlotG, 272);
OFFSET_ASSERT(gfdGlobal, gfdMaterialStackDepth, 280);
OFFSET_ASSERT(gfdGlobal, pad11C, 284);
OFFSET_ASSERT(gfdGlobal, gfdShaderCacheHead, 2760);
OFFSET_ASSERT(gfdGlobal, padAD0, 2768);
OFFSET_ASSERT(gfdGlobal, s_GfdAssetSystem, 2840);
OFFSET_ASSERT(gfdGlobal, padB20, 2848);
OFFSET_ASSERT(gfdGlobal, gfdStreamFlag, 2880);
OFFSET_ASSERT(gfdGlobal, padB41, 2881);
OFFSET_ASSERT(gfdGlobal, gfdRenderOtBufferCur, 2888);
OFFSET_ASSERT(gfdGlobal, gfdRenderOtBufferNext, 2896);
OFFSET_ASSERT(gfdGlobal, gfdRenderEntryBufferCur, 2904);
OFFSET_ASSERT(gfdGlobal, gfdRenderEntryBufferNext, 2912);
OFFSET_ASSERT(gfdGlobal, gfdRenderOtBuffer, 2920);
OFFSET_ASSERT(gfdGlobal, gfdRenderPacketBufferPtr, 2928);
OFFSET_ASSERT(gfdGlobal, gfdRenderPacketDefault, 2936);
OFFSET_ASSERT(gfdGlobal, padB80, 2944);
OFFSET_ASSERT(gfdGlobal, gfdCrowdUnitEffectTable, 2952);
OFFSET_ASSERT(gfdGlobal, padB90, 2960);
OFFSET_ASSERT(gfdGlobal, gfdRenderEffectFlags, 2964);
OFFSET_ASSERT(gfdGlobal, padB98, 2968);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderResourceHeap, 2984);
OFFSET_ASSERT(gfdGlobal, padBB0, 2992);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting24, 3000);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting25, 3008);
OFFSET_ASSERT(gfdGlobal, padBC8, 3016);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting27, 3024);
OFFSET_ASSERT(gfdGlobal, padBD8, 3032);
OFFSET_ASSERT(gfdGlobal, gfdRenderStateCacheA, 3048);
OFFSET_ASSERT(gfdGlobal, padBF0, 3056);
OFFSET_ASSERT(gfdGlobal, gfdRenderStateCacheB, 3064);
OFFSET_ASSERT(gfdGlobal, padC00, 3072);
OFFSET_ASSERT(gfdGlobal, gfdRenderStateCacheC, 3112);
OFFSET_ASSERT(gfdGlobal, padC30, 3120);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobA, 3832);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobB, 3840);
OFFSET_ASSERT(gfdGlobal, padF08, 3848);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobC, 3856);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobD, 3864);
OFFSET_ASSERT(gfdGlobal, padF20, 3872);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobE, 3880);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobF, 3888);
OFFSET_ASSERT(gfdGlobal, padF38, 3896);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobG, 3904);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobH, 3912);
OFFSET_ASSERT(gfdGlobal, padF50, 3920);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobI, 5512);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobJ, 5520);
OFFSET_ASSERT(gfdGlobal, pad1598, 5528);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobK, 5536);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobL, 5544);
OFFSET_ASSERT(gfdGlobal, pad15B0, 5552);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobM, 6040);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobN, 6048);
OFFSET_ASSERT(gfdGlobal, pad17A8, 6056);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobO, 6064);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobP, 6072);
OFFSET_ASSERT(gfdGlobal, pad17C0, 6080);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobQ, 6208);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobR, 6216);
OFFSET_ASSERT(gfdGlobal, pad1850, 6224);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobS, 6688);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobT, 6696);
OFFSET_ASSERT(gfdGlobal, pad1A30, 6704);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobU, 7048);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinBlobV, 7056);
OFFSET_ASSERT(gfdGlobal, pad1B98, 7064);
OFFSET_ASSERT(gfdGlobal, gfdIm3DG4ShaderVertex, 7344);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexPrim, 7352);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexBase, 7360);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexPostFx, 7368);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexQuad, 7376);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexFilter, 7384);
OFFSET_ASSERT(gfdGlobal, gfdEPLRenderVertexC, 7392);
OFFSET_ASSERT(gfdGlobal, gfdEPLRenderVertexA, 7400);
OFFSET_ASSERT(gfdGlobal, gfdIm3DG4ShaderVertexTex, 7408);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexPrimTex, 7416);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexTexBase, 7424);
OFFSET_ASSERT(gfdGlobal, gfdPostFilterMode4PtrFirst, 7432);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderOpaqueState, 7440);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderAlphaTestState, 7448);
OFFSET_ASSERT(gfdGlobal, pad1D20, 7456);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefA, 7520);
OFFSET_ASSERT(gfdGlobal, pad1D68, 7528);
OFFSET_ASSERT(gfdGlobal, gfdBuiltinShaderHHNeedleA, 7560);
OFFSET_ASSERT(gfdGlobal, gfdDeviceGBufferColor, 7568);
OFFSET_ASSERT(gfdGlobal, gfdDeviceGBufferNormal, 7576);
OFFSET_ASSERT(gfdGlobal, gfdEPLRenderVertexB, 7584);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexSkin, 7592);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexShadow, 7600);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexDebug, 7608);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexOutline, 7616);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexSprite, 7624);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexParticle, 7632);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexSky, 7640);
OFFSET_ASSERT(gfdGlobal, gfdIm2DG4ShaderVertex, 7648);
OFFSET_ASSERT(gfdGlobal, gfdIm2DShaderVertex, 7656);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinA, 7664);
OFFSET_ASSERT(gfdGlobal, pad1DF8, 7672);
OFFSET_ASSERT(gfdGlobal, gfdPostFilterMode3PtrFirst, 7680);
OFFSET_ASSERT(gfdGlobal, gfdPostFilterMode3PtrSecond, 7688);
OFFSET_ASSERT(gfdGlobal, gfdIm2DG4ShaderVertexTex, 7696);
OFFSET_ASSERT(gfdGlobal, gfdIm2DShaderVertexTex, 7704);
OFFSET_ASSERT(gfdGlobal, gfdIm2DShaderVertexAlt, 7712);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexCrowd, 7720);
OFFSET_ASSERT(gfdGlobal, pad1E30, 7728);
OFFSET_ASSERT(gfdGlobal, gfdIm3DG4ShaderFragment, 7736);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentPrim, 7744);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentDefault, 7752);
OFFSET_ASSERT(gfdGlobal, gfdIm3DG4ShaderFragmentTex, 7760);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentPrimTex, 7768);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentTexDefault, 7776);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentFilter, 7784);
OFFSET_ASSERT(gfdGlobal, gfdIm2DG4ShaderProgram, 7792);
OFFSET_ASSERT(gfdGlobal, gfdIm2DShaderProgram, 7800);
OFFSET_ASSERT(gfdGlobal, gfdEPLRenderTrackHandle, 7808);
OFFSET_ASSERT(gfdGlobal, gfdEPLRenderTrackHandleAlt, 7816);
OFFSET_ASSERT(gfdGlobal, gfdEPLRenderHandle, 7824);
OFFSET_ASSERT(gfdGlobal, gfdEPLRenderHandleAlt, 7832);
OFFSET_ASSERT(gfdGlobal, gfdIm3DG4ShaderFragmentAlt, 7840);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentPrimAlt, 7848);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentAlt, 7856);
OFFSET_ASSERT(gfdGlobal, gfdPostFilterMode4PtrSecond, 7864);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinB, 7872);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderZBufferState, 7880);
OFFSET_ASSERT(gfdGlobal, pad1ED0, 7888);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefB, 7920);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefC, 7928);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefD, 7936);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefE, 7944);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefF, 7952);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinC, 7960);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefG, 7968);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefH, 7976);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefI, 7984);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefJ, 7992);
OFFSET_ASSERT(gfdGlobal, gfdHdrStarShaderA, 8000);
OFFSET_ASSERT(gfdGlobal, gfdHdrStarShaderB, 8008);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefK, 8016);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinD, 8024);
OFFSET_ASSERT(gfdGlobal, gfdHdrFilterShaderA, 8032);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinE, 8040);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinF, 8048);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinG, 8056);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectShaderRefL, 8064);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinH, 8072);
OFFSET_ASSERT(gfdGlobal, gfdHdrFilterShaderB, 8080);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinI, 8088);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinJ, 8096);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinK, 8104);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinL, 8112);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinM, 8120);
OFFSET_ASSERT(gfdGlobal, gfdHdrFilterShaderC, 8128);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinN, 8136);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinO, 8144);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinP, 8152);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinQ, 8160);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinR, 8168);
OFFSET_ASSERT(gfdGlobal, gfdHdrFilterShaderD, 8176);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinS, 8184);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinT, 8192);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinU, 8200);
OFFSET_ASSERT(gfdGlobal, pad2010, 8208);
OFFSET_ASSERT(gfdGlobal, gfdPostEffectShaderA, 8216);
OFFSET_ASSERT(gfdGlobal, gfdPostEffectShaderB, 8224);
OFFSET_ASSERT(gfdGlobal, gfdDeviceColorCorrectionData, 8232);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinV, 8240);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinW, 8248);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinX, 8256);
OFFSET_ASSERT(gfdGlobal, gfdOutlineShaderA, 8264);
OFFSET_ASSERT(gfdGlobal, pad2050, 8272);
OFFSET_ASSERT(gfdGlobal, gfdOutlineShaderB, 8280);
OFFSET_ASSERT(gfdGlobal, pad2060, 8288);
OFFSET_ASSERT(gfdGlobal, gfdBuiltinShaderHHNeedleB, 8304);
OFFSET_ASSERT(gfdGlobal, gfdDeviceGBufferDepth, 8312);
OFFSET_ASSERT(gfdGlobal, gfdDeviceGBufferMaterial, 8320);
OFFSET_ASSERT(gfdGlobal, gfdDeviceGBufferAux, 8328);
OFFSET_ASSERT(gfdGlobal, gfdDeviceGBufferLight, 8336);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdShaderA, 8344);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdShaderC, 8352);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdShaderD, 8360);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdShaderF, 8368);
OFFSET_ASSERT(gfdGlobal, pad20B8, 8376);
OFFSET_ASSERT(gfdGlobal, gfdHdrStarShaderC, 8472);
OFFSET_ASSERT(gfdGlobal, gfdHdrStarShaderD, 8480);
OFFSET_ASSERT(gfdGlobal, gfdShaderInputBuffer, 8488);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentSprite, 8496);
OFFSET_ASSERT(gfdGlobal, gfdShaderInputBufferAlt, 8504);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentParticle, 8512);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentShadow, 8520);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentDebug, 8528);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdShaderG, 8536);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdShaderH, 8544);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentOutline, 8552);
OFFSET_ASSERT(gfdGlobal, gfdShaderFragmentSkin, 8560);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdExec06Ptr, 8568);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdExec07Ptr, 8576);
OFFSET_ASSERT(gfdGlobal, gfdPostFilterSlot50Ptr, 8584);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdShaderE, 8592);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdShaderB, 8600);
OFFSET_ASSERT(gfdGlobal, gfdRippleFlareBeginPtr, 8608);
OFFSET_ASSERT(gfdGlobal, pad21A8, 8616);
OFFSET_ASSERT(gfdGlobal, gfdPostEffectShaderC, 8624);
OFFSET_ASSERT(gfdGlobal, pad21B8, 8632);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderHdrTarget, 8648);
OFFSET_ASSERT(gfdGlobal, gfdIm2DShaderState, 8656);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinZ, 8664);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamA, 8672);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamB, 8680);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamC, 8688);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamD, 8696);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamE, 8704);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamF, 8712);
OFFSET_ASSERT(gfdGlobal, pad2210, 8720);
OFFSET_ASSERT(gfdGlobal, gfdPostFilterMode3PtrThird, 8760);
OFFSET_ASSERT(gfdGlobal, gfdPostFilterMode3PtrFourth, 8768);
OFFSET_ASSERT(gfdGlobal, gfdPostFilterMode3PtrFifth, 8776);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdExec08PtrFirst, 8784);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdExec08PtrSecond, 8792);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdExec08PtrThird, 8800);
OFFSET_ASSERT(gfdGlobal, gfdDrawCmdExec09Ptr, 8808);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderDepthCopyTarget, 8816);
OFFSET_ASSERT(gfdGlobal, gfdIm2DRenderShader, 8824);
OFFSET_ASSERT(gfdGlobal, gfdIm2DRenderShaderAlt, 8832);
OFFSET_ASSERT(gfdGlobal, gfdCrowdUnitEffectMaterial, 8840);
OFFSET_ASSERT(gfdGlobal, gfdHdrShaderA, 8848);
OFFSET_ASSERT(gfdGlobal, gfdHdrShaderB, 8856);
OFFSET_ASSERT(gfdGlobal, gfdHdrShaderC, 8864);
OFFSET_ASSERT(gfdGlobal, gfdIm2DNeedleShader, 8872);
OFFSET_ASSERT(gfdGlobal, gfdIm2DNeedleFragment, 8880);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinAA, 8888);
OFFSET_ASSERT(gfdGlobal, pad22C0, 8896);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinAB, 8912);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinAC, 8920);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinAD, 8928);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinAE, 8936);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinAF, 8944);
OFFSET_ASSERT(gfdGlobal, gfdShaderBuiltinAG, 8952);
OFFSET_ASSERT(gfdGlobal, pad2300, 8960);
OFFSET_ASSERT(gfdGlobal, gfdShaderCurVertex, 8976);
OFFSET_ASSERT(gfdGlobal, gfdShaderCurFragment, 8984);
OFFSET_ASSERT(gfdGlobal, pad2320, 8992);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexMaskFlag0, 9016);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexMaskFlag1, 9020);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexMaskFlag2, 9024);
OFFSET_ASSERT(gfdGlobal, gfdShaderVertexMaskTexcoord, 9028);
OFFSET_ASSERT(gfdGlobal, pad2348, 9032);
OFFSET_ASSERT(gfdGlobal, gfdShaderLoading, 9064);
OFFSET_ASSERT(gfdGlobal, pad236C, 9068);
OFFSET_ASSERT(gfdGlobal, gfdShaderCacheThread, 9072);
OFFSET_ASSERT(gfdGlobal, pad2378, 9080);
OFFSET_ASSERT(gfdGlobal, gfdDeviceEffectIndexBuffer0, 9128);
OFFSET_ASSERT(gfdGlobal, gfdDeviceEffectIndexBuffer1, 9136);
OFFSET_ASSERT(gfdGlobal, gfdDeviceEffectIndexBuffer2, 9144);
OFFSET_ASSERT(gfdGlobal, gfdDeviceEffectIndexBuffer3, 9152);
OFFSET_ASSERT(gfdGlobal, gfdDeviceEffectIndexBuffer4, 9160);
OFFSET_ASSERT(gfdGlobal, gfdDeviceEffectIndexBuffer5, 9168);
OFFSET_ASSERT(gfdGlobal, pad23D8, 9176);
OFFSET_ASSERT(gfdGlobal, gfdDefaultTexture, 9192);
OFFSET_ASSERT(gfdGlobal, gfdTextureOutlineFilter, 9200);
OFFSET_ASSERT(gfdGlobal, gfdTextureDebugBlank, 9208);
OFFSET_ASSERT(gfdGlobal, gfdTextureMaterial, 9216);
OFFSET_ASSERT(gfdGlobal, pad2408, 9224);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting28, 9228);
OFFSET_ASSERT(gfdGlobal, pad2410, 9232);
OFFSET_ASSERT(gfdGlobal, gfdEnvSceneState, 9244);
OFFSET_ASSERT(gfdGlobal, pad2420, 9248);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting31, 9252);
OFFSET_ASSERT(gfdGlobal, unk2428, 9256);
OFFSET_ASSERT(gfdGlobal, gfdSceneRenderMode, 9260);
OFFSET_ASSERT(gfdGlobal, gfdEnvSceneCache, 9264);
OFFSET_ASSERT(gfdGlobal, gfdEnvSceneParam, 9272);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting32, 9280);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting33, 9288);
OFFSET_ASSERT(gfdGlobal, gfdRenderSettingCache, 9296);
OFFSET_ASSERT(gfdGlobal, unk2454, 9300);
OFFSET_ASSERT(gfdGlobal, pad2458, 9304);
OFFSET_ASSERT(gfdGlobal, gfdEnvFogMode, 9312);
OFFSET_ASSERT(gfdGlobal, pad2464, 9316);
OFFSET_ASSERT(gfdGlobal, gfdFogRange, 9320);
OFFSET_ASSERT(gfdGlobal, gfdCameraParams, 9328);
OFFSET_ASSERT(gfdGlobal, gfdEnvLightParams, 9336);
OFFSET_ASSERT(gfdGlobal, gfdSceneLightData, 9344);
OFFSET_ASSERT(gfdGlobal, gfdSceneLightCount, 9352);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamG, 9356);
OFFSET_ASSERT(gfdGlobal, unk2490, 9360);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamH, 9364);
OFFSET_ASSERT(gfdGlobal, pad2498, 9368);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamJ, 9372);
OFFSET_ASSERT(gfdGlobal, unk24A0, 9376);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamK, 9380);
OFFSET_ASSERT(gfdGlobal, unk24A8, 9384);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamL, 9388);
OFFSET_ASSERT(gfdGlobal, unk24B0, 9392);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamM, 9396);
OFFSET_ASSERT(gfdGlobal, unk24B8, 9400);
OFFSET_ASSERT(gfdGlobal, pad24BC, 9404);
OFFSET_ASSERT(gfdGlobal, gfdSceneLightOverrideFlags, 9472);
OFFSET_ASSERT(gfdGlobal, pad2508, 9480);
OFFSET_ASSERT(gfdGlobal, gfdRenderFlags, 9516);
OFFSET_ASSERT(gfdGlobal, pad2530, 9520);
OFFSET_ASSERT(gfdGlobal, gfdDofParams, 9532);
OFFSET_ASSERT(gfdGlobal, unk2540, 9536);
OFFSET_ASSERT(gfdGlobal, gfdDofBlend, 9540);
OFFSET_ASSERT(gfdGlobal, unk2548, 9544);
OFFSET_ASSERT(gfdGlobal, gfdDofFocus, 9548);
OFFSET_ASSERT(gfdGlobal, unk2550, 9552);
OFFSET_ASSERT(gfdGlobal, pad2554, 9556);
OFFSET_ASSERT(gfdGlobal, fldPCGameData, 9560);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentStatusCache, 9564);
OFFSET_ASSERT(gfdGlobal, unk2560, 9568);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentStatusBuffer, 9572);
OFFSET_ASSERT(gfdGlobal, unk2568, 9576);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentStatusFlags, 9580);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamC1, 9584);
OFFSET_ASSERT(gfdGlobal, unk2574, 9588);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamD1, 9592);
OFFSET_ASSERT(gfdGlobal, unk257C, 9596);
OFFSET_ASSERT(gfdGlobal, gfdDevicePostEffectParamE1, 9600);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentLightMapCache, 9604);
OFFSET_ASSERT(gfdGlobal, unk2588, 9608);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentLightMapFlags, 9612);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentLightMapMode, 9616);
OFFSET_ASSERT(gfdGlobal, gfdDeviceOutlineState, 9620);
OFFSET_ASSERT(gfdGlobal, gfdOutlineFilter, 9624);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentStatusValue, 9628);
OFFSET_ASSERT(gfdGlobal, unk25A0, 9632);
OFFSET_ASSERT(gfdGlobal, gfdFadeNearDistance, 9636);
OFFSET_ASSERT(gfdGlobal, gfdFadeFarDistance, 9640);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentParam, 9644);
OFFSET_ASSERT(gfdGlobal, pad25B0, 9648);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentFogParamA, 9652);
OFFSET_ASSERT(gfdGlobal, unk25B8, 9656);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentSceneCurrent, 9660);
OFFSET_ASSERT(gfdGlobal, unk25C0, 9664);
OFFSET_ASSERT(gfdGlobal, gfdEnvironmentFogParamB, 9668);
OFFSET_ASSERT(gfdGlobal, unk25C8, 9672);
OFFSET_ASSERT(gfdGlobal, pad25CC, 9676);
OFFSET_ASSERT(gfdGlobal, gfdRippleFlareParams, 9776);
OFFSET_ASSERT(gfdGlobal, gfdRippleFlareState, 9784);
OFFSET_ASSERT(gfdGlobal, pad2640, 9792);
OFFSET_ASSERT(gfdGlobal, gfdRenderPreTaskBuffer, 10888);
OFFSET_ASSERT(gfdGlobal, pad2A90, 10896);
OFFSET_ASSERT(gfdGlobal, gfdRenderBufferPtr, 10904);
OFFSET_ASSERT(gfdGlobal, pad2AA0, 10912);
OFFSET_ASSERT(gfdGlobal, gfdMeshHead, 10920);
OFFSET_ASSERT(gfdGlobal, gfdMeshPending, 10928);
OFFSET_ASSERT(gfdGlobal, gfdEffectBuffer, 10936);
OFFSET_ASSERT(gfdGlobal, gfdEffectBufferCount, 10944);
OFFSET_ASSERT(gfdGlobal, pad2AC4, 10948);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLight, 10952);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveA, 10960);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveB, 10964);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveC, 10968);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveD, 10972);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveE, 10976);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveF, 10980);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveG, 10984);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveH, 10988);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveI, 10992);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveJ, 10996);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveK, 11000);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveL, 11004);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveM, 11008);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveN, 11012);
OFFSET_ASSERT(gfdGlobal, gfdEPLGlobalLightSaveO, 11016);
OFFSET_ASSERT(gfdGlobal, pad2B0C, 11020);
OFFSET_ASSERT(gfdGlobal, gfdResolutionSyncFlag, 11040);
OFFSET_ASSERT(gfdGlobal, gfdRenderResolutionWidth, 11044);
OFFSET_ASSERT(gfdGlobal, pad2B28, 11048);
OFFSET_ASSERT(gfdGlobal, gfdRenderResolutionScale, 11052);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderMode, 11056);
OFFSET_ASSERT(gfdGlobal, gfdJobDefaultId, 11060);
OFFSET_ASSERT(gfdGlobal, pad2B38, 11064);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderPostEffectSize, 11072);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderGammaMode, 11076);
OFFSET_ASSERT(gfdGlobal, pad2B48, 11080);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSizeWork, 11100);
OFFSET_ASSERT(gfdGlobal, unk2B60, 11104);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSizeCurrent, 11108);
OFFSET_ASSERT(gfdGlobal, unk2B68, 11112);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSizeLast, 11116);
OFFSET_ASSERT(gfdGlobal, unk2B70, 11120);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSizeRequest, 11124);
OFFSET_ASSERT(gfdGlobal, unk2B78, 11128);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSizeNext, 11132);
OFFSET_ASSERT(gfdGlobal, unk2B80, 11136);
OFFSET_ASSERT(gfdGlobal, gfdRenderGBufferFlags, 11140);
OFFSET_ASSERT(gfdGlobal, pad2B88, 11144);
OFFSET_ASSERT(gfdGlobal, unk2B8C, 11148);
OFFSET_ASSERT(gfdGlobal, gfdDeviceRenderSetting36, 11152);
OFFSET_ASSERT(gfdGlobal, gfdResetHead, 11160);
OFFSET_ASSERT(gfdGlobal, gfdResetTail, 11168);
OFFSET_ASSERT(gfdGlobal, pad2BA8, 11176);
OFFSET_ASSERT(gfdGlobal, gfdSamplerStateCache, 11184);
OFFSET_ASSERT(gfdGlobal, pad2BB4, 11188);
OFFSET_ASSERT(gfdGlobal, gfdShadowPostFlag, 11192);
OFFSET_ASSERT(gfdGlobal, pad2BBC, 11196);
OFFSET_ASSERT(gfdGlobal, cmpGraphicsTarget, 11200);
OFFSET_ASSERT(gfdGlobal, unk2BC4, 11204);
OFFSET_ASSERT(gfdGlobal, pad2BC8, 11208);
OFFSET_ASSERT(gfdGlobal, gfdPhysicsGravityXY, 11216);
OFFSET_ASSERT(gfdGlobal, gfdPhysicsGravityZ, 11224);
OFFSET_ASSERT(gfdGlobal, pad2BDC, 11228);
OFFSET_ASSERT(gfdGlobal, gfdShakeOrigin, 11232);
OFFSET_ASSERT(gfdGlobal, gfdShakeAmplitude, 11240);
OFFSET_ASSERT(gfdGlobal, pad2BEC, 11244);
OFFSET_ASSERT(gfdGlobal, gfdShakeTarget, 11248);
OFFSET_ASSERT(gfdGlobal, gfdShakeSpeed, 11256);
OFFSET_ASSERT(gfdGlobal, pad2BFC, 11260);
OFFSET_ASSERT(gfdGlobal, gfdShakeDirection, 11264);
OFFSET_ASSERT(gfdGlobal, gfdShakeOffset, 11272);
OFFSET_ASSERT(gfdGlobal, pad2C10, 11280);
OFFSET_ASSERT(gfdGlobal, gfdShakePeriod, 11284);
OFFSET_ASSERT(gfdGlobal, gfdShakeScale, 11288);
OFFSET_ASSERT(gfdGlobal, pad2C1C, 11292);
OFFSET_ASSERT(gfdGlobal, gfdFrameCounter, 11296);
OFFSET_ASSERT(gfdGlobal, pad2C24, 11300);
OFFSET_ASSERT(gfdGlobal, gfdTaskPendingHead, 11304);
OFFSET_ASSERT(gfdGlobal, gfdTaskActiveHead, 11312);
OFFSET_ASSERT(gfdGlobal, gfdTaskPendingTail, 11320);
OFFSET_ASSERT(gfdGlobal, gfdTaskActiveTail, 11328);
OFFSET_ASSERT(gfdGlobal, gfdTaskCursor, 11336);
OFFSET_ASSERT(gfdGlobal, gfdTaskLast, 11344);
OFFSET_ASSERT(gfdGlobal, gfdTaskListTail, 11352);
OFFSET_ASSERT(gfdGlobal, gfdTaskListHead, 11360);
OFFSET_ASSERT(gfdGlobal, gfdTaskDelayedTail, 11368);
OFFSET_ASSERT(gfdGlobal, pad2C70, 11376);
OFFSET_ASSERT(gfdGlobal, gfdTaskHead, 11392);
OFFSET_ASSERT(gfdGlobal, pad2C88, 11400);
OFFSET_ASSERT(gfdGlobal, gfdTaskKillTarget, 11408);
OFFSET_ASSERT(gfdGlobal, pad2C98, 11416);
OFFSET_ASSERT(gfdGlobal, gfdLoadBuf, 11456);
OFFSET_ASSERT(gfdGlobal, gfdWorkBuf, 11464);
OFFSET_ASSERT(gfdGlobal, gfdHeapBuf, 11472);
OFFSET_ASSERT(gfdGlobal, gfdPoolBuf, 11480);
OFFSET_ASSERT(gfdGlobal, gfdRandStateX, 11488);
OFFSET_ASSERT(gfdGlobal, gfdRandStateY, 11492);
OFFSET_ASSERT(gfdGlobal, gfdRandStateZ, 11496);
OFFSET_ASSERT(gfdGlobal, gfdRandStateW, 11500);
OFFSET_ASSERT(gfdGlobal, gfdPadSnapshotPtr, 11504);
OFFSET_ASSERT(gfdGlobal, gfdPadSnapshotSlot, 11512);
OFFSET_ASSERT(gfdGlobal, gfdFileRootPath, 11520);
OFFSET_ASSERT(gfdGlobal, gfdFileSubPath, 11528);
OFFSET_ASSERT(gfdGlobal, gfdDirectoryData, 11536);
OFFSET_ASSERT(gfdGlobal, gfdFileBuffer, 11544);
OFFSET_ASSERT(gfdGlobal, gfdFileBufferCache, 11552);
OFFSET_ASSERT(gfdGlobal, gfdFilePathBuffer, 11560);
OFFSET_ASSERT(gfdGlobal, pad2D30, 11568);
OFFSET_ASSERT(gfdGlobal, gfdDevFileListHead, 11576);
OFFSET_ASSERT(gfdGlobal, pad2D40, 11584);
OFFSET_ASSERT(gfdGlobal, s_GfdFreeListRoot, 11616);
OFFSET_ASSERT(gfdGlobal, pad2D68, 11624);
OFFSET_ASSERT(gfdGlobal, gfdChipFreeList, 11656);
OFFSET_ASSERT(gfdGlobal, gfdNodeFreeList, 11664);
OFFSET_ASSERT(gfdGlobal, gfdNodeFreeListReady, 11672);
OFFSET_ASSERT(gfdGlobal, pad2D9C, 11676);
OFFSET_ASSERT(gfdGlobal, gfdTaskFreeList, 11680);
OFFSET_ASSERT(gfdGlobal, gfdFreeListBlockSize, 11688);
OFFSET_ASSERT(gfdGlobal, pad2DAC, 11692);
OFFSET_ASSERT(gfdGlobal, gfdDelayedProcFreeList, 11696);
OFFSET_ASSERT(gfdGlobal, gfdDelayedProcFreeListCount, 11704);
OFFSET_ASSERT(gfdGlobal, pad2DBC, 11708);
OFFSET_ASSERT(gfdGlobal, gfdDelayedProcHead, 11712);
OFFSET_ASSERT(gfdGlobal, gfdDelayedProcTail, 11720);
OFFSET_ASSERT(gfdGlobal, pad2DD0, 11728);
OFFSET_ASSERT(gfdGlobal, gfdSystemBase, 11760);
OFFSET_ASSERT(gfdGlobal, gfdDeferredJobList, 11764);
OFFSET_ASSERT(gfdGlobal, unk2DF8, 11768);
OFFSET_ASSERT(gfdGlobal, gfdPS3ThreadStackSize, 11772);
OFFSET_ASSERT(gfdGlobal, gfdRenderJobSlot, 11776);
OFFSET_ASSERT(gfdGlobal, pad2E08, 11784);
OFFSET_ASSERT(gfdGlobal, gfdFontDefault, 11848);
OFFSET_ASSERT(gfdGlobal, gfdUIDCounter, 11856);
OFFSET_ASSERT(gfdGlobal, appResrcSysPtr, 11864);
OFFSET_ASSERT(gfdGlobal, pad2E60, 11872);
OFFSET_ASSERT(gfdGlobal, gfdUserHookContext, 11880);
OFFSET_ASSERT(gfdGlobal, gfdUserHookFlag, 11888);

/// Size 0x8.
typedef struct gfdPreviewRef_tag
{
    s64 pVtable; ///< 0x0
} gfdPreviewRef;
SIZE_ASSERT(gfdPreviewRef, 8);
OFFSET_ASSERT(gfdPreviewRef, pVtable, 0);

/// Size 0x3.
typedef struct gfdRGB_tag
{
    u8 r; ///< 0x0
    u8 g; ///< 0x1
    u8 b; ///< 0x2
} gfdRGB;
SIZE_ASSERT(gfdRGB, 3);
OFFSET_ASSERT(gfdRGB, r, 0);
OFFSET_ASSERT(gfdRGB, g, 1);
OFFSET_ASSERT(gfdRGB, b, 2);

/// Size 0x40.
typedef struct gfdRenderCamera_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    s32 posW; ///< 0xC
    s32 dirX; ///< 0x10
    s32 dirY; ///< 0x14
    f32 dirZ; ///< 0x18
    s32 dirW; ///< 0x1C
    s32 upX; ///< 0x20
    s32 upY; ///< 0x24
    f32 upZ; ///< 0x28
    s32 upW; ///< 0x2C
    s32 atX; ///< 0x30
    s32 atY; ///< 0x34
    f32 atZ; ///< 0x38
    s32 atW; ///< 0x3C
} gfdRenderCamera;
SIZE_ASSERT(gfdRenderCamera, 64);
OFFSET_ASSERT(gfdRenderCamera, posX, 0);
OFFSET_ASSERT(gfdRenderCamera, posY, 4);
OFFSET_ASSERT(gfdRenderCamera, posZ, 8);
OFFSET_ASSERT(gfdRenderCamera, posW, 12);
OFFSET_ASSERT(gfdRenderCamera, dirX, 16);
OFFSET_ASSERT(gfdRenderCamera, dirY, 20);
OFFSET_ASSERT(gfdRenderCamera, dirZ, 24);
OFFSET_ASSERT(gfdRenderCamera, dirW, 28);
OFFSET_ASSERT(gfdRenderCamera, upX, 32);
OFFSET_ASSERT(gfdRenderCamera, upY, 36);
OFFSET_ASSERT(gfdRenderCamera, upZ, 40);
OFFSET_ASSERT(gfdRenderCamera, upW, 44);
OFFSET_ASSERT(gfdRenderCamera, atX, 48);
OFFSET_ASSERT(gfdRenderCamera, atY, 52);
OFFSET_ASSERT(gfdRenderCamera, atZ, 56);
OFFSET_ASSERT(gfdRenderCamera, atW, 60);

/// Size 0x18.
typedef struct gfdRenderInitParams_tag
{
    s32 resourcesSize; ///< 0x0
    s32 cmdBufferSize; ///< 0x4
    s32 gpuBufferSize; ///< 0x8
    s32 fpsBase; ///< 0xC
    s32 sysBufferSize; ///< 0x10
    s8 colorR; ///< 0x14
    s8 colorG; ///< 0x15
    s8 colorB; ///< 0x16
    u8 unk17[1]; ///< 0x17
} gfdRenderInitParams;
SIZE_ASSERT(gfdRenderInitParams, 24);
OFFSET_ASSERT(gfdRenderInitParams, resourcesSize, 0);
OFFSET_ASSERT(gfdRenderInitParams, cmdBufferSize, 4);
OFFSET_ASSERT(gfdRenderInitParams, gpuBufferSize, 8);
OFFSET_ASSERT(gfdRenderInitParams, fpsBase, 12);
OFFSET_ASSERT(gfdRenderInitParams, sysBufferSize, 16);
OFFSET_ASSERT(gfdRenderInitParams, colorR, 20);
OFFSET_ASSERT(gfdRenderInitParams, colorG, 21);
OFFSET_ASSERT(gfdRenderInitParams, colorB, 22);
OFFSET_ASSERT(gfdRenderInitParams, unk17, 23);

/// Size 0x40.
typedef struct gfdRenderOt_tag
{
    s64 data; ///< 0x0
    void *preCBData; ///< 0x8
    void *postCBData; ///< 0x10
    void *preCB; ///< 0x18
    void *postCB; ///< 0x20
    gfdRenderOt *next; ///< 0x28
    gfdRenderOt *nextOpt; ///< 0x30
    void *cull; ///< 0x38
} gfdRenderOt;
SIZE_ASSERT(gfdRenderOt, 64);
OFFSET_ASSERT(gfdRenderOt, data, 0);
OFFSET_ASSERT(gfdRenderOt, preCBData, 8);
OFFSET_ASSERT(gfdRenderOt, postCBData, 16);
OFFSET_ASSERT(gfdRenderOt, preCB, 24);
OFFSET_ASSERT(gfdRenderOt, postCB, 32);
OFFSET_ASSERT(gfdRenderOt, next, 40);
OFFSET_ASSERT(gfdRenderOt, nextOpt, 48);
OFFSET_ASSERT(gfdRenderOt, cull, 56);

/// Size 0x10.
typedef struct gfdRenderOutlineParam_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} gfdRenderOutlineParam;
SIZE_ASSERT(gfdRenderOutlineParam, 16);
OFFSET_ASSERT(gfdRenderOutlineParam, unk0, 0);
OFFSET_ASSERT(gfdRenderOutlineParam, unk8, 8);

/// Size 0x220.
typedef struct gfdShaderStateCache_tag
{
    u8 unk0[528]; ///< 0x0
    s32 count; ///< 0x210
    u8 enabled; ///< 0x214
    u8 unk215[3]; ///< 0x215
    s64 key; ///< 0x218
} gfdShaderStateCache;
SIZE_ASSERT(gfdShaderStateCache, 544);
OFFSET_ASSERT(gfdShaderStateCache, unk0, 0);
OFFSET_ASSERT(gfdShaderStateCache, count, 528);
OFFSET_ASSERT(gfdShaderStateCache, enabled, 532);
OFFSET_ASSERT(gfdShaderStateCache, unk215, 533);
OFFSET_ASSERT(gfdShaderStateCache, key, 536);

/// Size 0x10.
typedef struct gfdSurfaceTextureView_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pDrawCmdNode; ///< 0x8
} gfdSurfaceTextureView;
SIZE_ASSERT(gfdSurfaceTextureView, 16);
OFFSET_ASSERT(gfdSurfaceTextureView, unk0, 0);
OFFSET_ASSERT(gfdSurfaceTextureView, pDrawCmdNode, 8);

/// Size 0xC0.
typedef struct gfdTextureDevice_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pVtbl; ///< 0x88
    u8 unk90[40]; ///< 0x90
    s64 pDriverVtbl; ///< 0xB8
} gfdTextureDevice;
SIZE_ASSERT(gfdTextureDevice, 192);
OFFSET_ASSERT(gfdTextureDevice, unk0, 0);
OFFSET_ASSERT(gfdTextureDevice, pVtbl, 136);
OFFSET_ASSERT(gfdTextureDevice, unk90, 144);
OFFSET_ASSERT(gfdTextureDevice, pDriverVtbl, 184);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDeviceRenderPostProcessFilterMode4(gfdDeviceSurfaceTexture *a0, gfdPreviewRef *a1);
void gfdDeviceRenderPostProcessFilterSlot50(gfdDeviceSurfaceTexture *a0, gfdPreviewRef *a1);
void gfdDeviceRenderPostProcessFilterMode3(gfdDeviceSurfaceTexture *a0, gfdPreviewRef *a1);
s64 gfdDeviceRegisterToneMapShaderFlags(void);
#ifdef __cplusplus
s64 gfdDeviceObjectDelete(gfdDeviceShaderVertex *a0);
#else
s64 gfdDeviceObjectDelete(void *a0);
#endif
s64 gfdDevShaderStateGetCachedObject(gfdShaderStateCache *a0, s64 a1);
s64 gfdDevShaderStateBindCachedObject(s64 a1, s64 a2);
s64 gfdDeviceRenderDrawColorQuad(f32 a1, f32 a2, f32 a3, f32 a4);
s32 gfdDevGetPostEffectWidth(void);
s32 gfdDevGetPostEffectHeight(void);
s64 gfdDeviceRenderInitialize(gfdRenderInitParams *a0, u32 *a1);
f32 gfdDeviceRenderGetScreenWidthScale(void);
f32 gfdDeviceRenderGetScreenHeightScale(void);
s64 gfdDeviceGetWidthA(void);
s64 gfdDeviceGetHeight(void);
gfdDeviceRenderCreateTexture_ret_t *gfdDeviceRenderCreateTexture(void *pImage, s32 size, u32 flags);
s64 gfdDeviceRenderSetTextureBiasByPool(gfdDeviceRenderTexture *a0, u8 *a1);
s64 gfdDeviceRenderSetup(s64 a1);
void gfdDeviceRenderSetClearColor(gfdRGB *pRGB);
s64 gfdDeviceRenderRelease(void);
s64 gfdDeviceRenderSetScissor(s64 a1, s64 a2, s64 a3, s64 a4);
void gfdDeviceRenderCapture(gfdDeviceRenderCaptureState *a0, char a1);
s64 gfdDeviceRenderDrawFullscreenSurface(void);
void gfdDeviceRenderSwap(void);
void gfdDeviceRenderSetDrawListMode(s64 a0);
s64 gfdDeviceRenderFrameBegin(s64 a1);
void gfdDeviceRenderSetViewportDefaultState(void);
void gfdDeviceRenderSetCameraConstants(s32 a0);
s64 gfdDeviceRenderPresent(s64 a1);
s32 gfdDeviceRenderFrameSetupTargets(s64 a1);
void gfdDeviceRenderSetCameraMatrixA(gfdRenderCamera *a0);
int32x4_t *gfdDeviceRenderSetTransformWorld(int32x4_t *result);
void gfdDeviceRenderRestoreDefaultTargets(void);
s64 gfdDeviceRenderClearDefault(s64 a1);
void gfdDeviceRenderClearImpl(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 gfdDeviceRenderClearSurface(s64 a1);
s32 gfdDeviceRenderShadowPre(s64 a1);
void gfdDeviceRenderCalcViewMatrix(gfdDeviceRenderMatrix4 *a0, gfdDeviceRenderMatrix4 *a1, gfdDeviceRenderCameraMatrix *a2);
s64 gfdDeviceRenderShadowPost(void);
s32 gfdDeviceRenderShadowBegin(s64 a1, s64 a2);
s64 j_gfdShaderClear(void);
s32 gfdDeviceRenderReturnTrue(void);
void gfdDeviceRenderNop(void);
s32 gfdDeviceRenderReflectionBegin(s64 a1);
s64 gfdDeviceRenderReflectionEnd(s64 a1);
s32 gfdDeviceAvailableDeferredRendering(void);
gfdCmdBuffer *gfdGetCurrentCmdBuffer(void);
s32 gfdDeviceGetWidthB(void);
s32 gfdDeviceRenderGetDisplayHeight(void);
f32 gfdDeviceRenderGetViewportScaleX(void);
f32 gfdDeviceRenderGetViewportScaleY(void);
f32 gfdDeviceRenderGetScreenScaleX(void);
f32 gfdDeviceRenderGetScreenScaleY(void);
s32 gfdDeviceRenderIsScreenScaleEnabled(void);
void gfdDeviceRenderGetClearColor(gfdRGB *pRGB);
void gfdDeviceRenderSetCameraMatrixB(gfdRenderCamera *a0);
s64 *gfdDeviceRenderUploadTransposedMatrix(s64 a0, gfdDeviceRenderUploadMatrix *a1);
void gfdDeviceRenderSetConstantColor(unsigned __int128 *a1);
s64 gfdDeviceRenderCreateIndexBuffer(s64 a1, s64 a2, s64 a3, s64 a4);
void gfdDeviceRenderReleaseIndexBuffer(gfdDeviceRenderBuffer *a0);
void *gfdDeviceRenderCloneIndexBuffer(void *pBuffer);
void *gfdDeviceRenderLockIndexBuffer(gfdDeviceRenderIndexBuffer *a0, u32 flags);
void gfdDeviceRenderUnlockIndexBuffer(void *pIndexBuffer);
u32 gfdDeviceRenderGetVertexStride(u32 fvf, u32 usage);
s32 gfdDeviceRenderBuildVertexFormat(gfdDeviceRenderVertexFormatDesc *a0, gfdDeviceRenderGeometryData *a1, s64 a2);
s64 gfdDeviceRenderCreateVertexBuffer(s64 a1, s64 a2, s64 a3, s64 a4);
void gfdDeviceRenderReleaseVertexBuffer(gfdDeviceRenderVertexBuffer *a0);
void *gfdDeviceRenderCloneVertexBuffer(void *pBuffer);
gfdDeviceRenderLockVertexBuffer_ret_t *gfdDeviceRenderLockVertexBuffer(gfdDeviceVertexBufferInfo *a0, s32 a1);
void gfdDeviceRenderSetFogColor(void);
void gfdDeviceRenderNop1(void);
s32 gfdJobReEnqueue(void *func, gfdJobWork *pWork);
void gfdDeviceRenderTransferImDataToVertexBuffer(gfdDeviceRenderImDataBuffer *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, s64 a6);
void gfdDeviceRenderTransferVertexBufferToImData(gfdDeviceRenderVertexWriteParams *a1, f32 **a2);
void *gfdDeviceRenderCreateSkinBuffer(s32 numVertices, u32 fvf);
void gfdDeviceRenderReleaseSkinBuffer(gfdDeviceRenderGpuBufferRef *a0);
void gfdDeviceRenderTransferImDataToSkinBuffer(gfdDeviceRenderSkinBuffer *a0, s32 a1, s32 a2, s64 a3, u8 *a4);
void gfdDeviceRenderTransferSkinBufferToImData(f32 *a0, s64 *a1, gfdDeviceRenderTransferParams *a2);
void *gfdDeviceRenderCreateBlankTexture(u32 width, u32 height, u32 format, u32 flags);
s64 *gfdDeviceRenderCreateShaderStateCopy(gfdDeviceTextureHandleInfo *a0);
void gfdDeviceRenderReleaseTexture(gfdTextureDevice *a0);
s32 gfdDeviceRenderGetTextureWidth(gfdDeviceRenderTextureInfo *a0);
s32 gfdDeviceRenderGetTextureHeight(gfdDeviceRenderTextureDesc *a0);
s32 gfdDeviceRenderGetTextureMipLevels(gfdDeviceRenderTextureResource *a0);
bool gfdDeviceRenderIsMaterialType8Or9(gfdDeviceRenderMaterialResource *a0);
s64 *gfdDeviceRenderCreateTextureObject(gfdDeviceRenderTextureSource *a0, u32 *a1, s32 a2, s32 a3);
void gfdDeviceRenderReleaseTextureObject(gfdDeviceRenderTextureObject *a0);
void gfdDeviceRenderNop2(void);
s32 gfdDeviceRenderTextureStreamWrite(void);
s32 gfdDeviceRenderGetInstanceImageType(void);
s64 gfdDeviceRenderCreateInstanceImage(void *a0, u32 a1, s32 a2, s64 a3, u32 *a4);
void gfdDeviceRenderReleaseInstanceImage(void *pDevImage);
s64 gfdDeviceRenderPreProcess(void);
s64 gfdDeviceRenderRippleFlareFilteringOtCallback(s64 a1, s64 a2);
s64 gfdDeviceRenderOUTLINEFilteringOtCallback(s64 a1, s64 a2);
s64 gfdDeviceRenderPostProcess(void);
s64 gfdDeviceRenderPostEffectBeginOtCallback(void);
void gfdDeviceRenderFXAAOtCallback(void);
void gfdDeviceRenderFXAAOtPostCallback(void);
s64 gfdDeviceRenderHDRFilteringOtCallback(s64 a1, s64 a2);
void gfdDeviceRenderHDRFilteringOtPostCallback(void);
s64 gfdDeviceRenderColorCorrectionOtCallback(void);
s64 gfdDeviceRenderPostEffectFilteringOtCallback(s64 a1, s64 a2);
void gfdDeviceRenderPostEffectFilteringOtPostCallback(void);
s64 gfdDeviceRenderPostProcessMode3OtCallback(void);
s64 gfdDeviceRenderPostProcessMode4OtCallback(void);
void gfdDeviceRenderDrawListsExecute(s64 a1, s32 a2);
s64 gfdDeviceRenderPostEffectEndOtCallback(void);
s32 gfdDeviceRenderSetState(s32 a0);
s64 gfdDeviceRenderSetStateOPAQUE(s64 a1);
s64 j_gfdDeviceRenderSetStateOPAQUE(s64 a1);
s64 gfdDeviceRenderSetStateSEMITRANS(s64 a1);
s64 gfdDeviceRenderSetStateSemiTransConstA(s64 a1);
s64 gfdDeviceRenderSetStateSemiTransConstB(s64 a1);
s64 gfdDeviceRenderSetStateSemiTransConstC(s64 a1);
s64 gfdDeviceRenderSetStateADDTRANS(s64 a1);
s64 gfdDeviceRenderSetStateSUBTRANS(s64 a1);
s64 gfdDeviceRenderSetStateMODULATETRANS(s64 a1);
s64 gfdDeviceRenderSetStateMODULATE2TRANS(s64 a1);
s64 gfdDeviceRenderSetStateShadowOPAQUE(s64 a1);
s64 gfdDeviceRenderSetStateShadowALPHATEST(s64 a1);
void gfdDeviceRenderSetStateSEMITRANSEx(void);
u8 *gfdDeviceRenderBeginOUTLINE(s64 a0);
void gfdDeviceRenderEndOUTLINE(s64 a1);
s64 gfdDeviceRenderBeginZBuffer(void);
s64 gfdDeviceRenderEndZBuffer(void);
s64 gfdDeviceRenderBeginZBufferP(s64 a1);
s64 gfdDeviceRenderEndZBufferP(void);
s64 gfdDeviceRenderBeginZBufferC(s64 a1);
s64 gfdDeviceRenderEndZBufferC(void);
s64 gfdDeviceRenderBeginGBuffer(void);
s64 gfdDeviceRenderEndGBuffer(s64 a1);
void gfdDeviceRenderCalcSpotLightMatrix(f32 *a0, s32 a1, u8 *a2, gfdDeviceRenderSpotLightParams *a3, f32 *a4, f32 *a5, f32 a6);
void gfdDeviceRenderCalcPointLightMatrix(gfdDeviceRenderPointLightParams *a0, s32 a1, f32 *a2, char a3, f32 a4);
s64 gfdDeviceRenderDrawLightVolume(gfdDeviceRenderLightVolume *a0, char a1);
void gfdDeviceRenderPackLightData(gfdDeviceRenderPackedLight *a0, f32 *a1, gfdDeviceRenderLightSource *a2, f32 *a3);
s64 gfdDeviceRenderUploadLightData(s64 a1, s64 a2, s64 a3);
void gfdDeviceRenderSetLightConstant(u32 a1, s64 a2, unsigned __int128 *a3);
s32 gfdDeviceRenderReturn8(void);
void gfdDeviceRenderSetFullscreenRenderClearColor(gfdRGB *pColor);
void gfdDeviceRenderSetFullscreenRenderClearMode(u8 mode);
s64 gfdDeviceRenderBeginFullscreenRenderTexture(gfdFullscreenTexture *a0);
void gfdDeviceRenderEndFullscreenRenderTexture(gfdFullscreenPassDesc *a0);
void gfdDeviceRenderScene1Setup(void);
void gfdDeviceRenderScene1BeginOtCallback(gfdRenderOt *a0);
void gfdDeviceRenderScene1HDRDecodeAndOutlineOtCallback(gfdRenderOt *a0);
void gfdDeviceRenderScene1FXAAOtCallback(gfdRenderOt *a0);
void gfdDeviceRenderScene1EndOtCallback(gfdRenderOt *a0);
s64 gfdDeviceRenderAllocZeroWord(void);
s64 j_gfdMemFree_22(s64 a1);
f32 gfdDeviceRenderGetFloatField0(gfdDeviceRenderFloat *a0);
void gfdDeviceRenderSetGamma(f32 a1);
s64 gfdDeviceSetRenderSize(s64 a1, s64 a2, s64 a3, s64 a4);
s64 gfdDeviceRenderResizeTargets(void);
void gfdDeviceRenderCreateDepthSurface(gfdDeviceRenderDepthSurface *a0, s32 a1, u32 a2, s32 a3, char a4, char a5);
s64 gfdDeviceRenderLinkSetFloatConstant(s64 a1, f32 a2);
void gfdDeviceRenderSetFloatConstantOtCallback(s64 a1, u32 *a2);
s64 gfdDevHizCreate(void);
void gfdDevHizRelease(gfdTexture ***a1);
s64 gfdDevHizRequestUpdate(s64 handle, s32 frames);
void gfdDeviceRenderDepthCopyOtCallback(s64 a0, gfdDepthCopyWork *a1);
f32 gfdDeviceRenderHeightMapGetHeight(void *a0, u16 a1, u32 a2, u32 a3);
s32 gfdDeviceRenderHeightMapGetCount(void);
void gfdDeviceRenderHeightMapGetSize(void *a0, u16 a1, u32 *a2, u32 *a3);
s64 gfdDevCmdSetDebugMarker(s64 result);
s32 gfdDeviceRenderGetBaseWidth(void);
s32 gfdDeviceRenderGetBaseHeight(void);
s64 gfdTexturePoolListParse(s64 a1, s64 a2);
bool gfdMatchWildcard(u8 *a1, u8 *a2);
extern gfdRenderOutlineParam gfdDeviceRenderBeginOutlineParams HIDDEN;
extern f32 gfdFogModeScaleTable[3] HIDDEN;
extern gfdGlobal *appResrcSysBase HIDDEN;
extern void *gfdDevCmdDeviceTable HIDDEN;
extern gfdCmdBuffer *gfdDeviceRenderCmdBuffer HIDDEN;
extern gfdResources *gfdDeviceRenderResourceHeap HIDDEN;
extern gfdDeviceRenderContext *gfdDeviceRenderSetting24 HIDDEN;
extern gfdDeviceRenderContext *gfdDeviceRenderSetting25 HIDDEN;
extern gfdDeviceRenderContext *gfdDeviceRenderSetting27 HIDDEN;
extern void *gfdPostFilterMode4PtrFirst HIDDEN;
extern void *gfdDeviceRenderOpaqueState HIDDEN;
extern void *gfdDeviceRenderAlphaTestState HIDDEN;
extern void *gfdBuiltinShaderHHNeedleA HIDDEN;
extern void *gfdDeviceGBufferColor HIDDEN;
extern void *gfdDeviceGBufferNormal HIDDEN;
extern void *gfdPostFilterMode3PtrFirst HIDDEN;
extern void *gfdPostFilterMode3PtrSecond HIDDEN;
extern void *gfdShaderFragmentFilter HIDDEN;
extern void *gfdPostFilterMode4PtrSecond HIDDEN;
extern void *gfdDeviceRenderZBufferState HIDDEN;
extern void *gfdDeviceColorCorrectionData HIDDEN;
extern void *gfdBuiltinShaderHHNeedleB HIDDEN;
extern void *gfdDeviceGBufferDepth HIDDEN;
extern void *gfdDeviceGBufferMaterial HIDDEN;
extern void *gfdDeviceGBufferAux HIDDEN;
extern void *gfdDeviceGBufferLight HIDDEN;
extern void *gfdPostFilterSlot50Ptr HIDDEN;
extern void *gfdDeviceRenderHdrTarget HIDDEN;
extern void *gfdPostFilterMode3PtrThird HIDDEN;
extern void *gfdPostFilterMode3PtrFourth HIDDEN;
extern void *gfdPostFilterMode3PtrFifth HIDDEN;
extern void *gfdDeviceRenderDepthCopyTarget HIDDEN;
extern void *gfdShaderCurVertex HIDDEN;
extern void *gfdShaderCurFragment HIDDEN;
extern void *gfdDeviceRenderSetting32 HIDDEN;
extern void *gfdDeviceRenderSetting33 HIDDEN;
extern void *gfdToneMapFlagParamA HIDDEN;
extern gamePostPassParam s_ToneMapPassParam HIDDEN;
extern gamePostPassParam s_DiffType2Param HIDDEN;
extern gamePostPassParam s_ToneMap0Param HIDDEN;
extern gamePostPassParam s_ToneMap1Param HIDDEN;
extern gamePostPassParam s_ToneMap2Param HIDDEN;
extern gamePostPassParam s_ToneMap3Param HIDDEN;
extern gamePostPassParam s_ToneMap4Param HIDDEN;
extern gamePostPassParam s_StarParam HIDDEN;
extern gamePostPassParam s_ColorCollectParam HIDDEN;
extern gamePostPassParam s_OutputDiffusion1Param HIDDEN;
extern gamePostPassParam s_OutputDiffusion2Param HIDDEN;
extern gamePostPassParam s_DiffusionFinalParam HIDDEN;
extern void *gfdToneMapFlagParamB HIDDEN;
extern void *gfdParamTonemap1Value HIDDEN;
extern void *gfdParamTonemap2Value HIDDEN;
extern void *gfdParamTonemap3Value HIDDEN;
extern void *gfdParamTonemap4Value HIDDEN;
extern void *gfdParamStarValue HIDDEN;
extern void *gfdParamColorCollectValue HIDDEN;
extern void *gfdParamOutputDiffusion1Value HIDDEN;
extern void *gfdParamOutputDiffusion2Value HIDDEN;
extern void *gfdParamDiffusionFinalValue HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting46 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting47 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting48 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting49 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceFrameTargetSub HIDDEN;
extern gfdDeviceRenderDepthSurface *gfdDeviceRenderSetting50 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting51 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting52 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting53 HIDDEN;
extern void *gfdDeviceRenderSetting55 HIDDEN;
extern void *gfdDeviceRenderSetting56 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting57 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting58 HIDDEN;
extern gfdDeviceRenderDepthSurface *gfdDeviceRenderSetting59 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderSetting60 HIDDEN;
extern void *gfdDeviceRenderSetting62 HIDDEN;
extern void *gfdDeviceRenderSetting63 HIDDEN;
extern void *gfdDeviceRenderSetting64 HIDDEN;
extern void *gfdDevCmdVertexBufferState HIDDEN;
extern void *gfdDeviceRenderTextureHeap HIDDEN;
extern void *gfdDeviceRenderSetting65 HIDDEN;
extern gfdGpuBuffer *gfdDeviceRenderGpuBuffer HIDDEN;
extern gfdDeviceRenderContext *gfdDevCmdStreamState HIDDEN;
extern gfdDeviceRenderContext *gfdDevicePostEffectWorkBufferA HIDDEN;
extern gfdDeviceRenderContext *gfdDevicePostEffectWorkBufferB HIDDEN;
extern gfdDeviceRenderContext *gfdDeviceRenderSetting67 HIDDEN;
extern gfdDeviceSurfaceTexture *gfdRenderTargetCurrent HIDDEN;
extern gfdDeviceRenderDepthSurface *gfdDepthSurfaceCurrent HIDDEN;
extern gfdDeviceSurfaceTexture *gfdDeviceRenderColorSurface HIDDEN;
extern gfdDeviceRenderDepthSurface *gfdDeviceDepthSurface HIDDEN;
extern void *gfdDeviceRenderSetting68 HIDDEN;
extern void *gfdDevCmdFallbackBuffer HIDDEN;
extern void *gfdDeviceRenderSetting69 HIDDEN;
extern void *gfdDeviceRenderSetting70 HIDDEN;
extern void *gfdPostEffectWork HIDDEN;
extern gfdDeviceSurfaceTexture *gfdReflectionTexture HIDDEN;
extern gfdDeviceRenderDepthSurface *gfdShadowDepthSurfaceA HIDDEN;
extern gfdDeviceRenderDepthSurface *gfdShadowDepthSurfaceB HIDDEN;
extern gfdDeviceRenderDepthSurface *gfdShadowDepthSurfaceC HIDDEN;
extern void *gfdRenderBufferA HIDDEN;
extern void *gfdRenderBufferB HIDDEN;
extern void *gfdDevHizWork HIDDEN;
extern gfdDevCmdConfigTable gfdDevCmdConfig;
#ifdef __cplusplus
}
#endif

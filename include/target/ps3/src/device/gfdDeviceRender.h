#pragma once

#include "types.h"
#include "forward.h"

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
extern u8 *appResrcSysBase HIDDEN;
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

#pragma once

#include "types.h"
#include "forward.h"

struct gfdDepthCopyRefDepthData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdDepthCopyRefDepthData_tag, 16);
OFFSET_ASSERT(gfdDepthCopyRefDepthData_tag, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefDepthData_tag, unk8, 8);

struct gfdDepthCopyRefDepth_tag
{
    gfdDepthCopyRefDepthData_tag *unk0;
};
SIZE_ASSERT(gfdDepthCopyRefDepth_tag, 8);
OFFSET_ASSERT(gfdDepthCopyRefDepth_tag, unk0, 0);

struct gfdDepthCopyRefHizData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdDepthCopyRefHizData_tag, 16);
OFFSET_ASSERT(gfdDepthCopyRefHizData_tag, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefHizData_tag, unk8, 8);

struct gfdDepthCopyRefHiz_tag
{
    gfdDepthCopyRefHizData_tag *unk0;
};
SIZE_ASSERT(gfdDepthCopyRefHiz_tag, 8);
OFFSET_ASSERT(gfdDepthCopyRefHiz_tag, unk0, 0);

struct gfdDepthCopyRefResolveData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdDepthCopyRefResolveData_tag, 16);
OFFSET_ASSERT(gfdDepthCopyRefResolveData_tag, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefResolveData_tag, unk8, 8);

struct gfdDepthCopyRefResolve_tag
{
    gfdDepthCopyRefResolveData_tag *unk0;
};
SIZE_ASSERT(gfdDepthCopyRefResolve_tag, 8);
OFFSET_ASSERT(gfdDepthCopyRefResolve_tag, unk0, 0);

struct gfdDepthCopyRefSourceData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdDepthCopyRefSourceData_tag, 16);
OFFSET_ASSERT(gfdDepthCopyRefSourceData_tag, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefSourceData_tag, unk8, 8);

struct gfdDepthCopyRefSource_tag
{
    gfdDepthCopyRefSourceData_tag *unk0;
};
SIZE_ASSERT(gfdDepthCopyRefSource_tag, 8);
OFFSET_ASSERT(gfdDepthCopyRefSource_tag, unk0, 0);

struct gfdDepthCopyRefStencilData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdDepthCopyRefStencilData_tag, 16);
OFFSET_ASSERT(gfdDepthCopyRefStencilData_tag, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefStencilData_tag, unk8, 8);

struct gfdDepthCopyRefStencil_tag
{
    gfdDepthCopyRefStencilData_tag *unk0;
};
SIZE_ASSERT(gfdDepthCopyRefStencil_tag, 8);
OFFSET_ASSERT(gfdDepthCopyRefStencil_tag, unk0, 0);

struct gfdDepthCopyRefTargetData_tag
{
    u8 unk0[8];
    s64 handle;
};
SIZE_ASSERT(gfdDepthCopyRefTargetData_tag, 16);
OFFSET_ASSERT(gfdDepthCopyRefTargetData_tag, unk0, 0);
OFFSET_ASSERT(gfdDepthCopyRefTargetData_tag, handle, 8);

struct gfdDepthCopyRefTarget_tag
{
    gfdDepthCopyRefTargetData_tag *pData;
};
SIZE_ASSERT(gfdDepthCopyRefTarget_tag, 8);
OFFSET_ASSERT(gfdDepthCopyRefTarget_tag, pData, 0);

struct gfdDepthCopyWork_tag
{
    gfdDepthCopyRefTarget_tag *pTarget;
    gfdDepthCopyRefHiz_tag *pHiz;
    gfdDepthCopyRefSource_tag *pSource;
    gfdDepthCopyRefDepth_tag *pDepth;
    gfdDepthCopyRefStencil_tag *pStencil;
    gfdDepthCopyRefResolve_tag *pResolve;
    u8 unk30[48];
    s32 isEnabled;
    u8 pad_64[4];
};
SIZE_ASSERT(gfdDepthCopyWork_tag, 104);
OFFSET_ASSERT(gfdDepthCopyWork_tag, pTarget, 0);
OFFSET_ASSERT(gfdDepthCopyWork_tag, pHiz, 8);
OFFSET_ASSERT(gfdDepthCopyWork_tag, pSource, 16);
OFFSET_ASSERT(gfdDepthCopyWork_tag, pDepth, 24);
OFFSET_ASSERT(gfdDepthCopyWork_tag, pStencil, 32);
OFFSET_ASSERT(gfdDepthCopyWork_tag, pResolve, 40);
OFFSET_ASSERT(gfdDepthCopyWork_tag, unk30, 48);
OFFSET_ASSERT(gfdDepthCopyWork_tag, isEnabled, 96);

struct gfdDeviceObjectBody_tag
{
    void *pData;
    u8 unk8[8];
    s64 stateBlock;
    s64 unk18;
    s64 unk20;
    s64 unk28;
    s64 unk30;
    s64 unk38;
    s64 unk40;
    s64 unk48;
    s64 unk50;
    s64 unk58;
    s64 unk60;
    s64 unk68;
    s64 unk70;
    s64 unk78;
    s64 unk80;
    s64 unk88;
    s64 unk90;
    s64 unk98;
    s64 unka0;
    s64 unka8;
    s64 unkb0;
    s64 unkb8;
    s64 unkc0;
    s64 unkc8;
    s64 unkd0;
    s64 unkd8;
    s64 unke0;
    s64 unke8;
    s64 unkf0;
    s64 unkf8;
    s64 unk100;
    s64 unk108;
    s64 unk110;
    s64 unk118;
    s64 unk120;
    s64 unk128;
    s64 unk130;
    s64 unk138;
    s64 unk140;
    s64 unk148;
    s64 unk150;
    s64 unk158;
    s64 unk160;
    s64 unk168;
    s64 unk170;
    s64 unk178;
    s64 unk180;
    s64 unk188;
    s64 unk190;
    s64 unk198;
    s64 unk1a0;
    s64 unk1a8;
    s64 unk1b0;
    s64 unk1b8;
    s64 unk1c0;
    s64 unk1c8;
    s64 unk1d0;
    s64 unk1d8;
    s64 unk1e0;
    s64 unk1e8;
    s64 unk1f0;
    s64 unk1f8;
    s64 unk200;
    s64 unk208;
    u8 unk210[8];
    s64 pNext;
};
SIZE_ASSERT(gfdDeviceObjectBody_tag, 544);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, pData, 0);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk8, 8);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, stateBlock, 16);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk18, 24);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk20, 32);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk28, 40);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk30, 48);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk38, 56);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk40, 64);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk48, 72);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk50, 80);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk58, 88);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk60, 96);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk68, 104);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk70, 112);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk78, 120);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk80, 128);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk88, 136);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk90, 144);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk98, 152);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unka0, 160);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unka8, 168);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unkb0, 176);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unkb8, 184);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unkc0, 192);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unkc8, 200);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unkd0, 208);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unkd8, 216);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unke0, 224);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unke8, 232);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unkf0, 240);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unkf8, 248);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk100, 256);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk108, 264);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk110, 272);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk118, 280);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk120, 288);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk128, 296);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk130, 304);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk138, 312);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk140, 320);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk148, 328);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk150, 336);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk158, 344);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk160, 352);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk168, 360);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk170, 368);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk178, 376);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk180, 384);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk188, 392);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk190, 400);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk198, 408);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1a0, 416);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1a8, 424);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1b0, 432);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1b8, 440);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1c0, 448);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1c8, 456);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1d0, 464);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1d8, 472);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1e0, 480);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1e8, 488);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1f0, 496);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk1f8, 504);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk200, 512);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk208, 520);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, unk210, 528);
OFFSET_ASSERT(gfdDeviceObjectBody_tag, pNext, 536);

struct gfdDeviceRenderBuffer_tag
{
    u8 unk0[16];
    s64 pResBuffer;
};
SIZE_ASSERT(gfdDeviceRenderBuffer_tag, 24);
OFFSET_ASSERT(gfdDeviceRenderBuffer_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderBuffer_tag, pResBuffer, 16);

struct gfdDeviceRenderCameraMatrix_tag
{
    u8 unk0[4];
    f32 xAxisY;
    f32 xAxisZ;
    f32 xAxisW;
    f32 yAxisX;
    f32 yAxisY;
    f32 yAxisZ;
    f32 yAxisW;
    f32 zAxisX;
    f32 zAxisY;
    f32 zAxisZ;
    f32 zAxisW;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 posW;
};
SIZE_ASSERT(gfdDeviceRenderCameraMatrix_tag, 64);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, xAxisY, 4);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, xAxisZ, 8);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, xAxisW, 12);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, yAxisX, 16);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, yAxisY, 20);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, yAxisZ, 24);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, yAxisW, 28);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, zAxisX, 32);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, zAxisY, 36);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, zAxisZ, 40);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, zAxisW, 44);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, posX, 48);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, posY, 52);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, posZ, 56);
OFFSET_ASSERT(gfdDeviceRenderCameraMatrix_tag, posW, 60);

struct gfdDeviceRenderCaptureState_tag
{
    u8 unk0[184];
    s64 pExtPair;
};
SIZE_ASSERT(gfdDeviceRenderCaptureState_tag, 192);
OFFSET_ASSERT(gfdDeviceRenderCaptureState_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderCaptureState_tag, pExtPair, 184);

struct gfdDeviceRenderCreateTexture_ret_t
{
    u8 unk0[32];
    s64 unk20;
    u8 unk28[96];
    gfdDeviceRenderCreateTexture_ret_t_88_t *unk88;
};
SIZE_ASSERT(gfdDeviceRenderCreateTexture_ret_t, 144);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t, unk20, 32);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t, unk28, 40);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t, unk88, 136);

struct gfdDeviceRenderCreateTexture_ret_t_88_t
{
    gfdDeviceRenderCreateTexture_ret_t_88_t_0_t *unk0;
};
SIZE_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t, 8);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t, unk0, 0);

struct gfdDeviceRenderCreateTexture_ret_t_88_t_0_t
{
    u8 unk0[48];
    s64 unk30;
};
SIZE_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t_0_t, 56);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderCreateTexture_ret_t_88_t_0_t, unk30, 48);

struct gfdDeviceRenderFloat_tag
{
    f32 value;
};
SIZE_ASSERT(gfdDeviceRenderFloat_tag, 4);
OFFSET_ASSERT(gfdDeviceRenderFloat_tag, value, 0);

struct gfdDeviceRenderGeometryData_tag
{
    u8 unk0[28];
    s32 vertexOffset;
    u8 unk20[28];
    s32 indexOffset;
    s32 unk40;
    s32 vertexStride;
    u8 unk48[3];
    u8 usageFlags;
    s32 vertexFormat;
    u8 unk50[24];
};
SIZE_ASSERT(gfdDeviceRenderGeometryData_tag, 104);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, vertexOffset, 28);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, unk20, 32);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, indexOffset, 60);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, unk40, 64);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, vertexStride, 68);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, unk48, 72);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, usageFlags, 75);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, vertexFormat, 76);
OFFSET_ASSERT(gfdDeviceRenderGeometryData_tag, unk50, 80);

struct gfdDeviceRenderGpuBufferRef_tag
{
    u8 unk0[8];
    s64 pGpuBuffer;
};
SIZE_ASSERT(gfdDeviceRenderGpuBufferRef_tag, 16);
OFFSET_ASSERT(gfdDeviceRenderGpuBufferRef_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderGpuBufferRef_tag, pGpuBuffer, 8);

struct gfdDeviceRenderImDataBuffer_tag
{
    s64 pVertices;
    s64 pVertexSource;
    u8 unk10[8];
    s32 vertexCount;
    u8 unk1c[12];
    gfdDeviceRenderImDataHandle_tag *pHandle;
    u8 unk30[28];
    u8 pad_4c[4];
};
SIZE_ASSERT(gfdDeviceRenderImDataBuffer_tag, 80);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer_tag, pVertices, 0);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer_tag, pVertexSource, 8);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer_tag, unk10, 16);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer_tag, vertexCount, 24);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer_tag, unk1c, 28);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer_tag, pHandle, 40);
OFFSET_ASSERT(gfdDeviceRenderImDataBuffer_tag, unk30, 48);

struct gfdDeviceRenderImDataHandle_tag
{
    s64 packedState;
};
SIZE_ASSERT(gfdDeviceRenderImDataHandle_tag, 8);
OFFSET_ASSERT(gfdDeviceRenderImDataHandle_tag, packedState, 0);

struct gfdDeviceRenderIndexBuffer_tag
{
    u8 unk0[16];
    s64 pData;
    u8 unk18[4];
    u8 flags;
    u8 unk1d[3];
    s32 size;
    u8 unk24[4];
};
SIZE_ASSERT(gfdDeviceRenderIndexBuffer_tag, 40);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer_tag, pData, 16);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer_tag, unk18, 24);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer_tag, flags, 28);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer_tag, unk1d, 29);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer_tag, size, 32);
OFFSET_ASSERT(gfdDeviceRenderIndexBuffer_tag, unk24, 36);

struct gfdDeviceRenderLightSource_tag
{
    u8 unk0[32];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk2c[4];
    s64 lightType;
    s32 kindMask;
    u8 unk3c[4];
    s64 texHandle;
    s64 shadowHandle;
    s64 maskHandle;
    s64 cubeHandle;
    s64 lightMapHandle;
    s64 ambientHandle;
    s32 lightIndex;
    s32 spotIndex;
    s32 shadowIndex;
    u8 unk7c[8];
    s32 attenMin;
    s32 attenMax;
    u8 unk8c[4];
    s32 flags;
    u8 pad_94[4];
};
SIZE_ASSERT(gfdDeviceRenderLightSource_tag, 152);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, posX, 32);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, posY, 36);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, posZ, 40);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, unk2c, 44);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, lightType, 48);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, kindMask, 56);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, unk3c, 60);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, texHandle, 64);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, shadowHandle, 72);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, maskHandle, 80);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, cubeHandle, 88);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, lightMapHandle, 96);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, ambientHandle, 104);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, lightIndex, 112);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, spotIndex, 116);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, shadowIndex, 120);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, unk7c, 124);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, attenMin, 132);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, attenMax, 136);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, unk8c, 140);
OFFSET_ASSERT(gfdDeviceRenderLightSource_tag, flags, 144);

struct gfdDeviceRenderLightVolumeGeometry_tag
{
    u8 unk0[16];
    s64 pVertexData;
};
SIZE_ASSERT(gfdDeviceRenderLightVolumeGeometry_tag, 24);
OFFSET_ASSERT(gfdDeviceRenderLightVolumeGeometry_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderLightVolumeGeometry_tag, pVertexData, 16);

struct gfdDeviceRenderLightVolume_tag
{
    u8 unk0[56];
    s32 geomFlags;
    u8 unk3c[20];
    gfdDeviceRenderLightVolumeGeometry_tag *pGeometry;
};
SIZE_ASSERT(gfdDeviceRenderLightVolume_tag, 88);
OFFSET_ASSERT(gfdDeviceRenderLightVolume_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderLightVolume_tag, geomFlags, 56);
OFFSET_ASSERT(gfdDeviceRenderLightVolume_tag, unk3c, 60);
OFFSET_ASSERT(gfdDeviceRenderLightVolume_tag, pGeometry, 80);

struct gfdDeviceRenderLockVertexBuffer_ret_t
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    s32 packedColor;
    f32 normalX;
    f32 normalY;
    f32 normalZ;
    s32 packedNormal;
    f32 tangentX;
    f32 tangentY;
    f32 tangentZ;
    s32 tangentW;
    f32 bitangentX;
    f32 bitangentY;
    f32 bitangentZ;
    s32 boneIndices;
    f32 weight;
    s32 packedUv;
    s32 packedTint;
    s32 packedHalves;
};
SIZE_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, 80);
OFFSET_ASSERT(gfdDeviceRenderLockVertexBuffer_ret_t, unk0, 0);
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

struct gfdDeviceRenderMaterialInfo_tag
{
    u8 unk0[12];
    s32 shadingType;
};
SIZE_ASSERT(gfdDeviceRenderMaterialInfo_tag, 16);
OFFSET_ASSERT(gfdDeviceRenderMaterialInfo_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderMaterialInfo_tag, shadingType, 12);

struct gfdDeviceRenderMaterialResource_tag
{
    u8 unk0[136];
    gfdDeviceRenderMaterialInfo_tag *pInfo;
};
SIZE_ASSERT(gfdDeviceRenderMaterialResource_tag, 144);
OFFSET_ASSERT(gfdDeviceRenderMaterialResource_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderMaterialResource_tag, pInfo, 136);

struct gfdDeviceRenderMatrix4_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(gfdDeviceRenderMatrix4_tag, 64);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m00, 0);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m01, 4);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m02, 8);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m03, 12);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m10, 16);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m11, 20);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m12, 24);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m13, 28);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m20, 32);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m21, 36);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m22, 40);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m23, 44);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m30, 48);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m31, 52);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m32, 56);
OFFSET_ASSERT(gfdDeviceRenderMatrix4_tag, m33, 60);

struct gfdDeviceRenderPackedLight_tag
{
    s64 texHandle;
    s64 shadowHandle;
    s64 maskHandle;
    s64 cubeHandle;
    s64 lightMapHandle;
    s64 ambientHandle;
    s32 lightIndex;
    s32 spotIndex;
    s32 shadowIndex;
    s32 unk3c;
    s32 attenMin;
    s32 attenMax;
    s64 userData;
};
SIZE_ASSERT(gfdDeviceRenderPackedLight_tag, 80);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, texHandle, 0);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, shadowHandle, 8);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, maskHandle, 16);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, cubeHandle, 24);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, lightMapHandle, 32);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, ambientHandle, 40);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, lightIndex, 48);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, spotIndex, 52);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, shadowIndex, 56);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, unk3c, 60);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, attenMin, 64);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, attenMax, 68);
OFFSET_ASSERT(gfdDeviceRenderPackedLight_tag, userData, 72);

struct gfdDeviceRenderPointLightParams_tag
{
    u8 unk0[16];
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 intensity;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 scale;
    f32 distance;
    f32 range;
    s32 attenMin;
    s32 attenMax;
    u8 flags;
    u8 pad_41[3];
};
SIZE_ASSERT(gfdDeviceRenderPointLightParams_tag, 68);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, colorR, 16);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, colorG, 20);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, colorB, 24);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, intensity, 28);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, posX, 32);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, posY, 36);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, posZ, 40);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, scale, 44);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, distance, 48);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, range, 52);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, attenMin, 56);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, attenMax, 60);
OFFSET_ASSERT(gfdDeviceRenderPointLightParams_tag, flags, 64);

struct gfdDeviceRenderSkinBuffer_tag
{
    s64 pOutRecord;
    u8 unk8[8];
    s32 outCount;
    u8 unk14[4];
    s32 stride;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdDeviceRenderSkinBuffer_tag, 32);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer_tag, pOutRecord, 0);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer_tag, unk8, 8);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer_tag, outCount, 16);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer_tag, unk14, 20);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer_tag, stride, 24);
OFFSET_ASSERT(gfdDeviceRenderSkinBuffer_tag, unk1c, 28);

struct gfdDeviceRenderSpotLightParams_tag
{
    u8 unk0[56];
    s32 lightType;
    f32 angle;
};
SIZE_ASSERT(gfdDeviceRenderSpotLightParams_tag, 64);
OFFSET_ASSERT(gfdDeviceRenderSpotLightParams_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderSpotLightParams_tag, lightType, 56);
OFFSET_ASSERT(gfdDeviceRenderSpotLightParams_tag, angle, 60);

struct gfdDeviceRenderTextureDesc_tag
{
    u8 unk0[12];
    s32 format;
};
SIZE_ASSERT(gfdDeviceRenderTextureDesc_tag, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureDesc_tag, format, 12);

struct gfdDeviceRenderTextureInfo_tag
{
    u8 unk0[8];
    s32 flags;
    u8 unkc[4];
};
SIZE_ASSERT(gfdDeviceRenderTextureInfo_tag, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureInfo_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureInfo_tag, flags, 8);
OFFSET_ASSERT(gfdDeviceRenderTextureInfo_tag, unkc, 12);

struct gfdDeviceRenderTextureMipInfo_tag
{
    u8 unk0[20];
    s32 levels;
};
SIZE_ASSERT(gfdDeviceRenderTextureMipInfo_tag, 24);
OFFSET_ASSERT(gfdDeviceRenderTextureMipInfo_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureMipInfo_tag, levels, 20);

struct gfdDeviceRenderTextureObject_tag
{
    u8 unk0[8];
    s64 pBuffer;
    s64 pBufferNext;
    s64 pView;
    s64 pViewNext;
    s64 pSampler;
    s64 pSamplerNext;
    s64 pDevice;
    s64 pFramebuffer;
    s64 pDepthView;
    s64 pResolve;
    s64 pResolveNext;
    s64 pShader;
    s64 pTextureCache;
    s64 pMem;
    s32 handle;
    u8 unk7c[12];
    s64 pObj;
    u8 unk90[40];
    s64 pOwner;
};
SIZE_ASSERT(gfdDeviceRenderTextureObject_tag, 192);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pBuffer, 8);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pBufferNext, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pView, 24);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pViewNext, 32);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pSampler, 40);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pSamplerNext, 48);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pDevice, 56);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pFramebuffer, 64);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pDepthView, 72);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pResolve, 80);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pResolveNext, 88);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pShader, 96);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pTextureCache, 104);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pMem, 112);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, handle, 120);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, unk7c, 124);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pObj, 136);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, unk90, 144);
OFFSET_ASSERT(gfdDeviceRenderTextureObject_tag, pOwner, 184);

struct gfdDeviceRenderTextureResource_tag
{
    u8 unk0[136];
    gfdDeviceRenderTextureMipInfo_tag *pMipInfo;
};
SIZE_ASSERT(gfdDeviceRenderTextureResource_tag, 144);
OFFSET_ASSERT(gfdDeviceRenderTextureResource_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureResource_tag, pMipInfo, 136);

struct gfdDeviceRenderTextureSource_tag
{
    s64 flags;
    s64 pSurface;
    s64 pTexture;
    s64 pDesc;
    s64 pInfo;
    s64 pLayout;
    s64 pPlane;
    s64 pCache;
    s64 pExtra;
    s64 pMemory;
    s64 pState;
    s64 pOwner;
    s64 pLink;
    s64 pBinding;
    s64 pResult;
    s32 slotIndex;
    s32 slotCount;
};
SIZE_ASSERT(gfdDeviceRenderTextureSource_tag, 128);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, flags, 0);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pSurface, 8);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pTexture, 16);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pDesc, 24);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pInfo, 32);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pLayout, 40);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pPlane, 48);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pCache, 56);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pExtra, 64);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pMemory, 72);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pState, 80);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pOwner, 88);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pLink, 96);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pBinding, 104);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, pResult, 112);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, slotIndex, 120);
OFFSET_ASSERT(gfdDeviceRenderTextureSource_tag, slotCount, 124);

struct gfdDeviceRenderTexture_tag
{
    u8 unk0[136];
    s64 pNext;
    u8 unk90[28];
    f32 bias;
};
SIZE_ASSERT(gfdDeviceRenderTexture_tag, 176);
OFFSET_ASSERT(gfdDeviceRenderTexture_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTexture_tag, pNext, 136);
OFFSET_ASSERT(gfdDeviceRenderTexture_tag, unk90, 144);
OFFSET_ASSERT(gfdDeviceRenderTexture_tag, bias, 172);

struct gfdDeviceRenderTransferParams_tag
{
    u8 unk0[40];
    s64 pData;
    u8 unk30[20];
    s32 srcX;
    s32 srcY;
    s32 enabled;
};
SIZE_ASSERT(gfdDeviceRenderTransferParams_tag, 80);
OFFSET_ASSERT(gfdDeviceRenderTransferParams_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderTransferParams_tag, pData, 40);
OFFSET_ASSERT(gfdDeviceRenderTransferParams_tag, unk30, 48);
OFFSET_ASSERT(gfdDeviceRenderTransferParams_tag, srcX, 68);
OFFSET_ASSERT(gfdDeviceRenderTransferParams_tag, srcY, 72);
OFFSET_ASSERT(gfdDeviceRenderTransferParams_tag, enabled, 76);

struct gfdDeviceRenderUploadMatrix_tag
{
    s32 m00;
    s32 m01;
    s32 m02;
    s32 m03;
    s32 m10;
    s32 m11;
    s32 m12;
    s32 m13;
    s32 m20;
    s32 m21;
    s32 m22;
    s32 m23;
    s32 m30;
    s32 m31;
    s32 m32;
    s32 m33;
};
SIZE_ASSERT(gfdDeviceRenderUploadMatrix_tag, 64);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m00, 0);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m01, 4);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m02, 8);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m03, 12);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m10, 16);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m11, 20);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m12, 24);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m13, 28);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m20, 32);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m21, 36);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m22, 40);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m23, 44);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m30, 48);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m31, 52);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m32, 56);
OFFSET_ASSERT(gfdDeviceRenderUploadMatrix_tag, m33, 60);

struct gfdDeviceRenderVertexBuffer_tag
{
    s64 pData;
    s64 pVertexBuffer;
    u8 unk10[16];
    s64 pUserData;
    s64 pIndexBuffer;
    u8 unk30[16];
    s32 refCount;
    u8 unk44[12];
    s64 pDevice;
};
SIZE_ASSERT(gfdDeviceRenderVertexBuffer_tag, 88);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, pData, 0);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, pVertexBuffer, 8);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, unk10, 16);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, pUserData, 32);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, pIndexBuffer, 40);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, unk30, 48);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, refCount, 64);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, unk44, 68);
OFFSET_ASSERT(gfdDeviceRenderVertexBuffer_tag, pDevice, 80);

struct gfdDeviceRenderVertexFormatDesc_tag
{
    void *pAttrs;
    s64 pSlots;
    s64 pBindings;
    s64 pPass;
    s64 pStreams;
    s64 pVertexBufs;
    s64 pIndexBuf;
    s64 pResources;
    s64 pSamplers;
    s64 pTextures;
    s64 pConstants;
    s64 pUniforms;
    s64 pExtraDesc;
    s64 pBlend;
    s64 pDepth;
    s64 pRaster;
    s64 pViewport;
    s64 pScissor;
    s64 pSubpass;
    s64 pFence;
    s64 pCmdList;
    s64 pUser;
    u8 unkb0[16];
};
SIZE_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, 192);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pAttrs, 0);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pSlots, 8);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pBindings, 16);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pPass, 24);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pStreams, 32);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pVertexBufs, 40);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pIndexBuf, 48);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pResources, 56);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pSamplers, 64);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pTextures, 72);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pConstants, 80);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pUniforms, 88);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pExtraDesc, 96);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pBlend, 104);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pDepth, 112);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pRaster, 120);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pViewport, 128);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pScissor, 136);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pSubpass, 144);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pFence, 152);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pCmdList, 160);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, pUser, 168);
OFFSET_ASSERT(gfdDeviceRenderVertexFormatDesc_tag, unkb0, 176);

struct gfdDeviceRenderVertexWriteParams_tag
{
    u8 unk0[4];
    s32 scaleX;
    s32 scaleY;
    u8 unkc[4];
};
SIZE_ASSERT(gfdDeviceRenderVertexWriteParams_tag, 16);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams_tag, scaleX, 4);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams_tag, scaleY, 8);
OFFSET_ASSERT(gfdDeviceRenderVertexWriteParams_tag, unkc, 12);

struct gfdDeviceShaderFragment_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(gfdDeviceShaderFragment_fields, 16);
OFFSET_ASSERT(gfdDeviceShaderFragment_fields, m_unk8, 0);

#ifdef __cplusplus
struct gfdDeviceShaderFragment
{
    gfdDeviceShaderFragment_fields fields;
    virtual ~gfdDeviceShaderFragment();
    gfdDeviceShaderFragment();
};
#else
struct gfdDeviceShaderFragment
{
    gfdDeviceShaderFragment_vtbl *__vftable;
    gfdDeviceShaderFragment_fields fields;
};
#endif
SIZE_ASSERT(gfdDeviceShaderFragment, 24);
OFFSET_ASSERT(gfdDeviceShaderFragment, fields, 8);

struct gfdDeviceShaderFragment_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gfdDeviceShaderFragment_vtbl, 32);
OFFSET_ASSERT(gfdDeviceShaderFragment_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(gfdDeviceShaderFragment_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(gfdDeviceShaderFragment_vtbl, dtor, 16);
OFFSET_ASSERT(gfdDeviceShaderFragment_vtbl, dtor_del, 24);

struct gfdDeviceShaderObject_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(gfdDeviceShaderObject_fields, 16);
OFFSET_ASSERT(gfdDeviceShaderObject_fields, m_unk8, 0);

#ifdef __cplusplus
struct gfdDeviceShaderObject
{
    gfdDeviceShaderObject_fields fields;
    virtual ~gfdDeviceShaderObject();
    gfdDeviceShaderObject();
};
#else
struct gfdDeviceShaderObject
{
    gfdDeviceShaderObject_vtbl *__vftable;
    gfdDeviceShaderObject_fields fields;
};
#endif
SIZE_ASSERT(gfdDeviceShaderObject, 24);
OFFSET_ASSERT(gfdDeviceShaderObject, fields, 8);

struct gfdDeviceShaderObject_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gfdDeviceShaderObject_vtbl, 32);
OFFSET_ASSERT(gfdDeviceShaderObject_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(gfdDeviceShaderObject_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(gfdDeviceShaderObject_vtbl, dtor, 16);
OFFSET_ASSERT(gfdDeviceShaderObject_vtbl, dtor_del, 24);

struct gfdDeviceShaderVertex_fields
{
    u8 m_unk8[536];
};
SIZE_ASSERT(gfdDeviceShaderVertex_fields, 536);
OFFSET_ASSERT(gfdDeviceShaderVertex_fields, m_unk8, 0);

#ifdef __cplusplus
struct gfdDeviceShaderVertex
{
    gfdDeviceShaderVertex_fields fields;
    virtual ~gfdDeviceShaderVertex();
    gfdDeviceShaderVertex();
};
#else
struct gfdDeviceShaderVertex
{
    gfdDeviceShaderVertex_vtbl *__vftable;
    gfdDeviceShaderVertex_fields fields;
};
#endif
SIZE_ASSERT(gfdDeviceShaderVertex, 544);
OFFSET_ASSERT(gfdDeviceShaderVertex, fields, 8);

struct gfdDeviceShaderVertex_vtbl
{
    s64(*CallWithRefHeld)(void);
    s64(*DevReturnZero4)(void);
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gfdDeviceShaderVertex_vtbl, 32);
OFFSET_ASSERT(gfdDeviceShaderVertex_vtbl, CallWithRefHeld, 0);
OFFSET_ASSERT(gfdDeviceShaderVertex_vtbl, DevReturnZero4, 8);
OFFSET_ASSERT(gfdDeviceShaderVertex_vtbl, dtor, 16);
OFFSET_ASSERT(gfdDeviceShaderVertex_vtbl, dtor_del, 24);

struct gfdDeviceSurfaceTexture_tag
{
    gfdSurfaceTextureView_tag *pView;
    s64 pExtPair;
    u8 unk10[4];
    s16 width;
    s16 height;
    u8 unk18[40];
};
SIZE_ASSERT(gfdDeviceSurfaceTexture_tag, 64);
OFFSET_ASSERT(gfdDeviceSurfaceTexture_tag, pView, 0);
OFFSET_ASSERT(gfdDeviceSurfaceTexture_tag, pExtPair, 8);
OFFSET_ASSERT(gfdDeviceSurfaceTexture_tag, unk10, 16);
OFFSET_ASSERT(gfdDeviceSurfaceTexture_tag, width, 20);
OFFSET_ASSERT(gfdDeviceSurfaceTexture_tag, height, 22);
OFFSET_ASSERT(gfdDeviceSurfaceTexture_tag, unk18, 24);

struct gfdDeviceTextureHandleInfo_tag
{
    u8 unk0[136];
    s64 handle;
    u8 unk90[40];
    s64 pHandleData;
};
SIZE_ASSERT(gfdDeviceTextureHandleInfo_tag, 192);
OFFSET_ASSERT(gfdDeviceTextureHandleInfo_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceTextureHandleInfo_tag, handle, 136);
OFFSET_ASSERT(gfdDeviceTextureHandleInfo_tag, unk90, 144);
OFFSET_ASSERT(gfdDeviceTextureHandleInfo_tag, pHandleData, 184);

struct gfdDeviceVertexBufferInfo_tag
{
    u8 unk0[8];
    s64 pBuffer;
    u8 unk10[8];
    s32 stride;
    u8 unk1c[12];
    s64 pLock;
    u8 unk30[24];
    s32 lockFlags;
    u8 unk4c[4];
};
SIZE_ASSERT(gfdDeviceVertexBufferInfo_tag, 80);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, pBuffer, 8);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, unk10, 16);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, stride, 24);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, unk1c, 28);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, pLock, 40);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, unk30, 48);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, lockFlags, 72);
OFFSET_ASSERT(gfdDeviceVertexBufferInfo_tag, unk4c, 76);

struct gfdFullscreenPassDesc_tag
{
    u8 unk0[20];
    s32 mode;
    u8 unk18[112];
    s64 pShader;
};
SIZE_ASSERT(gfdFullscreenPassDesc_tag, 144);
OFFSET_ASSERT(gfdFullscreenPassDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdFullscreenPassDesc_tag, mode, 20);
OFFSET_ASSERT(gfdFullscreenPassDesc_tag, unk18, 24);
OFFSET_ASSERT(gfdFullscreenPassDesc_tag, pShader, 136);

struct gfdFullscreenTexture_tag
{
    u8 unk0[8];
    f32 width;
    f32 height;
    u8 unk10[168];
    s64 pTexture;
};
SIZE_ASSERT(gfdFullscreenTexture_tag, 192);
OFFSET_ASSERT(gfdFullscreenTexture_tag, unk0, 0);
OFFSET_ASSERT(gfdFullscreenTexture_tag, width, 8);
OFFSET_ASSERT(gfdFullscreenTexture_tag, height, 12);
OFFSET_ASSERT(gfdFullscreenTexture_tag, unk10, 16);
OFFSET_ASSERT(gfdFullscreenTexture_tag, pTexture, 184);

struct gfdPreviewRef_tag
{
    s64 pVtable;
};
SIZE_ASSERT(gfdPreviewRef_tag, 8);
OFFSET_ASSERT(gfdPreviewRef_tag, pVtable, 0);

struct gfdRGB_tag
{
    u8 r;
    u8 g;
    u8 b;
};
SIZE_ASSERT(gfdRGB_tag, 3);
OFFSET_ASSERT(gfdRGB_tag, r, 0);
OFFSET_ASSERT(gfdRGB_tag, g, 1);
OFFSET_ASSERT(gfdRGB_tag, b, 2);

struct gfdRenderCamera_tag
{
    s32 posX;
    s32 posY;
    f32 posZ;
    s32 posW;
    s32 dirX;
    s32 dirY;
    f32 dirZ;
    s32 dirW;
    s32 upX;
    s32 upY;
    f32 upZ;
    s32 upW;
    s32 atX;
    s32 atY;
    f32 atZ;
    s32 atW;
};
SIZE_ASSERT(gfdRenderCamera_tag, 64);
OFFSET_ASSERT(gfdRenderCamera_tag, posX, 0);
OFFSET_ASSERT(gfdRenderCamera_tag, posY, 4);
OFFSET_ASSERT(gfdRenderCamera_tag, posZ, 8);
OFFSET_ASSERT(gfdRenderCamera_tag, posW, 12);
OFFSET_ASSERT(gfdRenderCamera_tag, dirX, 16);
OFFSET_ASSERT(gfdRenderCamera_tag, dirY, 20);
OFFSET_ASSERT(gfdRenderCamera_tag, dirZ, 24);
OFFSET_ASSERT(gfdRenderCamera_tag, dirW, 28);
OFFSET_ASSERT(gfdRenderCamera_tag, upX, 32);
OFFSET_ASSERT(gfdRenderCamera_tag, upY, 36);
OFFSET_ASSERT(gfdRenderCamera_tag, upZ, 40);
OFFSET_ASSERT(gfdRenderCamera_tag, upW, 44);
OFFSET_ASSERT(gfdRenderCamera_tag, atX, 48);
OFFSET_ASSERT(gfdRenderCamera_tag, atY, 52);
OFFSET_ASSERT(gfdRenderCamera_tag, atZ, 56);
OFFSET_ASSERT(gfdRenderCamera_tag, atW, 60);

struct gfdRenderInitParams_tag
{
    s32 resourcesSize;
    s32 cmdBufferSize;
    s32 gpuBufferSize;
    s32 fpsBase;
    u8 unk10[8];
};
SIZE_ASSERT(gfdRenderInitParams_tag, 24);
OFFSET_ASSERT(gfdRenderInitParams_tag, resourcesSize, 0);
OFFSET_ASSERT(gfdRenderInitParams_tag, cmdBufferSize, 4);
OFFSET_ASSERT(gfdRenderInitParams_tag, gpuBufferSize, 8);
OFFSET_ASSERT(gfdRenderInitParams_tag, fpsBase, 12);
OFFSET_ASSERT(gfdRenderInitParams_tag, unk10, 16);

struct gfdRenderOt_tag
{
    s64 data;
    void *preCBData;
    void *postCBData;
    void *preCB;
    void *postCB;
    gfdRenderOt_tag *next;
    gfdRenderOt_tag *nextOpt;
    void *cull;
};
SIZE_ASSERT(gfdRenderOt_tag, 64);
OFFSET_ASSERT(gfdRenderOt_tag, data, 0);
OFFSET_ASSERT(gfdRenderOt_tag, preCBData, 8);
OFFSET_ASSERT(gfdRenderOt_tag, postCBData, 16);
OFFSET_ASSERT(gfdRenderOt_tag, preCB, 24);
OFFSET_ASSERT(gfdRenderOt_tag, postCB, 32);
OFFSET_ASSERT(gfdRenderOt_tag, next, 40);
OFFSET_ASSERT(gfdRenderOt_tag, nextOpt, 48);
OFFSET_ASSERT(gfdRenderOt_tag, cull, 56);

struct gfdShaderStateCache_tag
{
    u8 unk0[528];
    s32 count;
    u8 enabled;
    u8 unk215[3];
    s64 key;
};
SIZE_ASSERT(gfdShaderStateCache_tag, 544);
OFFSET_ASSERT(gfdShaderStateCache_tag, unk0, 0);
OFFSET_ASSERT(gfdShaderStateCache_tag, count, 528);
OFFSET_ASSERT(gfdShaderStateCache_tag, enabled, 532);
OFFSET_ASSERT(gfdShaderStateCache_tag, unk215, 533);
OFFSET_ASSERT(gfdShaderStateCache_tag, key, 536);

struct gfdSurfaceTextureView_tag
{
    u8 unk0[8];
    s64 pDrawCmdNode;
};
SIZE_ASSERT(gfdSurfaceTextureView_tag, 16);
OFFSET_ASSERT(gfdSurfaceTextureView_tag, unk0, 0);
OFFSET_ASSERT(gfdSurfaceTextureView_tag, pDrawCmdNode, 8);

struct gfdTextureDevice_tag
{
    u8 unk0[136];
    s64 pVtbl;
    u8 unk90[40];
    s64 pDriverVtbl;
};
SIZE_ASSERT(gfdTextureDevice_tag, 192);
OFFSET_ASSERT(gfdTextureDevice_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureDevice_tag, pVtbl, 136);
OFFSET_ASSERT(gfdTextureDevice_tag, unk90, 144);
OFFSET_ASSERT(gfdTextureDevice_tag, pDriverVtbl, 184);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDeviceRenderPostProcessFilterMode4(gfdDeviceSurfaceTexture_tag *a0, gfdPreviewRef_tag *a1);
void gfdDeviceRenderPostProcessFilterSlot50(gfdDeviceSurfaceTexture_tag *a0, gfdPreviewRef_tag *a1);
void gfdDeviceRenderPostProcessFilterMode3(gfdDeviceSurfaceTexture_tag *a0, gfdPreviewRef_tag *a1);
s64 gfdDeviceRegisterToneMapShaderFlags(void);
s64 gfdDeviceObjectDelete(gfdDeviceShaderVertex *a0);
s64 gfdDevShaderStateGetCachedObject(gfdShaderStateCache_tag *a0, s64 a1);
s64 gfdDevShaderStateBindCachedObject(s64 a1, s64 a1_);
s64 gfdDeviceRenderDrawColorQuad(f32 a1, f32 a1_, f32 a3, f32 a4);
s64 gfdDevGetPostEffectWidth(void);
s64 gfdDevGetPostEffectHeight(void);
s64 gfdDeviceRenderInitialize(gfdRenderInitParams_tag *a0, u32 *a1);
f32 gfdDeviceRenderGetScreenWidthScale(void);
f32 gfdDeviceRenderGetScreenHeightScale(void);
s64 gfdDeviceGetWidthA(void);
s64 gfdDeviceGetHeight(void);
gfdDeviceRenderCreateTexture_ret_t *gfdDeviceRenderCreateTexture(void *pImage, s32 size, u32 flags);
s64 gfdDeviceRenderSetTextureBiasByPool(gfdDeviceRenderTexture_tag *a0, u8 *a1);
s64 gfdDeviceRenderSetup(s64 a1);
void gfdDeviceRenderSetClearColor(gfdRGB_tag *pRGB);
s64 gfdDeviceRenderRelease(void);
s64 gfdDeviceRenderSetScissor(s64 a1, s64 a1_, s64 a3, s64 a4);
void gfdDeviceRenderCapture(gfdDeviceRenderCaptureState_tag *a0, char a1);
s64 gfdDeviceRenderDrawFullscreenSurface(void);
void gfdDeviceRenderSwap(void);
void gfdDeviceRenderSetDrawListMode(s64 a0);
s64 gfdDeviceRenderFrameBegin(s64 a1);
void gfdDeviceRenderSetViewportDefaultState(void);
void gfdDeviceRenderSetCameraConstants(s32 a0);
s64 gfdDeviceRenderPresent(s64 a1);
s64 gfdDeviceRenderFrameSetupTargets(s64 a1);
void gfdDeviceRenderSetCameraMatrixA(gfdRenderCamera_tag *a0);
int32x4_t *gfdDeviceRenderSetTransformWorld(int32x4_t *result);
void gfdDeviceRenderRestoreDefaultTargets(void);
s64 gfdDeviceRenderClearDefault(s64 a1, f64 a1_, f64 a3, f64 a4, f64 a5);
void gfdDeviceRenderClearImpl(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 gfdDeviceRenderClearSurface(s64 a1);
s64 gfdDeviceRenderShadowPre(s64 a1);
void gfdDeviceRenderCalcViewMatrix(gfdDeviceRenderMatrix4_tag *a0, gfdDeviceRenderMatrix4_tag *a1, gfdDeviceRenderCameraMatrix_tag *a2);
s64 gfdDeviceRenderShadowPost(void);
s64 gfdDeviceRenderShadowBegin(s64 a1, s64 a1_);
s64 j_gfdShaderClear(void);
s64 gfdDeviceRenderReturnTrue(void);
void gfdDeviceRenderNop(void);
s64 gfdDeviceRenderReflectionBegin(s64 a1);
s64 gfdDeviceRenderReflectionEnd(s64 a1);
s64 gfdDeviceAvailableDeferredRendering(void);
gfdCmdBuffer_tag *gfdGetCurrentCmdBuffer(void);
s64 gfdDeviceGetWidthB(void);
s64 gfdDeviceRenderGetDisplayHeight(void);
f32 gfdDeviceRenderGetViewportScaleX(void);
f32 gfdDeviceRenderGetViewportScaleY(void);
f32 gfdDeviceRenderGetScreenScaleX(void);
f32 gfdDeviceRenderGetScreenScaleY(void);
s64 gfdDeviceRenderIsScreenScaleEnabled(void);
void gfdDeviceRenderGetClearColor(gfdRGB_tag *pRGB);
void gfdDeviceRenderSetCameraMatrixB(gfdRenderCamera_tag *a0);
s64 *gfdDeviceRenderUploadTransposedMatrix(s64 a0, gfdDeviceRenderUploadMatrix_tag *a1);
void gfdDeviceRenderSetConstantColor(unsigned __int128 *a1);
s64 gfdDeviceRenderCreateIndexBuffer(s64 a1, s64 a1_, s64 a3, s64 a4);
void gfdDeviceRenderReleaseIndexBuffer(gfdDeviceRenderBuffer_tag *a0);
s64 gfdDeviceRenderCloneIndexBuffer(s64 a1);
void *gfdDeviceRenderLockIndexBuffer(gfdDeviceRenderIndexBuffer_tag *a0, u32 flags);
void gfdDeviceRenderUnlockIndexBuffer(void *pIndexBuffer);
u32 gfdDeviceRenderGetVertexStride(u32 fvf, u32 usage);
s64 gfdDeviceRenderBuildVertexFormat(gfdDeviceRenderVertexFormatDesc_tag *a0, gfdDeviceRenderGeometryData_tag *a1, s64 a2);
s64 gfdDeviceRenderCreateVertexBuffer(s64 a1, s64 a1_, s64 a3, s64 a4);
void gfdDeviceRenderReleaseVertexBuffer(gfdDeviceRenderVertexBuffer_tag *a0);
s64 gfdDeviceRenderCloneVertexBuffer(s64 a1);
gfdDeviceRenderLockVertexBuffer_ret_t *gfdDeviceRenderLockVertexBuffer(gfdDeviceVertexBufferInfo_tag *a0, s32 a1);
void gfdDeviceRenderSetFogColor(void);
void gfdDeviceRenderNop1(void);
s64 gfdJobReEnqueue(void *func, gfdJobWork_tag *pWork);
void gfdDeviceRenderTransferImDataToVertexBuffer(gfdDeviceRenderImDataBuffer_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, s64 a6);
void gfdDeviceRenderTransferVertexBufferToImData(gfdDeviceRenderVertexWriteParams_tag *a1, f32 **a1_);
void *gfdDeviceRenderCreateSkinBuffer(s32 numVertices, u32 fvf);
void gfdDeviceRenderReleaseSkinBuffer(gfdDeviceRenderGpuBufferRef_tag *a0);
void gfdDeviceRenderTransferImDataToSkinBuffer(gfdDeviceRenderSkinBuffer_tag *a0, s32 a1, s32 a2, s64 a3, u8 *a4);
void gfdDeviceRenderTransferSkinBufferToImData(f32 *a0, s64 *a1, gfdDeviceRenderTransferParams_tag *a2);
void *gfdDeviceRenderCreateBlankTexture(u32 width, u32 height, u32 format, u32 flags);
s64 *gfdDeviceRenderCreateShaderStateCopy(gfdDeviceTextureHandleInfo_tag *a0);
void gfdDeviceRenderReleaseTexture(gfdTextureDevice_tag *a0);
s32 gfdDeviceRenderGetTextureWidth(gfdDeviceRenderTextureInfo_tag *a0);
s32 gfdDeviceRenderGetTextureHeight(gfdDeviceRenderTextureDesc_tag *a0);
s64 gfdDeviceRenderGetTextureMipLevels(gfdDeviceRenderTextureResource_tag *a0);
bool gfdDeviceRenderIsMaterialType8Or9(gfdDeviceRenderMaterialResource_tag *a0);
s64 *gfdDeviceRenderCreateTextureObject(gfdDeviceRenderTextureSource_tag *a0, u32 *a1, s32 a2, s32 a3);
void gfdDeviceRenderReleaseTextureObject(gfdDeviceRenderTextureObject_tag *a0);
void gfdDeviceRenderNop2(void);
s64 gfdDeviceRenderTextureStreamWrite(void);
s64 gfdDeviceRenderGetInstanceImageType(void);
s64 gfdDeviceRenderCreateInstanceImage(void *a0, u32 a1, s32 a2, s64 a3, u32 *a4);
void gfdDeviceRenderReleaseInstanceImage(void *pDevImage);
s64 gfdDeviceRenderPreProcess(void);
s64 gfdDeviceRenderRippleFlareFilteringOtCallback(s64 a1, s64 a1_);
s64 gfdDeviceRenderOUTLINEFilteringOtCallback(s64 a1, s64 a1_);
s64 gfdDeviceRenderPostProcess(void);
s64 gfdDeviceRenderPostEffectBeginOtCallback(void);
void gfdDeviceRenderFXAAOtCallback(void);
void gfdDeviceRenderFXAAOtPostCallback(void);
s64 gfdDeviceRenderHDRFilteringOtCallback(s64 a1, s64 a1_);
void gfdDeviceRenderHDRFilteringOtPostCallback(void);
s64 gfdDeviceRenderColorCorrectionOtCallback(void);
s64 gfdDeviceRenderPostEffectFilteringOtCallback(void);
void gfdDeviceRenderPostEffectFilteringOtPostCallback(void);
s64 gfdDeviceRenderPostProcessMode3OtCallback(void);
s64 gfdDeviceRenderPostProcessMode4OtCallback(void);
void gfdDeviceRenderDrawListsExecute(s64 a1, s32 a1_);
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
void gfdDeviceRenderCalcSpotLightMatrix(f32 *a0, s32 a1, u8 *a2, gfdDeviceRenderSpotLightParams_tag *a3, f32 *a4, f32 *a5, f32 a6);
void gfdDeviceRenderCalcPointLightMatrix(gfdDeviceRenderPointLightParams_tag *a0, s32 a1, f32 *a2, char a3, f32 a4);
s64 gfdDeviceRenderDrawLightVolume(gfdDeviceRenderLightVolume_tag *a0, char a1);
void gfdDeviceRenderPackLightData(gfdDeviceRenderPackedLight_tag *a0, f32 *a1, gfdDeviceRenderLightSource_tag *a2, f32 *a3);
s64 gfdDeviceRenderUploadLightData(s64 a1, s64 a1_, s64 a3);
void gfdDeviceRenderSetLightConstant(u32 a1, s64 a1_, unsigned __int128 *a3);
s64 gfdDeviceRenderReturn8(void);
void gfdDeviceRenderSetFullscreenRenderClearColor(gfdRGB_tag *pColor);
void gfdDeviceRenderSetFullscreenRenderClearMode(u8 mode);
s64 gfdDeviceRenderBeginFullscreenRenderTexture(gfdFullscreenTexture_tag *a0);
void gfdDeviceRenderEndFullscreenRenderTexture(gfdFullscreenPassDesc_tag *a0);
void gfdDeviceRenderScene1Setup(void);
void gfdDeviceRenderScene1BeginOtCallback(gfdRenderOt_tag *a0);
void gfdDeviceRenderScene1HDRDecodeAndOutlineOtCallback(gfdRenderOt_tag *a0);
void gfdDeviceRenderScene1FXAAOtCallback(gfdRenderOt_tag *a0);
void gfdDeviceRenderScene1EndOtCallback(gfdRenderOt_tag *a0);
s64 gfdDeviceRenderAllocZeroWord(void);
s64 j_gfdMemFree_22(s64 a1);
f32 gfdDeviceRenderGetFloatField0(gfdDeviceRenderFloat_tag *a0);
void gfdDeviceRenderSetGamma(f32 a1);
s64 gfdDeviceSetRenderSize(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 gfdDeviceRenderResizeTargets(void);
void gfdDeviceRenderCreateDepthSurface(gfdDeviceRenderDepthSurface_tag *a0, s32 a1, u32 a2, s32 a3, char a4, char a5);
s64 gfdDeviceRenderLinkSetFloatConstant(s64 a1, f32 a1_);
void gfdDeviceRenderSetFloatConstantOtCallback(s64 a1, u32 *a1_);
s64 gfdDevHizCreate(void);
void gfdDevHizRelease(gfdTexture_tag ***a1);
s64 gfdDevHizRequestUpdate(s64 a1);
void gfdDeviceRenderDepthCopyOtCallback(s64 a0, gfdDepthCopyWork_tag *a1);
f32 gfdDeviceRenderHeightMapGetHeight(void *a0, u16 a1, u32 a2, u32 a3);
s64 gfdDeviceRenderHeightMapGetCount(void);
void gfdDeviceRenderHeightMapGetSize(void *a0, u16 a1, u32 *a2, u32 *a3);
s64 gfdDeviceRenderGetBaseWidth(void);
s64 gfdDeviceRenderGetBaseHeight(void);
s64 gfdTexturePoolListParse(s64 a1, s64 a1_);
bool gfdMatchWildcard(u8 *a1, u8 *a1_);
#ifdef __cplusplus
}
#endif

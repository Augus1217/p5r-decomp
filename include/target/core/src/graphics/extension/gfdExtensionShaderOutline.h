#pragma once

#include "types.h"
#include "forward.h"

struct gfdExtensionShaderOutlineData_tag
{
    u8 unk0[40];
    f32 thickness;
    f32 miterLimit;
    u8 unk30[16];
    f32 shadowX;
    f32 shadowY;
    s32 flags;
    u8 unk4c[4];
};
SIZE_ASSERT(gfdExtensionShaderOutlineData_tag, 80);
OFFSET_ASSERT(gfdExtensionShaderOutlineData_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderOutlineData_tag, thickness, 40);
OFFSET_ASSERT(gfdExtensionShaderOutlineData_tag, miterLimit, 44);
OFFSET_ASSERT(gfdExtensionShaderOutlineData_tag, unk30, 48);
OFFSET_ASSERT(gfdExtensionShaderOutlineData_tag, shadowX, 64);
OFFSET_ASSERT(gfdExtensionShaderOutlineData_tag, shadowY, 68);
OFFSET_ASSERT(gfdExtensionShaderOutlineData_tag, flags, 72);
OFFSET_ASSERT(gfdExtensionShaderOutlineData_tag, unk4c, 76);

struct gfdExtensionShaderOutlineDesc_tag
{
    u8 unk0[24];
    s32 mode;
    s32 color;
    s32 width;
    s32 alpha;
    s32 depthBias;
    s32 blend;
    s32 fill;
    s32 stencil;
    s32 layer;
    s32 priority;
    s32 passCount;
    s32 passIndex;
    s32 queue;
};
SIZE_ASSERT(gfdExtensionShaderOutlineDesc_tag, 76);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, mode, 24);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, color, 28);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, width, 32);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, alpha, 36);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, depthBias, 40);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, blend, 44);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, fill, 48);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, stencil, 52);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, layer, 56);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, priority, 60);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, passCount, 64);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, passIndex, 68);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc_tag, queue, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdExtensionShaderOutlineRelease_0(s64 a1);
u32 *gfdExtensionShaderOutlineCreate_0(gfdExtensionShaderOutlineDesc_tag *a0, u32 a1, char *a2, u32 a3);
void *gfdExtensionShaderOutlineStreamRead_0(gfdStream_tag *pStream);
s64 gfdExtensionShaderOutlineStreamWrite_0(gfdStream_tag *a0, gfdExtensionShaderOutlineData_tag *a1);
#ifdef __cplusplus
}
#endif

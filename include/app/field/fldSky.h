#pragma once

#include "types.h"
#include "forward.h"

struct fldSkyGrid_tag
{
    u8 unk0[16];
    s64 pColors;
    s32 curIndex;
    u8 unk1c[4];
    s32 blendMode;
    f32 alpha;
};
SIZE_ASSERT(fldSkyGrid_tag, 40);
OFFSET_ASSERT(fldSkyGrid_tag, unk0, 0);
OFFSET_ASSERT(fldSkyGrid_tag, pColors, 16);
OFFSET_ASSERT(fldSkyGrid_tag, curIndex, 24);
OFFSET_ASSERT(fldSkyGrid_tag, unk1c, 28);
OFFSET_ASSERT(fldSkyGrid_tag, blendMode, 32);
OFFSET_ASSERT(fldSkyGrid_tag, alpha, 36);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSkyUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldSkyShutdown(gfdTask_tag *a0);
s32 fldSkyGetVisible(void);
void fldSkySetVisible(s32 visible);
u32 fldSkyGetIndex(void);
void fldSkySetIndex(s32 index);
f32 fldSkyGetAlpha(void);
void fldSkySetAlpha(f32 alpha);
u32 fldSkyGetBlendType(void);
void fldSkySetBlendType(u32 a0);
gfdTask_tag *fldSkyFilterInitRead(gfdTask_tag *parent);
s32 fldSkyCheckReady(void);
void filterDrawOT_callback(void *data, fldSkyGrid_tag *a1);
#ifdef __cplusplus
}
#endif

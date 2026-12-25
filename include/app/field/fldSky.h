#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct fldSkyGrid_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pColors; ///< 0x10
    s32 curIndex; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 blendMode; ///< 0x20
    f32 alpha; ///< 0x24
} fldSkyGrid;
SIZE_ASSERT(fldSkyGrid, 40);
OFFSET_ASSERT(fldSkyGrid, unk0, 0);
OFFSET_ASSERT(fldSkyGrid, pColors, 16);
OFFSET_ASSERT(fldSkyGrid, curIndex, 24);
OFFSET_ASSERT(fldSkyGrid, unk1c, 28);
OFFSET_ASSERT(fldSkyGrid, blendMode, 32);
OFFSET_ASSERT(fldSkyGrid, alpha, 36);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSkyUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 fldSkyShutdown(gfdTask *a0) HIDDEN;
s32 fldSkyGetVisible(void);
void fldSkySetVisible(s32 visible);
u32 fldSkyGetIndex(void);
void fldSkySetIndex(s32 index);
f32 fldSkyGetAlpha(void);
void fldSkySetAlpha(f32 alpha);
u32 fldSkyGetBlendType(void);
void fldSkySetBlendType(s32 type);
gfdTask *fldSkyFilterInitRead(gfdTask *parent);
s64 fldSkyCheckReady(void) HIDDEN;
void filterDrawOT_callback(void *data, fldSkyGrid *a1) HIDDEN;
extern gfdTask *fldSkyData HIDDEN;
#ifdef __cplusplus
}
#endif

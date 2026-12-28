#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct fldSkyGrid_tag
{
    u8 unk0[16]; ///< 0x0
    void *pColors; ///< 0x10
    s32 curIndex; ///< 0x18
    s32 blendTypeMax; ///< 0x1C
    s32 blendMode; ///< 0x20
    f32 alpha; ///< 0x24
    u8 visible; ///< 0x28
    u8 unk29[7]; ///< 0x29
} fldSkyGrid;
SIZE_ASSERT(fldSkyGrid, 48);
OFFSET_ASSERT(fldSkyGrid, unk0, 0);
OFFSET_ASSERT(fldSkyGrid, pColors, 16);
OFFSET_ASSERT(fldSkyGrid, curIndex, 24);
OFFSET_ASSERT(fldSkyGrid, blendTypeMax, 28);
OFFSET_ASSERT(fldSkyGrid, blendMode, 32);
OFFSET_ASSERT(fldSkyGrid, alpha, 36);
OFFSET_ASSERT(fldSkyGrid, visible, 40);
OFFSET_ASSERT(fldSkyGrid, unk29, 41);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldSkyUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldSkyShutdown(gfdTask *pTask) HIDDEN;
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

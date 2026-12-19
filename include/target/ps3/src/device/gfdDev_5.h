#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct gfdDisplayMode_tag
{
    s64 format; ///< 0x0
    s64 value; ///< 0x8
    s64 mode; ///< 0x10
} gfdDisplayMode;
SIZE_ASSERT(gfdDisplayMode, 24);
OFFSET_ASSERT(gfdDisplayMode, format, 0);
OFFSET_ASSERT(gfdDisplayMode, value, 8);
OFFSET_ASSERT(gfdDisplayMode, mode, 16);

/// Size 0x18.
typedef struct gfdIdTriple_tag
{
    s64 id; ///< 0x0
    s64 pDesc; ///< 0x8
    s64 pState; ///< 0x10
} gfdIdTriple;
SIZE_ASSERT(gfdIdTriple, 24);
OFFSET_ASSERT(gfdIdTriple, id, 0);
OFFSET_ASSERT(gfdIdTriple, pDesc, 8);
OFFSET_ASSERT(gfdIdTriple, pState, 16);

#ifdef __cplusplus
extern "C" {
#endif
s32 gfdDevReturnZero2(void);
s32 gfdDevReturnZero3(void);
void gfdDevNop4(void);
void gfdDevNop5(void);
void gfdDevInitIdTriple(gfdIdTriple *a1);
void gfdDeviceDisplaySetMode(gfdDisplayMode *a0);
s64 gfdDevReturnZero4(void);
void gfdDevNop6(s64 a0);
s64 gfdDevReturnZero5(void);
s64 gfdDevReturnZero6(void);
#ifdef __cplusplus
}
#endif

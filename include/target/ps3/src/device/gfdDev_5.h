#pragma once

#include "types.h"
#include "forward.h"

struct gfdDisplayMode_tag
{
    u8 unk0[8];
    s64 value;
    s64 mode;
};
SIZE_ASSERT(gfdDisplayMode_tag, 24);
OFFSET_ASSERT(gfdDisplayMode_tag, unk0, 0);
OFFSET_ASSERT(gfdDisplayMode_tag, value, 8);
OFFSET_ASSERT(gfdDisplayMode_tag, mode, 16);

struct gfdIdTriple_tag
{
    u8 unk0[8];
    s64 pDesc;
    s64 pState;
};
SIZE_ASSERT(gfdIdTriple_tag, 24);
OFFSET_ASSERT(gfdIdTriple_tag, unk0, 0);
OFFSET_ASSERT(gfdIdTriple_tag, pDesc, 8);
OFFSET_ASSERT(gfdIdTriple_tag, pState, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDevReturnZero2(void);
s64 gfdDevReturnZero3(void);
void gfdDevNop4(void);
void gfdDevNop5(void);
void gfdDevInitIdTriple(gfdIdTriple_tag *a1);
void gfdDeviceDisplaySetMode(gfdDisplayMode_tag *a0);
s64 gfdDevReturnZero4(void);
void gfdDevNop6(s64 a0);
s64 gfdDevReturnZero5(void);
s64 gfdDevReturnZero6(void);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
class gfdVibrationGraph
{
public:
    virtual ~gfdVibrationGraph();
};
SIZE_ASSERT(gfdVibrationGraph, 8);

extern "C" {
void gfdDevCsNop0(void);
void gfdDevCsNop1(void);
void gfdDevCsNop2(void);
s32 gfdDevCsReturnZero0(void);
void gfdDevCsNop3(void);
const char *gfdDevCsGetEmptyString(void);
s32 gfdDevCsReturnZero1(void);
s32 nxHidIsPadStyle1(u32 a1, bool *a2);
void nxHidControllerSupportThread(utlDecodeJob *a0, s64 a1);
}

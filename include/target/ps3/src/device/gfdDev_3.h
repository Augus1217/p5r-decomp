#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class gfdVibrationGraph
{
public:
    virtual ~gfdVibrationGraph();
};
SIZE_ASSERT(gfdVibrationGraph, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevCsNop0(void);
s64 gfdDevCsNop1(void);
void gfdDevCsNop2(void);
s64 gfdDevCsReturnZero0(void);
void gfdDevCsNop3(void);
s64 gfdDevCsGetEmptyString(void);
s64 gfdDevCsReturnZero1(void);
s64 nxHidIsPadStyle1(u32 a1, bool *a1_);
void nxHidControllerSupportThread(utlDecodeJob *a0, s64 a1);
#ifdef __cplusplus
}
#endif

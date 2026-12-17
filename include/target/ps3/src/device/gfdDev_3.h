#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct gfdVibrationGraph
{
    virtual ~gfdVibrationGraph();
};
#else
struct gfdVibrationGraph
{
    gfdVibrationGraph_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfdVibrationGraph, 8);

struct gfdVibrationGraph_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gfdVibrationGraph_vtbl, 16);
OFFSET_ASSERT(gfdVibrationGraph_vtbl, dtor, 0);
OFFSET_ASSERT(gfdVibrationGraph_vtbl, dtor_del, 8);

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
void nxHidControllerSupportThread(utlDecodeJob_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif

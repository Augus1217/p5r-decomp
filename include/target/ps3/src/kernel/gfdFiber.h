#pragma once

#include "types.h"
#include "forward.h"

struct gfdFiberHandle_tag
{
    u8 unk0[96];
    s64 unk60;
    s64 unk68;
    s64 pUserData;
    s32 status;
    u8 unk7c[4];
    s64 unk80;
    s64 unk88;
};
SIZE_ASSERT(gfdFiberHandle_tag, 144);
OFFSET_ASSERT(gfdFiberHandle_tag, unk0, 0);
OFFSET_ASSERT(gfdFiberHandle_tag, unk60, 96);
OFFSET_ASSERT(gfdFiberHandle_tag, unk68, 104);
OFFSET_ASSERT(gfdFiberHandle_tag, pUserData, 112);
OFFSET_ASSERT(gfdFiberHandle_tag, status, 120);
OFFSET_ASSERT(gfdFiberHandle_tag, unk7c, 124);
OFFSET_ASSERT(gfdFiberHandle_tag, unk80, 128);
OFFSET_ASSERT(gfdFiberHandle_tag, unk88, 136);

struct gfdFiberWorkerArg_tag
{
    u8 unk0[88];
    s32 flags;
    u8 unk5c[4];
    s64 pFunc;
    s64 pArg;
    u8 unk70[8];
    s32 result;
    u8 unk7c[4];
    s64 pCtx;
    gfdFiberWorkerPayload_tag *pPayload;
};
SIZE_ASSERT(gfdFiberWorkerArg_tag, 144);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, unk0, 0);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, flags, 88);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, unk5c, 92);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, pFunc, 96);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, pArg, 104);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, unk70, 112);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, result, 120);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, unk7c, 124);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, pCtx, 128);
OFFSET_ASSERT(gfdFiberWorkerArg_tag, pPayload, 136);

struct gfdFiberWorkerPayload_tag
{
    u8 unk0[128];
    s64 value;
};
SIZE_ASSERT(gfdFiberWorkerPayload_tag, 136);
OFFSET_ASSERT(gfdFiberWorkerPayload_tag, unk0, 0);
OFFSET_ASSERT(gfdFiberWorkerPayload_tag, value, 128);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdFiberCreate(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 gfdFiberWorkerEntry(gfdFiberWorkerArg_tag *a0);
void gfdFiberRelease(gfdFiberHandle_tag *a0);
void gfdFiberJoin(gfdFiberHandle_tag *a0, u32 *a1);
void gfdFiberYield(void);
void gfdFiberListClear(void);
void gfdFiberSchedulerRelease(void);
s64 gfdFiberSchedulerRun(void);
bool fldIsSysFlagSet(void);
s64 nxFsOpenFile(s64 a1, s64 a1_, f64 a3);
void nxFsCloseFile(u64 *a1);
#ifdef __cplusplus
}
#endif

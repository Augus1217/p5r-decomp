#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x90.
typedef struct gfdFiberHandle_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s32(*pFunc)(u64); ///< 0x60
    void *pArg; ///< 0x68
    s64 pUserData; ///< 0x70
    s32 status; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    gfdFiberHandle *pPrev; ///< 0x80
    gfdFiberHandle *pNext; ///< 0x88
} gfdFiberHandle;
SIZE_ASSERT(gfdFiberHandle, 144);
OFFSET_ASSERT(gfdFiberHandle, unk0, 0);
OFFSET_ASSERT(gfdFiberHandle, flags, 88);
OFFSET_ASSERT(gfdFiberHandle, unk5c, 92);
OFFSET_ASSERT(gfdFiberHandle, pFunc, 96);
OFFSET_ASSERT(gfdFiberHandle, pArg, 104);
OFFSET_ASSERT(gfdFiberHandle, pUserData, 112);
OFFSET_ASSERT(gfdFiberHandle, status, 120);
OFFSET_ASSERT(gfdFiberHandle, unk7c, 124);
OFFSET_ASSERT(gfdFiberHandle, pPrev, 128);
OFFSET_ASSERT(gfdFiberHandle, pNext, 136);

/// Size 0x90.
typedef struct gfdFiberWorkerArg_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pFunc; ///< 0x60
    s64 pArg; ///< 0x68
    u8 unk70[8]; ///< 0x70
    s32 result; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s64 pCtx; ///< 0x80
    gfdFiberWorkerPayload *pPayload; ///< 0x88
} gfdFiberWorkerArg;
SIZE_ASSERT(gfdFiberWorkerArg, 144);
OFFSET_ASSERT(gfdFiberWorkerArg, unk0, 0);
OFFSET_ASSERT(gfdFiberWorkerArg, flags, 88);
OFFSET_ASSERT(gfdFiberWorkerArg, unk5c, 92);
OFFSET_ASSERT(gfdFiberWorkerArg, pFunc, 96);
OFFSET_ASSERT(gfdFiberWorkerArg, pArg, 104);
OFFSET_ASSERT(gfdFiberWorkerArg, unk70, 112);
OFFSET_ASSERT(gfdFiberWorkerArg, result, 120);
OFFSET_ASSERT(gfdFiberWorkerArg, unk7c, 124);
OFFSET_ASSERT(gfdFiberWorkerArg, pCtx, 128);
OFFSET_ASSERT(gfdFiberWorkerArg, pPayload, 136);

/// Size 0x88.
typedef struct gfdFiberWorkerPayload_tag
{
    u8 unk0[128]; ///< 0x0
    s64 value; ///< 0x80
} gfdFiberWorkerPayload;
SIZE_ASSERT(gfdFiberWorkerPayload, 136);
OFFSET_ASSERT(gfdFiberWorkerPayload, unk0, 0);
OFFSET_ASSERT(gfdFiberWorkerPayload, value, 128);

#ifdef __cplusplus
extern "C" {
#endif
gfdFiberHandle *gfdFiberCreate(s32(*pFunc)(u64), void *pArg, s32 stackSize);
s64 gfdFiberWorkerEntry(gfdFiberWorkerArg *a0) HIDDEN;
void gfdFiberRelease(gfdFiberHandle *pFiber);
void gfdFiberJoin(gfdFiberHandle *pFiber, u32 *pStatus);
void gfdFiberYield(void);
void gfdFiberListClear(void);
void gfdFiberSchedulerRelease(void);
s64 gfdFiberSchedulerRun(void);
bool fldIsSysFlagSet(void);
s64 nxFsOpenFile(s64 a1, s64 a2);
void nxFsCloseFile(u64 *a1);
extern gfdFiberHandle *gfdFiberListHead HIDDEN;
#ifdef __cplusplus
}
#endif

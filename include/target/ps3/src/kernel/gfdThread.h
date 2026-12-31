#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1F8.
typedef struct gfdThJobCallback_tag
{
    u8 unk0[480]; ///< 0x0
    s64 pRun; ///< 0x1E0
    u8 unk1e8[8]; ///< 0x1E8
    void *pArg; ///< 0x1F0
} gfdThJobCallback;
SIZE_ASSERT(gfdThJobCallback, 504);
OFFSET_ASSERT(gfdThJobCallback, unk0, 0);
OFFSET_ASSERT(gfdThJobCallback, pRun, 480);
OFFSET_ASSERT(gfdThJobCallback, unk1e8, 488);
OFFSET_ASSERT(gfdThJobCallback, pArg, 496);

/// Size 0x200.
typedef struct gfdThreadObject_tag
{
    u8 unk0[504]; ///< 0x0
    s64 pStack; ///< 0x1F8
} gfdThreadObject;
SIZE_ASSERT(gfdThreadObject, 512);
OFFSET_ASSERT(gfdThreadObject, unk0, 0);
OFFSET_ASSERT(gfdThreadObject, pStack, 504);

/// Size 0x1F0.
typedef struct gfdThreadState_tag
{
    u8 unk0[488]; ///< 0x0
    u8 flags; ///< 0x1E8
    u8 unk1e9[7]; ///< 0x1E9
} gfdThreadState;
SIZE_ASSERT(gfdThreadState, 496);
OFFSET_ASSERT(gfdThreadState, unk0, 0);
OFFSET_ASSERT(gfdThreadState, flags, 488);
OFFSET_ASSERT(gfdThreadState, unk1e9, 489);

#ifdef __cplusplus
extern "C" {
#endif
gfdThreadState *gfdThreadCreateEx(void *pEntry, void *pArg, s32 priority, s32 stackSize, s32 type, const char *pName);
s64 gfdThJobRunCallback(gfdThJobCallback *a0) HIDDEN;
void gfdThreadRelease(gfdThreadObject *a0);
void gfdThreadResume(gfdThreadState *a0);
#ifdef __cplusplus
s64 gfdThreadJoin(nn::os::ThreadType *thread);
#else
s64 gfdThreadJoin(void *thread);
#endif
void gfdThreadSetProcessor(gfdThreadState *pThread, u32 coreMask);
void gfdSleep(s32 us);
void gfdYield(void);
s32 gfdIsMainThread(void);
s64 gfdThreadSetMainThread(void);
u8 *gfdScanIdentifier(gameScanner *a0, u8 *a1);
s64 needleXmlScannerDecodeText(gameScanner *a0);
extern const char *needleXmlEntityTableA HIDDEN;
extern void *gfdThreadMainThread HIDDEN;
#ifdef __cplusplus
}
#endif

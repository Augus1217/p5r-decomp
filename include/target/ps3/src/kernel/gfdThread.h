#pragma once

#include "types.h"
#include "forward.h"

struct gfdThJobCallback_tag
{
    u8 unk0[480];
    s64 pRun;
    u8 unk1e8[8];
    s64 pArg;
};
SIZE_ASSERT(gfdThJobCallback_tag, 504);
OFFSET_ASSERT(gfdThJobCallback_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobCallback_tag, pRun, 480);
OFFSET_ASSERT(gfdThJobCallback_tag, unk1e8, 488);
OFFSET_ASSERT(gfdThJobCallback_tag, pArg, 496);

struct gfdThreadObject_tag
{
    u8 unk0[504];
    s64 pStack;
};
SIZE_ASSERT(gfdThreadObject_tag, 512);
OFFSET_ASSERT(gfdThreadObject_tag, unk0, 0);
OFFSET_ASSERT(gfdThreadObject_tag, pStack, 504);

struct gfdThreadState_tag
{
    u8 unk0[488];
    u8 flags;
    u8 unk1e9[7];
};
SIZE_ASSERT(gfdThreadState_tag, 496);
OFFSET_ASSERT(gfdThreadState_tag, unk0, 0);
OFFSET_ASSERT(gfdThreadState_tag, flags, 488);
OFFSET_ASSERT(gfdThreadState_tag, unk1e9, 489);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdThreadCreateEx(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 gfdThJobRunCallback(gfdThJobCallback_tag *a0);
void gfdThreadRelease(gfdThreadObject_tag *a0);
void gfdThreadResume(gfdThreadState_tag *a0);
s64 gfdThreadJoin(void);
s64 gfdThreadSetProcessor(s64 a1, s64 a1_);
void gfdSleep(s32 us);
void gfdYield(void);
s64 gfdIsMainThread(void);
s64 gfdThreadSetMainThread(void);
u8 *gfdScanIdentifier(gameScanner_tag *a0, u8 *a1);
s64 needleXmlScannerDecodeText(gameScanner_tag *a0);
#ifdef __cplusplus
}
#endif

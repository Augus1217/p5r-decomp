#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdMorphTargetHeader_tag
{
    s32 initialX; ///< 0x0
    s32 initialY; ///< 0x4
    s32 fvf; ///< 0x8
    u8 unkc[4]; ///< 0xC
} gfdMorphTargetHeader;
SIZE_ASSERT(gfdMorphTargetHeader, 16);
OFFSET_ASSERT(gfdMorphTargetHeader, initialX, 0);
OFFSET_ASSERT(gfdMorphTargetHeader, initialY, 4);
OFFSET_ASSERT(gfdMorphTargetHeader, fvf, 8);
OFFSET_ASSERT(gfdMorphTargetHeader, unkc, 12);

/// Size 0x10.
typedef struct gfdNewsPaperSlot_tag
{
    s32 counters[2]; ///< 0x0
    s64 counter; ///< 0x8
} gfdNewsPaperSlot;
SIZE_ASSERT(gfdNewsPaperSlot, 16);
OFFSET_ASSERT(gfdNewsPaperSlot, counters, 0);
OFFSET_ASSERT(gfdNewsPaperSlot, counter, 8);

/// Size 0x3.
typedef struct khFontTestTaskFlags_tag
{
    u8 newsPaperBusy; ///< 0x0
    u8 voiceThiefBusy; ///< 0x1
    u8 socialActive; ///< 0x2
} khFontTestTaskFlags;
SIZE_ASSERT(khFontTestTaskFlags, 3);
OFFSET_ASSERT(khFontTestTaskFlags, newsPaperBusy, 0);
OFFSET_ASSERT(khFontTestTaskFlags, voiceThiefBusy, 1);
OFFSET_ASSERT(khFontTestTaskFlags, socialActive, 2);

#ifdef __cplusplus
extern "C" {
#endif
s32 khFontTestIsNewsPaperTaskIdle(void);
s64 khFontTestStartVoiceThiefTask(gfdTask *a0);
s64 smAfterSchoolGetDataSync(gfdTask *a0) HIDDEN;
s64 khFontTestFreeVoiceThiefWork(gfdTask *a0) HIDDEN;
s32 cldNewsPaperCheckIdle(void);
s64 gfdNewsPaperReset(void);
s32 gfdNewsPaperPoll(bool *a0, gfdEPLPolygonRender *a1);
extern khFontTestTaskFlags sTaskID__tstNewsPaper HIDDEN;
extern gfdMorphTargetHeader gfdNewsPaperCursor HIDDEN;
extern f32 gfdNewsPaperCursorY HIDDEN;
extern gfdNewsPaperSlot gfdNewsPaperCounters HIDDEN;
#ifdef __cplusplus
}
#endif

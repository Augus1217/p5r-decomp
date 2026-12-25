#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct cldResrcChatAppIconSpd_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} cldResrcChatAppIconSpd_t;
SIZE_ASSERT(cldResrcChatAppIconSpd_t, 24);
OFFSET_ASSERT(cldResrcChatAppIconSpd_t, unk0, 0);
OFFSET_ASSERT(cldResrcChatAppIconSpd_t, unk8, 8);
OFFSET_ASSERT(cldResrcChatAppIconSpd_t, unk10, 16);

/// Size 0x18.
typedef struct cldResrcDangerPlg_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} cldResrcDangerPlg_t;
SIZE_ASSERT(cldResrcDangerPlg_t, 24);
OFFSET_ASSERT(cldResrcDangerPlg_t, unk0, 0);
OFFSET_ASSERT(cldResrcDangerPlg_t, unk8, 8);
OFFSET_ASSERT(cldResrcDangerPlg_t, unk10, 16);

/// Size 0x18.
typedef struct cldResrcFieldDayPlg_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} cldResrcFieldDayPlg_t;
SIZE_ASSERT(cldResrcFieldDayPlg_t, 24);
OFFSET_ASSERT(cldResrcFieldDayPlg_t, unk0, 0);
OFFSET_ASSERT(cldResrcFieldDayPlg_t, unk8, 8);
OFFSET_ASSERT(cldResrcFieldDayPlg_t, unk10, 16);

/// Size 0x18.
typedef struct cldResrcFieldDaySpd_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} cldResrcFieldDaySpd_t;
SIZE_ASSERT(cldResrcFieldDaySpd_t, 24);
OFFSET_ASSERT(cldResrcFieldDaySpd_t, unk0, 0);
OFFSET_ASSERT(cldResrcFieldDaySpd_t, unk8, 8);
OFFSET_ASSERT(cldResrcFieldDaySpd_t, unk10, 16);

/// Size 0x18.
typedef struct cldResrcWeatherBin_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} cldResrcWeatherBin_t;
SIZE_ASSERT(cldResrcWeatherBin_t, 24);
OFFSET_ASSERT(cldResrcWeatherBin_t, unk0, 0);
OFFSET_ASSERT(cldResrcWeatherBin_t, unk8, 8);
OFFSET_ASSERT(cldResrcWeatherBin_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *cldResrcInitReadTask(gfdTask *parent);
s64 resrcInitUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 cldResrcFreeWorkData(gfdTask *a0) HIDDEN;
_calendar_data_type *cldResrcGetCalendarData(s32 totalday);
s64 cldDateGetFlag(u32 idx);
s64 cldDateSetFlag(s64 a1);
extern cldResrcFieldDayPlg_t cldResrcFieldDayPlg HIDDEN;
extern cldResrcChatAppIconSpd_t cldResrcChatAppIconSpd HIDDEN;
extern cldResrcDangerPlg_t cldResrcDangerPlg HIDDEN;
extern cldResrcFieldDaySpd_t cldResrcFieldDaySpd HIDDEN;
extern cldResrcWeatherBin_t cldResrcWeatherBin HIDDEN;
extern s64 cldDateHandleTable[1] HIDDEN;
#ifdef __cplusplus
}
#endif

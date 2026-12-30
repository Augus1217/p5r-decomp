#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appCalendarResrc_tag
{
    u8 calTime; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s16 calDay; ///< 0x4
    u8 unk6[2]; ///< 0x6
} appCalendarResrc;
SIZE_ASSERT(appCalendarResrc, 8);
OFFSET_ASSERT(appCalendarResrc, calTime, 0);
OFFSET_ASSERT(appCalendarResrc, unk1, 1);
OFFSET_ASSERT(appCalendarResrc, calDay, 4);
OFFSET_ASSERT(appCalendarResrc, unk6, 6);

/// Size 0x510.
typedef struct appResrcHoldItem_tag
{
    u64 resId; ///< 0x0
    s32 refCount; ///< 0x8
    u8 unkc[1284]; ///< 0xC
} appResrcHoldItem;
SIZE_ASSERT(appResrcHoldItem, 1296);
OFFSET_ASSERT(appResrcHoldItem, resId, 0);
OFFSET_ASSERT(appResrcHoldItem, refCount, 8);
OFFSET_ASSERT(appResrcHoldItem, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
void appResrcCalendarUpdate(void);
s16 appResrcGetCalDay(void);
s32 appResrcGetMode(void);
s32 appResrcTestTimeFlag(u32 *pFlags);
bool appResrcTestWeatherFlag(u32 *pFlags);
s64 appResrcCreateHoldArray(void);
s64 appResrcFindHoldItem(appResrcUnit *a0);
void fldNpcHoldItemRequest(appResrcHoldItem *a0);
void appResrcRemoveGameData(appResrcUnit *pRes);
void fldNpcHoldItemApply(appResrcUnit *unit);
extern appCalendarResrc appResrcCalendar HIDDEN;
extern gfdItemArray *appResrcHoldArray HIDDEN;
#ifdef __cplusplus
}
#endif

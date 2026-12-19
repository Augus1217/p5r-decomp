#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appResrcHoldItem_tag
{
    s64 resId; ///< 0x0
} appResrcHoldItem;
SIZE_ASSERT(appResrcHoldItem, 8);
OFFSET_ASSERT(appResrcHoldItem, resId, 0);

#ifdef __cplusplus
extern "C" {
#endif
void appResrcCalendarUpdate(void);
s32 appResrcGetCalDay(void);
s32 appResrcGetMode(void);
s32 appResrcTestTimeFlag(u32 *a1);
bool appResrcTestWeatherFlag(u32 *a1);
s64 appResrcCreateHoldArray(void);
s64 appResrcFindHoldItem(appResrcUnit *a0);
void fldNpcHoldItemRequest(appResrcHoldItem *a0);
gfdItemArray *appResrcRemoveGameData(appResrcUnit *a0);
void fldNpcHoldItemApply(appResrcUnit *unit);
extern appCalendarResrc appResrcCalendar HIDDEN;
extern gfdItemArray *appResrcHoldArray HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

struct appResrcHoldItem_tag
{
    s64 resId;
};
SIZE_ASSERT(appResrcHoldItem_tag, 8);
OFFSET_ASSERT(appResrcHoldItem_tag, resId, 0);

#ifdef __cplusplus
extern "C" {
#endif
void appResrcCalendarUpdate(void);
s64 appResrcGetCalDay(void);
s64 appResrcGetMode(void);
s64 appResrcTestTimeFlag(u32 *a1);
bool appResrcTestWeatherFlag(u32 *a1);
s64 appResrcCreateHoldArray(void);
s64 appResrcFindHoldItem(appResrcUnit_tag *a0);
void fldNpcHoldItemRequest(appResrcHoldItem_tag *a0);
gfdItemArray_tag *appResrcRemoveGameData(appResrcUnit_tag *a0);
void fldNpcHoldItemApply(appResrcUnit_tag *unit);
#ifdef __cplusplus
}
#endif

#include "include_asm.h"
#include "app/calendar/cldResource.h"

INCLUDE_ASM(cldResrcInitReadTask); // gfdTask_tag *cldResrcInitReadTask(gfdTask_tag *parent)
INCLUDE_ASM(resrcInitUpdate); // __int64 resrcInitUpdate(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(cldResrcFreeWorkData); // __int64 cldResrcFreeWorkData(gfdTask_tag *)
INCLUDE_ASM(cldResrcGetCalendarData); // _calendar_data_type *cldResrcGetCalendarData(int totalday)
INCLUDE_ASM(cldDateGetFlag); // __int64 cldDateGetFlag(__int64 a1)
INCLUDE_ASM(cldDateSetFlag); // __int64 cldDateSetFlag(__int64 a1)

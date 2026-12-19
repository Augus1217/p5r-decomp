#include "include_asm.h"
#include "app/community/cmmCommand_3.h"
#include "app/script/scrTraceCode.h"
#include "app/calendar/calendar.h"

INCLUDE_ASM(cmmCommand_KFEVT_EPL_READ);
INCLUDE_ASM(cmmCommand_KFEVT_EPL_READ_SYNC);
INCLUDE_ASM(cmmCommand_KFEVT_EPL_FREE);
INCLUDE_ASM(cmmCommand_KFEVT_EPL_PLAY);
s32 cmmCommand_CMM_RANKUP(void)
{
    scrSetIntReturnValue(1);
    return 1;
}

INCLUDE_ASM(cmmCommand_INVITE_WORK_INIT);
INCLUDE_ASM(cmmCommand_SET_INVITE_WORK);
INCLUDE_ASM(cmmCommand_GET_INVITE_WORK);
INCLUDE_ASM(cmmCommand_GET_INVITE_CORP_MAX);
s64 cmmCommand_GET_CONQUEST_DUNGEON(void)
{
    s32 firstOut;
    s32 secondOut;
    setRiskMeshLevel(&firstOut, &secondOut, 0);
    scrSetIntReturnValue(firstOut);
    return 1;
}

INCLUDE_ASM(setRiskMeshLevel);
s64 cmmCommand_GET_DUNGEON_INVITE_CHAT(void)
{
    s32 firstOut;
    s32 secondOut;
    s32 dungeon = scrGetIntPara(0);
    setRiskMeshLevel(&firstOut, &secondOut, dungeon);
    scrSetIntReturnValue(secondOut);
    return 1;
}

INCLUDE_ASM(cmmChatInviteStart);
INCLUDE_ASM(cmmChatInviteLoad);
INCLUDE_ASM(fldLocalNop_1);
INCLUDE_ASM(cmmCommand_GET_PM_CHAT_INVITE_TYPE);
s64 cmmCommand_CHECK_PUBLIC_HOLIDAY_NEXTDAY(void)
{
    s32 mon = scrGetIntPara(0);
    s32 day = scrGetIntPara(1);
    s32 total = cldCnvDayMonToTotal(mon, day);
    char holiday = cldIsPublicHoliday((u32)(total + 1));
    scrSetIntReturnValue(holiday & 1);
    return 1;
}

INCLUDE_ASM(cmmCommand_SET_STR_PUBLIC_HOLIDAY_NEXTDAY);

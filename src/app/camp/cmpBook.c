#include "include_asm.h"
#include "app/camp/cmpBook.h"
#include "app/camp/cmpDrawExt.h"
#include "app/field/fldMain.h"
#include "app/script/scrTraceCode.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(cmpBookMouseInit);
INCLUDE_ASM(cmpBookMenuSetPointerItem);
INCLUDE_ASM(cmpBookMenuSetSwitchItem);
INCLUDE_ASM(cmpBookSelectSetSwitchBinding);
INCLUDE_ASM(cmpBookCreate);
INCLUDE_ASM(cmpCampMenuTaskUpdate);
INCLUDE_ASM(cmpCampDestroy);
#ifdef NON_MATCHING
// 4/31 words differ
s64 cmmCommand_CALL_BOOK_READ(void)
{
    s32 timer = scrGetScriptTimer();
    s32 arg = scrGetIntPara(0);

    if (timer == 0)
    {
        cldDateDrawDisp(1);
        cmpBookCreate(NULL, arg);
        return 0;
    }
    if (gfdTaskFindByName("cmpBook") == NULL)
    {
        cldDateDrawDisp(0);
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(cmmCommand_CALL_BOOK_READ);
#endif

INCLUDE_ASM(cmpBookTaskArgDestroy);
INCLUDE_ASM(cmpBookTaskArgDelete);
INCLUDE_ASM(cmpBookGetNameTableData);
INCLUDE_ASM(cmpBookDraw);
INCLUDE_ASM(cmpMenuEffectInit);
INCLUDE_ASM(cmpMenuEffectUpdate);
INCLUDE_ASM(cmpBookGetItemParam);
INCLUDE_ASM(cmpBookItemsDraw);
INCLUDE_ASM(cmpStatusMenuInit);

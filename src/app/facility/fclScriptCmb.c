#include "include_asm.h"
#include "app/facility/fclScriptCmb.h"
#include "app/facility/combine/fclCmbCell.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/script/scrTraceCode.h"

INCLUDE_ASM(fclScript_EXEC_EVT_COMBINE);
s64 fclScript_CMB_CELL_ERASE(void)
{
    fclCmbCellErase();
    return 1;
}

s64 fclScript_CMB_GET_PBOOK_REGIST_RATE(void)
{
    s32 rate;

    rate = fclCmbMisc_GetPersonaBookRate();
    scrSetIntReturnValue(rate);
    return 1;
}

INCLUDE_ASM(fclCmbPrepareIsReleasable);
INCLUDE_ASM(fclCmbRootStateRelease);
INCLUDE_ASM(fclScript_CMB_PREPARE_START);
INCLUDE_ASM(fclScript_CMB_PREPARE_END);

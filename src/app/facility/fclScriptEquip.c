#include "include_asm.h"
#include "app/facility/fclScriptEquip.h"
#include "app/script/scrTraceCode.h"
#include "app/camp/cmpDrawMoney.h"

INCLUDE_ASM(fclScript_CALL_GLOBAL_MONEY_PANEL);
INCLUDE_ASM(fclScript_CALL_GLOBAL_MONEY_PANEL_EX);
INCLUDE_ASM(fclScript_DEL_GLOBAL_MONEY_PANEL);
s64 fclScript_CHANGE_GLOBAL_MONEY(void)
{
    s32 delta = scrGetIntPara(0);
    s32 waitForPanel = scrGetIntPara(1);

    scrSetIntReturnValue(cmpChangeMoney(delta, waitForPanel, 0));
    return 1;
}

s64 fclScript_CHANGE_GLOBAL_MONEY_EX(void)
{
    s32 delta = scrGetIntPara(0);
    s32 waitForPanel = scrGetIntPara(1);
    s32 kind = scrGetIntPara(2);

    scrSetIntReturnValue(cmpChangeMoney(delta, waitForPanel, kind));
    return 1;
}

INCLUDE_ASM(fclScript_CALL_GLOBAL_ITEM_PANEL);
INCLUDE_ASM(fclScript_DEL_GLOBAL_ITEM_PANEL);
INCLUDE_ASM(fclScript_CHANGE_GLOBAL_ITEM);
INCLUDE_ASM(fclScript_CHANGE_GLOBAL_ITEM_EX);
INCLUDE_ASM(cmpEquipHandlesInit);
INCLUDE_ASM(cmpAcquireEquipRef);

#include "include_asm.h"
#include "app/facility/fclScriptEquip.h"
#include "app/script/scrTraceCode.h"
#include "app/camp/cmpDrawMoney.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpGet.h"
#include "app/field/fldParty.h"

INCLUDE_ASM(fclScript_CALL_GLOBAL_MONEY_PANEL);
INCLUDE_ASM(fclScript_CALL_GLOBAL_MONEY_PANEL_EX);
#ifdef NON_MATCHING
// 4/24 words differ
s32 fclScript_DEL_GLOBAL_MONEY_PANEL(void)
{
    gfdTask *pTask;
    gfdTaskWorkSub *pWork;

    if (gfdTaskFindByName("CMP_DRAW_MONEY_PANEL") == NULL)
    {
        return 1;
    }
    pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask == NULL)
    {
        return 0;
    }
    pWork = (gfdTaskWorkSub *)pTask->workData;
    pWork->flags = (pWork->flags & 0xFFFC) | 1;
    return 0;
}

#else
INCLUDE_ASM(fclScript_DEL_GLOBAL_MONEY_PANEL);
#endif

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
#ifdef NON_MATCHING
// 4/24 words differ
s32 fclScript_DEL_GLOBAL_ITEM_PANEL(void)
{
    gfdTask *pTask;
    gfdTaskWorkSub *pWork;

    if (gfdTaskFindByName("CMP_DRAW_MONEY_PANEL") == NULL)
    {
        return 1;
    }
    pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask == NULL)
    {
        return 0;
    }
    pWork = (gfdTaskWorkSub *)pTask->workData;
    pWork->flags = (pWork->flags & 0xFFFC) | 1;
    return 0;
}

#else
INCLUDE_ASM(fclScript_DEL_GLOBAL_ITEM_PANEL);
#endif

INCLUDE_ASM(fclScript_CHANGE_GLOBAL_ITEM);
INCLUDE_ASM(fclScript_CHANGE_GLOBAL_ITEM_EX);
INCLUDE_ASM(cmpEquipHandlesInit);
INCLUDE_ASM(cmpAcquireEquipRef);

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
// 5/22 words differ
s32 fclScript_DEL_GLOBAL_MONEY_PANEL(void)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");

    if (pTask == NULL)
    {
        return 1;
    }
    pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u16 *pFlags = (u16 *)&pWorkData->flags;

        *pFlags = (*pFlags & 0xFFFC) | 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 5/24 words differ
s32 fclScript_DEL_GLOBAL_MONEY_PANEL(void)
{
    gfdTask *pTask;

    if (gfdTaskFindByName("CMP_DRAW_MONEY_PANEL") == NULL)
    {
        return 1;
    }
    pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask != NULL)
    {
        u16 *pFlags = (u16 *)&pTask->workData->flags;

        *pFlags = (*pFlags & 0xFFFC) | 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 5/24 words differ
gfdTask *fclScript_DEL_GLOBAL_MONEY_PANEL(void)
{
    gfdTask *pTask;

    if (gfdTaskFindByName("CMP_DRAW_MONEY_PANEL") == NULL)
    {
        return (gfdTask *)1;
    }
    pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask != NULL)
    {
        gfdTaskWorkSub *pWork = (gfdTaskWorkSub *)pTask->workData;

        pWork->flags = (pWork->flags & 0xFFFC) | 1;
        pTask = NULL;
    }
    return pTask;
}

#else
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
#ifdef NON_MATCHING
// 4/24 words differ
s32 fclScript_DEL_GLOBAL_MONEY_PANEL(void)
{
    if (gfdTaskFindByName("CMP_DRAW_MONEY_PANEL") == NULL)
    {
        return 1;
    }
    gfdTask *pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask == NULL)
    {
        return 0;
    }
    gfdTaskWorkSub *pWork = (gfdTaskWorkSub *)pTask->workData;
    pWork->flags = (pWork->flags & 0xFFFC) | 1;
    return 0;
}

#else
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
    if (pTask != NULL)
    {
        pWork = (gfdTaskWorkSub *)pTask->workData;
        pWork->flags = (pWork->flags & ~3) | 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fclScript_DEL_GLOBAL_MONEY_PANEL);
#endif

#endif

#endif

#endif

#endif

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
// 5/22 words differ
s32 fclScript_DEL_GLOBAL_ITEM_PANEL(void)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");

    if (pTask == NULL)
    {
        return 1;
    }
    pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u16 *pFlags = (u16 *)&pWorkData->flags;

        *pFlags = (*pFlags & 0xFFFC) | 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 5/24 words differ
s32 fclScript_DEL_GLOBAL_ITEM_PANEL(void)
{
    gfdTask *pTask;

    if (gfdTaskFindByName("CMP_DRAW_MONEY_PANEL") == NULL)
    {
        return 1;
    }
    pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask != NULL)
    {
        u16 *pFlags = (u16 *)&pTask->workData->flags;

        *pFlags = (*pFlags & 0xFFFC) | 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 5/24 words differ
gfdTask *fclScript_DEL_GLOBAL_ITEM_PANEL(void)
{
    gfdTask *pTask;

    if (gfdTaskFindByName("CMP_DRAW_ITEM_PANEL") == NULL)
    {
        return (gfdTask *)1;
    }
    pTask = gfdTaskFindByName("CMP_DRAW_ITEM_PANEL");
    if (pTask != NULL)
    {
        gfdTaskWorkSub *pWork = (gfdTaskWorkSub *)pTask->workData;

        pWork->flags = (pWork->flags & 0xFFFC) | 1;
        pTask = NULL;
    }
    return pTask;
}

#else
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
#ifdef NON_MATCHING
// 4/24 words differ
s32 fclScript_DEL_GLOBAL_ITEM_PANEL(void)
{
    if (gfdTaskFindByName("CMP_DRAW_MONEY_PANEL") == NULL)
    {
        return 1;
    }
    gfdTask *pTask = gfdTaskFindByName("CMP_DRAW_MONEY_PANEL");
    if (pTask == NULL)
    {
        return 0;
    }
    gfdTaskWorkSub *pWork = (gfdTaskWorkSub *)pTask->workData;
    pWork->flags = (pWork->flags & 0xFFFC) | 1;
    return 0;
}

#else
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
    if (pTask != NULL)
    {
        pWork = (gfdTaskWorkSub *)pTask->workData;
        pWork->flags = (pWork->flags & ~3) | 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fclScript_DEL_GLOBAL_ITEM_PANEL);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fclScript_CHANGE_GLOBAL_ITEM);
INCLUDE_ASM(fclScript_CHANGE_GLOBAL_ITEM_EX);
INCLUDE_ASM(cmpEquipHandlesInit);
INCLUDE_ASM(cmpAcquireEquipRef);

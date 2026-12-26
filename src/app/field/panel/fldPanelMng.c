#include "include_asm.h"
#include "app/field/panel/fldPanelMng.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldSelect_2.h"
#include "app/field/fldLmap.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocalPanel_2.h"
#include "app/calendar/cldScene.h"

#ifdef NON_MATCHING
// 6/20 words differ
gfdTask *fldPanelWindowSetIndex(u64 index)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");
    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;
        u32 idx = (u32)index - 1;
        s32 panelIndex = idx;
        if (idx >= 6)
        {
            panelIndex = -1;
        }
        pWork->state = panelIndex;
        *(u32 *)&pWork->pRes |= 0x10000;
    }
    return pTask;
}

#else
INCLUDE_ASM(fldPanelWindowSetIndex);
#endif

INCLUDE_ASM(fldPanelWindowSetNames);
INCLUDE_ASM(fldPanelStart);
INCLUDE_ASM(fldPanelMngChangeState);
INCLUDE_ASM(fldPanelWindowWaitLoad);
INCLUDE_ASM(fldPanelWindowTaskEnd);
#ifdef NON_MATCHING
// 12/16 words differ
s32 fldPnlMngIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (!pTask)
    {
        return 1;
    }
    u16 flags = *(u16 *)&pTask->workData->pNode;
    if (flags & 2)
    {
        return 1;
    }
    return (flags >> 8) & 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 fldPnlMngIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");

    if (pTask)
    {
        u32 flags = *(u16 *)&pTask->workData->pNode;

        if (!(flags & 2))
        {
            return (flags >> 8) & 1;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 fldPnlMngIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");

    if (pTask)
    {
        u32 flags = *(u16 *)&pTask->workData->pNode;

        if (!(flags & 2))
        {
            return (flags >> 8) & 1;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 fldPnlMngIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    u16 flags;

    if (!pTask)
    {
        return 1;
    }
    flags = *(u16 *)&pTask->workData->pNode;
    if (flags & 2)
    {
        return 1;
    }
    return (flags >> 8) & 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 fldPnlMngIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    u16 flags;

    if (pTask == NULL) {
        return 1;
    }
    flags = *(u16 *)&pTask->workData->pNode;
    if (flags & 2) {
        return 1;
    }
    return (flags >> 8) & 1;
}

#else
INCLUDE_ASM(fldPnlMngIsReady);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelMngStepBack);
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldPanelMngOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (pTask)
    {
        u16 *pFlags = (u16 *)&pTask->workData->pNode;
        *pFlags |= 0x81;
        return fldSelectPendingSet(true);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldPanelMngOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");

    if (pTask)
    {
        *(u16 *)&pTask->workData->pNode |= 0x81;
        return fldSelectPendingSet(true);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldPanelMngOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");

    if (pTask)
    {
        *(u16 *)&pTask->workData->pNode |= 0x81;
        return fldSelectPendingSet(true);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldPanelMngOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");

    if (pTask)
    {
        *(u16 *)&pTask->workData->pNode |= 0x81;
        return fldSelectPendingSet(true);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldPanelMngOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");

    if (pTask != NULL) {
        *(u16 *)&pTask->workData->pNode |= 0x81;
        return fldSelectPendingSet(true);
    }
    return pTask;
}

#else
INCLUDE_ASM(fldPanelMngOpen);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPnlMngCanOpenMenu);
#ifdef NON_MATCHING
// 2/12 words differ
s32 fldPanelMngCheckNotExist(void)
{
    return gfdTaskFindByName("field_pnl_mng") == NULL;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fldPanelMngCheckNotExist(void)
{
    return gfdTaskFindByName("field_pnl_mng") == NULL;
}
#else
INCLUDE_ASM(fldPanelMngCheckNotExist);
#endif

#endif

#ifdef NON_MATCHING
// 14/44 words differ
bool fldPanelMngCanSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (pTask)
    {
        s32 state = (s32)(s64)pTask->workData->pWorkPart;
        if (state < 4 || (state & ~1) == 10)
        {
            return false;
        }
        if (fldSelectIsActive())
        {
            if (!(fldPanelMsgSelIsDone() & 1))
            {
                return false;
            }
        }
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 8/24 words differ
bool fldPanelMngCanSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    s32 state;

    if (pTask == NULL) {
        return true;
    }
    state = *(s32 *)&pTask->workData->pWorkPart;
    if (state < 4 || (state & ~1) == 10) {
        if (!fldSelectIsActive() || (fldPanelMsgSelIsDone() & 1)) {
            return true;
        }
    }
    return false;
}

#else
INCLUDE_ASM(fldPanelMngCanSync);
#endif

#endif

#ifdef NON_MATCHING
// 12/20 words differ
s32 fldPanelIsIdle(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (!pTask)
    {
        return 1;
    }
    if (!(s32)(s64)pTask->workData->pWorkPart)
    {
        if (!fldLmapGetEndState())
        {
            return 0;
        }
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
s32 fldPanelIsIdle(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");

    if (pTask != NULL) {
        if (*(s32 *)&pTask->workData->pWorkPart != 0 || !fldLmapGetEndState()) {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldPanelIsIdle);
#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
s32 fldPnlMngExists(void)
{
    return gfdTaskFindByName("field_pnl_mng") != NULL;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fldPnlMngExists(void)
{
    return gfdTaskFindByName("field_pnl_mng") != NULL;
}
#else
INCLUDE_ASM(fldPnlMngExists);
#endif

#endif

INCLUDE_ASM(fldPnlMngIsTransitioning);
INCLUDE_ASM(j_fldSelectSlotPendingCheck);
#ifdef NON_MATCHING
// 2/11 words differ
bool fldPanelMngIsActive(void)
{
    return gfdTaskFindByName("field_pnl_mng") || fldSelectIsActive();
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
bool fldPanelMngIsActive(void)
{
    return gfdTaskFindByName("field_pnl_mng") != NULL || fldSelectIsActive();
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
bool fldPanelMngIsActive(void)
{
    if (gfdTaskFindByName("field_pnl_mng"))
    {
        return true;
    }
    return fldSelectIsActive();
}
#else
INCLUDE_ASM(fldPanelMngIsActive);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 6/16 words differ
s32 fldPanelMngCanDraw(void)
{
    if (gfdTaskFindByName("field_pnl_mng"))
    {
        return !fldSelectIsActive() || fldPanelMsgSelHasChoice();
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 fldPanelMngCanDraw(void)
{
    if (gfdTaskFindByName("field_pnl_mng") == NULL) {
        return 0;
    }
    if (fldSelectIsActive() && !fldPanelMsgSelHasChoice()) {
        return 0;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 fldPanelMngCanDraw(void)
{
    if (gfdTaskFindByName("field_pnl_mng") == NULL)
    {
        return 0;
    }
    if (fldSelectIsActive() && !fldPanelMsgSelHasChoice())
    {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM(fldPanelMngCanDraw);
#endif

#endif

#endif

INCLUDE_ASM(fldPanelWindowSetPos);
#ifdef NON_MATCHING
// 12/20 words differ
gfdTask *fldPanelWindowSetHidden(bool bShow)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");
    if (pTask)
    {
        u32 *pFlags = (u32 *)&pTask->workData->pRes;
        u32 flags = *pFlags;
        *pFlags = flags | 0x20;
        if (bShow)
        {
            *pFlags = flags & ~0x20;
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
gfdTask *fldPanelWindowSetHidden(bool bShow)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask)
    {
        u32 *pFlags = (u32 *)&pTask->workData->pRes;
        u32 flags = *pFlags;

        *pFlags = flags | 0x20;
        if (bShow)
        {
            *pFlags = flags & 0xFFFFFFDF;
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
gfdTask *fldPanelWindowSetHidden(bool bShow)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask)
    {
        u32 *pFlags = (u32 *)&pTask->workData->pRes;

        *pFlags |= 0x20;
        if (bShow)
        {
            *pFlags &= ~0x20;
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
gfdTask *fldPanelWindowSetHidden(bool bShow)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;
        u32 flags = *(u32 *)&pWork->pRes;

        *(u32 *)&pWork->pRes = flags | 0x20;
        if (!bShow)
        {
            return pTask;
        }
        *(u32 *)&pWork->pRes = flags & ~0x20;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
gfdTask *fldPanelWindowSetHidden(bool bShow)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask != NULL) {
        gfdTask_tag_48_t *pWork = pTask->workData;
        u32 flags = *(u32 *)&pWork->pRes;

        *(u32 *)&pWork->pRes = flags | 0x20;
        if (!bShow) {
            return pTask;
        }
        *(u32 *)&pWork->pRes = flags & ~0x20;
    }
    return pTask;
}

#else
INCLUDE_ASM(fldPanelWindowSetHidden);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
bool fldPanelWindowIsVisible(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask == NULL) {
        return false;
    }
    return (*(u8 *)&pTask->workData->pRes & 0x20) == 0;
}

#else
INCLUDE_ASM(fldPanelWindowIsVisible);
#endif

INCLUDE_ASM(fldDrawRotatedNumber);
#ifdef NON_MATCHING
// 12/20 words differ
gfdTask *fldPanelWindowSetFlag_0(bool on)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");
    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;
        if (pWork)
        {
            u32 *pFlags = (u32 *)&pWork->pRes;
            u32 flags = *pFlags;
            if (on)
            {
                flags |= 0x80000;
            }
            else
            {
                flags &= ~0x80000;
            }
            *pFlags = flags;
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
gfdTask *fldPanelWindowSetFlag_0(bool on)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;

        if (pWork)
        {
            u32 *pFlags = (u32 *)&pWork->pRes;

            if (on)
            {
                *pFlags |= 0x80000;
            }
            else
            {
                *pFlags &= 0xFFF7FFFF;
            }
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
gfdTask *fldPanelWindowSetFlag_0(bool on)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;

        if (pWork)
        {
            u32 *pFlags = (u32 *)&pWork->pRes;

            if (on)
            {
                *pFlags |= 0x80000;
            }
            else
            {
                *pFlags &= ~0x80000;
            }
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
gfdTask *fldPanelWindowSetFlag_0(bool on)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;

        if (pWork)
        {
            u32 flags = *(u32 *)&pWork->pRes;

            if (on)
            {
                flags |= 0x80000;
            }
            else
            {
                flags &= ~0x80000;
            }
            *(u32 *)&pWork->pRes = flags;
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
gfdTask *fldPanelWindowSetFlag_0(bool on)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask != NULL) {
        gfdTask_tag_48_t *pWork = pTask->workData;

        if (pWork != NULL) {
            if (on) {
                *(u32 *)&pWork->pRes |= 0x80000;
            } else {
                *(u32 *)&pWork->pRes &= ~0x80000;
            }
        }
    }
    return pTask;
}

#else
INCLUDE_ASM(fldPanelWindowSetFlag_0);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldGetPanelIndex);
INCLUDE_ASM(fldCaptureUpdate);
INCLUDE_ASM(fldPanelWindowUpdateParticles);
INCLUDE_ASM(fldAnimUpdate);

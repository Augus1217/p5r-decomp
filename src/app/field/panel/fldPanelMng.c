#include "include_asm.h"
#include "app/field/panel/fldPanelMng.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldSelect_2.h"
#include "app/field/fldLmap.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocalPanel_2.h"
#include "app/calendar/cldScene.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldUnit.h"
#include "app/event/evtLetterBox.h"
#include "target/core/src/graphics/gfdRender_2.h"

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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    u16 flags = *(u16 *)&pWorkData->pNode;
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
s32 fldPnlMngIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (pTask != NULL) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
        u32 flags = *(u16 *)&pWork->pNode;
        if (!(flags & 2)) {
            return (flags >> 8) & 1;
        }
    }
    return 1;
}

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelMngStepBack);
gfdTask *fldPanelMngOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u16 *pFlags = (u16 *)&pWorkData->pNode;
        *pFlags |= 0x81;
        return fldSelectPendingSet(true);
    }
    return pTask;
}


INCLUDE_ASM(fldPnlMngCanOpenMenu);
s32 fldPanelMngCheckNotExist(void)
{
    return gfdTaskFindByName("field_pnl_mng") == NULL;
}


#ifdef NON_MATCHING
// 14/44 words differ
bool fldPanelMngCanSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        s32 state = (s32)(s64)pWorkData->pWorkPart;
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
bool fldPanelMngCanSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (pTask != NULL) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
        s32 state = *(s32 *)&pWork->pWorkPart;
        if (!(state < 4 || (state & ~1) == 10)) {
            return false;
        }
        if (fldSelectIsActive() && !fldPanelMsgSelIsDone()) {
            return false;
        }
    }
    return true;
}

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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    if (!(s32)(s64)pWorkData->pWorkPart)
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
s32 fldPanelIsIdle(void)
{
    gfdTask *pTask = gfdTaskFindByName("field_pnl_mng");
    if (pTask == NULL) {
        return 1;
    }
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    if (*(s32 *)&pWork->pWorkPart == 0) {
        if (fldLmapGetEndState() != 0) {
            return 1;
        }
    }
    return 0;
}

#endif

#endif

bool fldPnlMngExists(void)
{
    return gfdTaskFindByName("field_pnl_mng") != NULL;
}


INCLUDE_ASM(fldPnlMngIsTransitioning);
INCLUDE_ASM(j_fldSelectSlotPendingCheck);
bool fldPanelMngIsActive(void)
{
    return gfdTaskFindByName("field_pnl_mng") || fldSelectIsActive();
}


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
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->pRes;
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
gfdTask *fldPanelWindowSetHidden(bool bShow)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");
    if (pTask == NULL) {
        return pTask;
    }
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    u32 *pFlags = (u32 *)&pWork->pRes;
    u32 flags = *pFlags;
    *pFlags = flags | 0x20;
    if (!bShow) {
        return pTask;
    }
    *pFlags = flags & ~0x20u;
    return pTask;
}

#endif

#endif

#endif

#endif

#endif

bool fldPanelWindowIsVisible(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");

    if (pTask == NULL) {
        return false;
    }
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (*(u8 *)&pWorkData->pRes & 0x20) == 0;
}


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
#ifdef NON_MATCHING
// 10/20 words differ
gfdTask *fldPanelWindowSetFlag_0(bool on)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_window");
    if (pTask == NULL) {
        return pTask;
    }
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    if (pWork == NULL) {
        return pTask;
    }
    u32 *pFlags = (u32 *)&pWork->pRes;
    if (on) {
        *pFlags |= 0x80000;
    } else {
        *pFlags &= ~0x80000u;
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

#endif

INCLUDE_ASM(fldGetPanelIndex);
#ifdef NON_MATCHING
// 3/60 words differ
void fldCaptureUpdate(fldCaptureWork *pWork)
{
    if (pWork->workFlags & 0x80) {
        return;
    }
    u32 prio = 52;
    gfdTask *pFieldTask = fldLocalGetFieldTask();
    pWork->workFlags &= ~0x1000;
    if (evtLetterBoxIsShown() & 1) {
        pWork->workFlags |= 0x1000;
        if (pFieldTask == NULL) {
            prio = 55;
        }
        evtLetterBoxRequestOut(0);
    }
    gfdRenderCaptureEx(prio, pWork->pTexture, 0);
    s32 flags = pWork->workFlags;
    pWork->workFlags = flags | 0x80;
    if (pFieldTask) {
        fldMainWork_t *pMain = (fldMainWork_t *)pFieldTask->workData;
        appResrcFieldMngSetNpcFrequency((appResrcUnit *)pMain, 0.0f);
        if (fldLocalCheckMajorNormal(pMain)) {
            fldUnit_t *pUnit = (fldUnit_t *)&pMain->emyInfo.b[144];
            if ((u16)fldUnitGetState(pUnit) == 24) {
                fldUnitSetState((fldUnitCore *)pUnit, 24);
            }
        }
    } else {
        pWork->workFlags = flags | 0x40080;
    }
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
void fldCaptureUpdate(fldCaptureWork *pWork)
{
    if (pWork->workFlags & 0x80) {
        return;
    }
    gfdTask *pFieldTask = fldLocalGetFieldTask();
    u32 prio = 52;
    s32 cleared = pWork->workFlags & ~0x1000;
    pWork->workFlags = cleared;
    if (evtLetterBoxIsShown() & 1) {
        pWork->workFlags |= 0x1000;
        if (pFieldTask == NULL) {
            prio = 55;
        }
        evtLetterBoxRequestOut(0);
    }
    gfdRenderCaptureEx(prio, pWork->pTexture, 0);
    s32 flags = pWork->workFlags;
    pWork->workFlags = flags | 0x80;
    if (pFieldTask) {
        fldMainWork_t *pMain = (fldMainWork_t *)pFieldTask->workData;
        appResrcFieldMngSetNpcFrequency((appResrcUnit *)pMain, 0.0f);
        if (fldLocalCheckMajorNormal(pMain)) {
            fldUnit_t *pUnit = (fldUnit_t *)&pMain->emyInfo.b[144];
            if ((u16)fldUnitGetState(pUnit) == 24) {
                fldUnitSetState((fldUnitCore *)pUnit, 24);
            }
        }
    } else {
        pWork->workFlags = flags | 0x40080;
    }
}
#else
INCLUDE_ASM(fldCaptureUpdate);
#endif

#endif

INCLUDE_ASM(fldPanelWindowUpdateParticles);
INCLUDE_ASM(fldAnimUpdate);

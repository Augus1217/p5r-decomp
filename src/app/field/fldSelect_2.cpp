#include "include_asm.h"
#include "app/field/fldSelect_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocalPanel_2.h"
#include "app/field/fldLocalMenu.h"

INCLUDE_ASM(fldSelectCurrentIdGet);
bool fldPanelMsgSelHasChoice(void)
{
    gfdTask *pTask = gfdTaskFindByName((char *)*fldPanelMsgSelTaskName);
    if (pTask)
    {
        fldLocalMenuState *pWork = (fldLocalMenuState *)pTask->workData;
        if (pWork)
        {
            return pWork->state > 1;
        }
        return false;
    }
    return false;
}

gfdTask *fldSelectRequestClose(void)
{
    gfdTask *pTask = gfdTaskFindByName((char *)*fldPanelMsgSelTaskName);
    if (pTask)
    {
        fldLocalMenuState *pWork = (fldLocalMenuState *)pTask->workData;
        if (pWork->state == 5)
        {
            pWork->subState = 9;
        }
        else
        {
            pWork->state = 9;
        }
    }
    return pTask;
}

bool fldSelectIsActive(void)
{
    return gfdTaskFindByName((char *)*fldPanelMsgSelTaskName) != nullptr;
}

INCLUDE_ASM(fldSelectDataRequest);
gfdTask *fldSelectPendingSet(bool bPending)
{
    gfdTask *pTask = gfdTaskFindByName((char *)*fldPanelMsgSelTaskName);
    if (pTask)
    {
        fldLocalMenuListState *pWork = (fldLocalMenuListState *)pTask->workData;
        if (pWork)
        {
            pWork->stateFlags &= ~0x1000;
            if (bPending)
            {
                pWork->stateFlags |= 0x1000;
            }
        }
    }
    return pTask;
}

gfdTask *fldSelectModeSet(bool bMode)
{
    gfdTask *pTask = gfdTaskFindByName((char *)*fldPanelMsgSelTaskName);
    fldLocalMenuListState *pWork = (fldLocalMenuListState *)pTask->workData;
    pWork->stateFlags = (pWork->stateFlags & ~0x30) | (bMode ? 0x30 : 0);
    return pTask;
}

void fldSelectIndexSet(bool bEnable, s32 slotIndex)
{
    fldLocalMenuListState *pWork = (fldLocalMenuListState *)gfdTaskFindByName((char *)*fldPanelMsgSelTaskName)->workData;
    s32 flags = pWork->stateFlags;
    pWork->stateFlags = flags & ~0x4000;
    if (bEnable)
    {
        pWork->stateFlags = flags | 0x4000;
        pWork->selIndex = slotIndex;
    }
}

INCLUDE_ASM(fldSelectPosSet);
gfdTask *fldSelectVisibleSet(bool bVisible)
{
    gfdTask *pTask = gfdTaskFindByName((char *)*fldPanelMsgSelTaskName);
    fldLocalMenuListState *pWork = (fldLocalMenuListState *)pTask->workData;
    s32 flags = pWork->stateFlags;
    if ((flags & 8) != 0 && bVisible)
    {
        flags |= 0x400;
        pWork->stateFlags = flags;
    }
    flags &= ~8;
    if (!bVisible)
    {
        flags |= 8;
    }
    pWork->stateFlags = flags;
    return pTask;
}

INCLUDE_ASM(fldSelectSlotPendingCheck);
INCLUDE_ASM(_ZN14fldPanelMsgSelD1Ev);

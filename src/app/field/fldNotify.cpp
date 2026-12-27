#include "include_asm.h"
#include "app/field/fldNotify.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldSave.h"
#include "app/shared/shdPersona.h"

s32 fldNotifyWindowRequestClose(fldNotifyWindow *pWindow)
{
    fldNotifyWindowWork *pWork = pWindow->pWork;
    if (!pWork)
    {
        return 0;
    }
    pWork->state = 14;
    return 1;
}

s32 fldNotifyWindowGetState(fldNotifyWindow *pWindow)
{
    fldNotifyWindowWork *pWork = pWindow->pWork;
    if (pWork)
    {
        return pWork->frameNum;
    }
    return -1;
}

INCLUDE_ASM(fldNotifyWindowSetItems);
INCLUDE_ASM(itfFontListCreate);
s32 fldNotifyWindowOpen(fldNotifyWindow *pWindow)
{
    fldNotifyWindowWork *pWork = pWindow->pWork;
    if (!pWork)
    {
        return 0;
    }
    pWork->frameNum = 4;
    pWork->state = 12;
    return 1;
}


INCLUDE_ASM(fldNotifyWindowSetSelection);
INCLUDE_ASM(fldNotifyWindowSetMode);
INCLUDE_ASM(fldNotifyWindowReset);
s32 fldNotifyWindowGetResult(fldNotifyWindow *pWindow)
{
    fldNotifyWindowWork *pWork = pWindow->pWork;
    if (pWork)
    {
        return pWork->count;
    }
    return -1;
}

INCLUDE_ASM(fldStaffRollMenuDraw);
INCLUDE_ASM(fldStaffRollMenuDrawPanel);
INCLUDE_ASM(fldStaffRollMenuDrawFrame);
INCLUDE_ASM(fldDrawQuadFrame);
INCLUDE_ASM(fldListItemsDraw);
INCLUDE_ASM(subSaveDataLoadStart);
INCLUDE_ASM(fldSaveMessageTask);
INCLUDE_ASM(fldNotifyWindowTaskDestroy);
INCLUDE_ASM(subSaveDataLoadRequest);
s32 subSaveDataLoadIsDone(fldSaveDataLoadRef *pRef)
{
    s32 *pState;

    if (pRef)
    {
        pState = pRef->pState;
        if (pState)
        {
            return *pState == 14;
        }
    }
    else
    {
        pState = static_cast<s32 *>(gfdTaskFindByName("saveDataLoadSequencer")->workData);
        if (pState)
        {
            return *pState == 14;
        }
    }
    return 1;
}

INCLUDE_ASM(_ZN17gameSequenceStateC1El);
INCLUDE_ASM(_ZN7cmpDataD1Ev);
INCLUDE_ASM(_ZN7cmpDataD0Ev);
INCLUDE_ASM(appTitleSaveLoadSequenceUpdate);
INCLUDE_ASM(itfBuildStaffRollTable);
INCLUDE_ASM(j_gfdMemFree_18);

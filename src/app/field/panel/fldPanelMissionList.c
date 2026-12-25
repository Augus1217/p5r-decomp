#include "include_asm.h"
#include "app/field/panel/fldPanelMissionList.h"
#include "app/field/fldMission_2.h"

INCLUDE_ASM(missionListUpdate);
INCLUDE_ASM(fldPanelMissionListDestroy);
INCLUDE_ASM(fldPanelMissionListCreate);
INCLUDE_ASM(fldPanelMissionListSetupKeys);
INCLUDE_ASM(fldPanelMissionListSetupList);
bool fldFileReadHandleIsDone(fldFileReadHandle *a0)
{
    if (a0 == NULL)
    {
        return true;
    }
    return *(u32 *)a0->pState > 5;
}

bool fldPanelSetStateEnd(fldPanelMissionList *a0)
{
    u32 *pState = (u32 *)a0->pWork->unk0;
    bool result = *pState > 5;
    *pState = 8;
    return result;
}

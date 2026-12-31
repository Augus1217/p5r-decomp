#include "include_asm.h"
#include "app/field/panel/fldPanelWindow.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fldPanelWindowCreate);
INCLUDE_ASM(fldPanelWindowUpdate);
INCLUDE_ASM(fldPanelRoadmapWindowRelease);
s32 fldPanelRoadmapWindowIsOpen(void)
{
    gfdTask *task = gfdTaskFindByName("fld_panel_window");

    if (task == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t *pWorkData = task->workData;
    u8 *flags = (u8 *)&pWorkData->pRes;
    return *flags & 1;
}


INCLUDE_ASM(fldPanelWindowStart);
void fldPanelWindowSetFlag(bool on)
{
    gfdTask *task = gfdTaskFindByName("fld_panel_window");

    if (task != NULL)
    {
        gfdTask_tag_48_t *pWorkData = task->workData;
        u32 old = *(u32 *)&pWorkData->pRes;

        *(u32 *)&pWorkData->pRes = old & ~0x800;
        if (on)
        {
            gfdTask_tag_48_t *pWindowData = task->workData;
            *(u32 *)&pWindowData->pRes = old | 0x800;
        }
    }
}


INCLUDE_ASM(fldPanelMngGetState);

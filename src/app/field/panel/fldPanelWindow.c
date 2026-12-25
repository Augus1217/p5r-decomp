#include "include_asm.h"
#include "app/field/panel/fldPanelWindow.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fldPanelWindowCreate);
INCLUDE_ASM(fldPanelWindowUpdate);
INCLUDE_ASM(fldPanelRoadmapWindowRelease);
#ifdef NON_MATCHING
// 3/14 words differ
s32 fldPanelRoadmapWindowIsOpen(void)
{
    gfdTask *task = gfdTaskFindByName("fld_panel_window");

    if (task)
    {
        return (u8)(s64)task->workData->pRes & 1;
    }
    return 1;
}
#else
INCLUDE_ASM(fldPanelRoadmapWindowIsOpen);
#endif

INCLUDE_ASM(fldPanelWindowStart);
#ifdef NON_MATCHING
// 13/19 words differ
void fldPanelWindowSetFlag(bool on)
{
    gfdTask *task = gfdTaskFindByName("fld_panel_window");

    if (task)
    {
        gfdTask_tag_48_t *workData = task->workData;
        u32 *flags = (u32 *)&workData->pRes;
        u32 old = *flags;

        *flags = old & 0xFFFFF7FF;
        if (on)
        {
            *flags = *flags | 0x800;
        }
    }
}
#else
INCLUDE_ASM(fldPanelWindowSetFlag);
#endif

INCLUDE_ASM(fldPanelMngGetState);

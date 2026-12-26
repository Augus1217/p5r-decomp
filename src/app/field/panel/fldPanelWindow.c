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
        gfdTask_tag_48_t *pWorkData = task->workData;
        return (u8)(s64)pWorkData->pRes & 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 fldPanelRoadmapWindowIsOpen(void)
{
    gfdTask *task = gfdTaskFindByName("fld_panel_window");
    if (task != NULL)
    {
        u8 *flags = (u8 *)&task->workData->pRes;
        return *flags & 1;
    }
    return 1;
}

#else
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

#endif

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
#ifdef NON_MATCHING
// 2/20 words differ
void fldPanelWindowSetFlag(bool on)
{
    gfdTask *task = gfdTaskFindByName("fld_panel_window");
    if (task != NULL)
    {
        u32 *flags = (u32 *)&task->workData->pRes;
        u32 old = *flags;
        *flags = old & 0xFFFFF7FF;
        if (on)
        {
            *flags = old | 0x800;
        }
    }
}

#else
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

#endif

#endif

INCLUDE_ASM(fldPanelMngGetState);

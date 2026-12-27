#include "include_asm.h"
#include "app/field/fldLocalPanel_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldSelect_2.h"
#include "app/shared/shdPersona.h"
#include "app/field/utlKey.h"

INCLUDE_ASM(fldLocalMenuInputInit);
INCLUDE_ASM(itfPanelMapUpdateItemRects);
void fldFooterPanelReleaseSlot(fldFooterPanel *pPanel, void **ppSprite, s32 slot)
{
    if (pPanel->pNext)
    {
        if (pPanel->entryIndices[slot - 2] && pPanel->pSelect[slot - 2])
        {
            fldSelectRectSetFromSprite(&pPanel->pSelect[slot - 2], ppSprite, 1);
            pPanel->entryIndices[slot - 2] = 0;
        }
    }
}

INCLUDE_ASM(fldTransitionUpdateRainBlock);
INCLUDE_ASM(fldLocalMenuListInitParticles);
INCLUDE_ASM(fldDrawQuadOutline);
INCLUDE_ASM(fldPanelGlowDrawQuadOutline);
INCLUDE_ASM(fldLocalMenuCursorUpdateMatch);
INCLUDE_ASM(fldPanelMsgSelStart);
INCLUDE_ASM(fldFlagsClear);
INCLUDE_ASM(fldPanelRoadmapDrawUpdate);
INCLUDE_ASM(fldPanelMsgSelFree);
INCLUDE_ASM(fldLocalEffectUpdate);
INCLUDE_ASM(fldLocalMenuListInit);
#ifdef NON_MATCHING
// 4/16 words differ
bool fldPanelMsgSelIsDone(void)
{
    gfdTask *task = gfdTaskFindByName((char *)*fldPanelMsgSelTaskName);
    gfdTask_tag_48_t *pWorkData = task->workData;
    u32 flags = *(u32 *)&pWorkData->pTexture;
    if (flags & 0x80)
    {
        return 1;
    }
    return (flags & 0x100) != 0 ? 1 : 0;
}

#else
#ifdef NON_MATCHING
// 4/16 words differ
bool fldPanelMsgSelIsDone(void)
{
    gfdTask_tag_48_t *pWorkData = gfdTaskFindByName((char *)*fldPanelMsgSelTaskName)->workData;
    u32 flags = *(u32 *)&pWorkData->pTexture;

    if ((s8)flags < 0)
    {
        return 1;
    }
    return (flags >> 8) & 1;
}

#else
#ifdef NON_MATCHING
// 4/16 words differ
bool fldPanelMsgSelIsDone(void)
{
    fldLocalMenuListState *pWork = (fldLocalMenuListState *)gfdTaskFindByName((char *)*fldPanelMsgSelTaskName)->workData;
    u32 flags = pWork->stateFlags;
    bool bDone = true;

    if (!(flags & 0x80))
    {
        bDone = (flags >> 8) & 1;
    }
    return bDone;
}

#else
INCLUDE_ASM(fldPanelMsgSelIsDone);
#endif

#endif

#endif

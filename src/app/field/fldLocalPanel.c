#include "include_asm.h"
#include "app/field/fldLocalPanel.h"
#include "app/field/fldLocal.h"
#include "app/field/panel/fldPanel.h"

#ifdef NON_MATCHING
// 3/36 words differ
void fldLocalSetCmnPanel(fldCmnPanelArg *pArg)
{
    if (!fldLocalCheckPaused((fldMainWorkView1E5 *)pArg))
    {
        gfdTask *pPanelTask = pArg->pPanelTask;
        bool bFlagOff = fldLocalCheckPanelFlagOff();
        if (pPanelTask != NULL && !bFlagOff)
        {
            fldPanelSetShowFlag(pPanelTask, false);
            fldLocalSetPanelVisible((fldLocalPanelHolder *)pArg, 0);
            fldPanelLocalTaskSetFlag(pPanelTask, 0);
            fldPanelSetShowFlag(pPanelTask, true);
        }
        else
        {
            fldLocalSetPanelVisible((fldLocalPanelHolder *)pArg, 0);
            fldPanelLocalTaskSetFlag(pPanelTask, 0);
        }
    }
}
#else
INCLUDE_ASM(fldLocalSetCmnPanel);
#endif

INCLUDE_ASM(fldLocalEndFade);
#ifdef NON_MATCHING
// 50/60 words differ
void fldLocalRestorePanel(fldPanelEndWork *pWork, bool visible)
{
    if (fldLocalCheckPaused((fldMainWorkView1E5 *)pWork))
    {
        return;
    }
    gfdTask *pTask = pWork->pTask;
    if (pTask != NULL)
    {
        fldPanelSetMissionListVisible(pTask, visible);
        fldPanelRequestSlide(pTask, visible);
        fldPanelSetEffectEnable(pTask, visible);
        fldPanelSetHeartVisible(pTask, visible);
        fldPanelDokidokiSetEnable(pTask, visible);
    }
    if (fldLocalCheckPanelFlagOff() && pWork->pTask != NULL)
    {
        fldPanelRequestVisibility(pWork->pTask, visible);
    }
    fldUseContext *pUseContext = pWork->pUseContext;
    if (pUseContext != NULL)
    {
        fldUseContextSetHideFlag(pUseContext, false);
        fldUseContextSetVisible(pUseContext, visible);
    }
}
#else
INCLUDE_ASM(fldLocalRestorePanel);
#endif

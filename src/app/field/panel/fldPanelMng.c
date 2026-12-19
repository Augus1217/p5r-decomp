#include "include_asm.h"
#include "app/field/panel/fldPanelMng.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldSelect_2.h"
#include "app/field/fldLmap.h"

INCLUDE_ASM(fldPanelWindowSetIndex);
INCLUDE_ASM(fldPanelWindowSetNames);
INCLUDE_ASM(fldPanelStart);
INCLUDE_ASM(fldPanelMngChangeState);
INCLUDE_ASM(fldPanelWindowWaitLoad);
INCLUDE_ASM(fldPanelWindowTaskEnd);
INCLUDE_ASM(fldPnlMngIsReady);
INCLUDE_ASM(fldPanelMngStepBack);
INCLUDE_ASM(fldPanelMngOpen);
INCLUDE_ASM(fldPnlMngCanOpenMenu);
INCLUDE_ASM(fldPanelMngCheckNotExist);
INCLUDE_ASM(fldPanelMngCanSync);
INCLUDE_ASM(fldPanelIsIdle);
INCLUDE_ASM(fldPnlMngExists);
INCLUDE_ASM(fldPnlMngIsTransitioning);
INCLUDE_ASM(j_fldSelectSlotPendingCheck);
#ifdef NON_MATCHING
// 2/11 words differ
bool fldPanelMngIsActive(void)
{
    return gfdTaskFindByName("field_pnl_mng") || fldSelectIsActive();
}
#else
INCLUDE_ASM(fldPanelMngIsActive);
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
INCLUDE_ASM(fldPanelMngCanDraw);
#endif

INCLUDE_ASM(fldPanelWindowSetPos);
INCLUDE_ASM(fldPanelWindowSetHidden);
INCLUDE_ASM(fldPanelWindowIsVisible);
INCLUDE_ASM(fldDrawRotatedNumber);
INCLUDE_ASM(fldPanelWindowSetFlag_0);
INCLUDE_ASM(fldGetPanelIndex);
INCLUDE_ASM(fldCaptureUpdate);
INCLUDE_ASM(fldPanelWindowUpdateParticles);
INCLUDE_ASM(fldAnimUpdate);

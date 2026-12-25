#include "include_asm.h"
#include "app/field/fldSelect_2.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fldSelectCurrentIdGet);
INCLUDE_ASM(fldPanelMsgSelHasChoice);
INCLUDE_ASM(fldSelectRequestClose);
bool fldSelectIsActive(void)
{
    return gfdTaskFindByName((char *)*fldPanelMsgSelTaskName) != nullptr;
}

INCLUDE_ASM(fldSelectDataRequest);
INCLUDE_ASM(fldSelectPendingSet);
INCLUDE_ASM(fldSelectModeSet);
INCLUDE_ASM(fldSelectIndexSet);
INCLUDE_ASM(fldSelectPosSet);
INCLUDE_ASM(fldSelectVisibleSet);
INCLUDE_ASM(fldSelectSlotPendingCheck);
INCLUDE_ASM(_ZN14fldPanelMsgSelD1Ev);

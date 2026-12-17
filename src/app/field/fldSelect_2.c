#include "include_asm.h"
#include "app/field/fldSelect_2.h"

INCLUDE_ASM(fldSelectCurrentIdGet); // int fldSelectCurrentIdGet()
INCLUDE_ASM(fldPanelMsgSelHasChoice); // gfdTask_tag *fldPanelMsgSelHasChoice()
INCLUDE_ASM(fldSelectRequestClose); // gfdTask_tag *fldSelectRequestClose(_QWORD)
INCLUDE_ASM(fldSelectIsActive); // bool fldSelectIsActive()
INCLUDE_ASM(fldSelectDataRequest); // gfdTask_tag *fldSelectDataRequest(int a1)
INCLUDE_ASM(fldSelectPendingSet); // gfdTask_tag *fldSelectPendingSet(bool on)
INCLUDE_ASM(fldSelectModeSet); // gfdTask_tag *fldSelectModeSet(bool on)
INCLUDE_ASM(fldSelectIndexSet); // void fldSelectIndexSet(bool on, int index)
INCLUDE_ASM(fldSelectPosSet); // gfdTask_tag *fldSelectPosSet(int x, int y)
INCLUDE_ASM(fldSelectVisibleSet); // gfdTask_tag *fldSelectVisibleSet(bool visible)
INCLUDE_ASM(fldSelectSlotPendingCheck); // gfdTask_tag *fldSelectSlotPendingCheck()
INCLUDE_ASM(_ZN14fldPanelMsgSelD1Ev); // unsigned int *fldPanelMsgSel::~fldPanelMsgSel(fldPanelObjectData_tag *)

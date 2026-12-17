#include "include_asm.h"
#include "app/field/panel/fldPanelWindow.h"

INCLUDE_ASM(fldPanelWindowCreate); // __int64 fldPanelWindowCreate(gfdTask_tag *a1)
INCLUDE_ASM(fldPanelWindowUpdate); // __int64 fldPanelWindowUpdate(gfdTask_tag *a1, long double a2)
INCLUDE_ASM(fldPanelRoadmapWindowRelease); // __int64 fldPanelRoadmapWindowRelease(gfdTask_tag *)
INCLUDE_ASM(fldPanelRoadmapWindowIsOpen); // __int64 fldPanelRoadmapWindowIsOpen()
INCLUDE_ASM(fldPanelWindowStart); // void fldPanelWindowStart(int a1)
INCLUDE_ASM(fldPanelWindowSetFlag); // void fldPanelWindowSetFlag(bool on)
INCLUDE_ASM(fldPanelMngGetState); // gfdTask_tag *fldPanelMngGetState()

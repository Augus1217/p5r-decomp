#include "include_asm.h"
#include "app/field/fldVlt.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldVltFilterStart);
INCLUDE_ASM(fldVltFilterUpdate);
INCLUDE_ASM(fldVltFilterFree);
INCLUDE_ASM(fldVltFilterSetLocked);
#ifdef NON_MATCHING
// 2/10 words differ
void fldVltFilterRemove(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_vlt_filter");
    if (pTask)
        gfdTaskKill(pTask);
}

#else
INCLUDE_ASM(fldVltFilterRemove);
#endif

INCLUDE_ASM(_ZN16fldDungeonResultD1Ev);
INCLUDE_ASM(_ZN16fldDungeonResultD0Ev);
INCLUDE_ASM(utlDngResultMenuInit);
INCLUDE_ASM(utlSliderStepUpdate);

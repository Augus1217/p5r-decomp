#include "include_asm.h"
#include "app/field/fldVlt.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlTableInfo.h"
#include "app/unknown/utlSliderSnap.h"
#include "app/kernel/fldInput_2.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"

INCLUDE_ASM(fldVltFilterStart);
INCLUDE_ASM(fldVltFilterUpdate);
void fldVltFilterFree(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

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
#ifdef NON_MATCHING
// 2/10 words differ
void fldVltFilterRemove(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_vlt_filter");
    if (pTask)
    {
        gfdTaskKill(pTask);
    }
}

#else
INCLUDE_ASM(fldVltFilterRemove);
#endif

#endif

INCLUDE_ASM(_ZN16fldDungeonResultD1Ev);
INCLUDE_ASM(_ZN16fldDungeonResultD0Ev);
INCLUDE_ASM(utlDngResultMenuInit);
INCLUDE_ASM(utlSliderStepUpdate);

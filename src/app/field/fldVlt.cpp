#include "include_asm.h"
#include "app/field/fldVlt.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlTableInfo.h"
#include "app/unknown/utlSliderSnap.h"
#include "app/kernel/fldInput_2.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"

gfdTask *fldVltFilterStart(gfdTask *pParent)
{
    u32 *pWork = (u32 *)gfdMemCalloc(1, 32);

    *pWork = 0x46564C46;
    return gfdTaskStartCore(pParent, "fld_vlt_filter", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldVltFilterUpdate, nullptr, fldVltFilterFree, pWork, nullptr);
}


INCLUDE_ASM(fldVltFilterUpdate);
void fldVltFilterFree(gfdTask * pTask)
{
    gfdMemFree(pTask->workData);
}

INCLUDE_ASM(fldVltFilterSetLocked);
void fldVltFilterRemove(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_vlt_filter");
    if (pTask)
        gfdTaskKill(pTask);
}


inline void fldDungeonResult::operator delete(void *p)
{
    auto *pOwner = static_cast<fldDungeonResult *>(p)->pOwner;
    pOwner->pItem->callback(pOwner, p);
}

fldDungeonResult::~fldDungeonResult()
{
    if (pRefB != nullptr)
    {
        utlRefCountedRelease(pRefB);
    }
    if (pRefA != nullptr)
    {
        utlRefCountedRelease(pRefA);
    }
}

INCLUDE_ASM(utlDngResultMenuInit);
INCLUDE_ASM(utlSliderStepUpdate);

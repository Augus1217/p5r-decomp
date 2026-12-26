#include "include_asm.h"
#include "app/field/fldVlt.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlTableInfo.h"
#include "app/unknown/utlSliderSnap.h"
#include "app/kernel/fldInput_2.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"

#ifdef NON_MATCHING
// 14/30 words differ
gfdTask *fldVltFilterStart(gfdTask *pParent)
{
    u32 *pWork = (u32 *)gfdMemCalloc(1, 32);

    *pWork = 0x46564C46;
    return gfdTaskStartCore(pParent, "fld_vlt_filter", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldVltFilterUpdate, NULL, fldVltFilterFree, pWork, NULL);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *fldVltFilterStart(gfdTask *pParent)
{
    u32 *pWork = static_cast<u32 *>(gfdMemCalloc(1, 32));

    *pWork = 0x46564C46;
    return gfdTaskStartCore(pParent, "fld_vlt_filter", 8, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(fldVltFilterUpdate), nullptr, fldVltFilterFree, pWork, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *fldVltFilterStart(gfdTask *pParent)
{
    u32 *pWork = static_cast<u32 *>(gfdMemCalloc(1, 32));
    *pWork = 0x46564C46;
    return gfdTaskStartCore(pParent, "fld_vlt_filter", 8, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(fldVltFilterUpdate), nullptr, fldVltFilterFree, pWork, nullptr);
}
#else
INCLUDE_ASM(fldVltFilterStart);
#endif

#endif

#endif

INCLUDE_ASM(fldVltFilterUpdate);
void fldVltFilterFree(gfdTask * pTask)
{
    gfdMemFree(pTask->workData);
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
#ifdef NON_MATCHING
// 2/10 words differ
void fldVltFilterRemove(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_vlt_filter");

    if (pTask) {
        gfdTaskKill(pTask);
    }
}

#else
#ifdef NON_MATCHING
// 2/10 words differ
void fldVltFilterRemove(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_vlt_filter");
    if (pTask != nullptr)
    {
        gfdTaskKill(pTask);
    }
}
#else
INCLUDE_ASM(fldVltFilterRemove);
#endif

#endif

#endif

#endif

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

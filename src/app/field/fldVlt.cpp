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
#ifdef NON_MATCHING
// 84/107 words differ
s32 utlSliderStepUpdate(utlSliderStepArg *pArg, s32 *pRange, s32 *pValue, s32 *pDir)
{
    s32 value = *pValue;
    s32 maxValue = pRange[0];
    s32 margin = pRange[1];
    s32 dir;
    s32 result;

    if (fldPersonaStatusCheckHold(reinterpret_cast<fldPersonaStatusDrawState *>(pArg->pTarget), *btlGuiAuthenticCommandConfirmKeyTable))
    {
        dir = 0;
        result = 2;
    }
    else if (fldPersonaStatusCheckCancel(reinterpret_cast<fldPersonaStatusPanelState *>(pArg->pTarget)))
    {
        dir = 0;
        result = 3;
    }
    else if (fldInputMaskCheckAny(reinterpret_cast<btlGuiButtonMashRefObject *>(pArg->pTarget), 16))
    {
        s32 prev = value - 1;
        if (prev < 0)
        {
            dir = 0;
            result = 0;
        }
        else
        {
            utlWorkState *pTimer = reinterpret_cast<utlWorkState *>(pArg->pTimer);
            result = 1;
            if (pTimer != nullptr)
            {
                utlSliderSetValue(pTimer, (f32)prev);
                pArg->progress = (f32)prev;
            }
            dir = -1;
            value = prev;
        }
    }
    else
    {
        s32 limit = maxValue - margin;
        if (fldInputMaskCheckAny(reinterpret_cast<btlGuiButtonMashRefObject *>(pArg->pTarget), 64))
        {
            if (value >= limit)
            {
                dir = 0;
                result = 0;
            }
            else
            {
                utlWorkState *pTimer = reinterpret_cast<utlWorkState *>(pArg->pTimer);
                value++;
                if (pTimer != nullptr)
                {
                    utlSliderSetValue(pTimer, (f32)value);
                    pArg->progress = (f32)value;
                }
                dir = 1;
                result = 1;
            }
        }
        else
        {
            f32 target = fldTaskTimerGetValue(reinterpret_cast<fldTaskTimer *>(pArg->pTimer));
            if (target < 0.0f)
            {
                target = 0.0f;
            }
            if (target > (f32)limit)
            {
                target = (f32)limit;
            }
            f32 progress = pArg->progress;
            if (progress == target)
            {
                dir = 0;
                result = 0;
            }
            else
            {
                dir = progress < target ? 1 : (progress > target ? -1 : 0);
                value = (s32)target;
                pArg->progress = target;
                result = 1;
            }
        }
    }
    *pValue = value;
    *pDir = dir;
    return result;
}
#else
INCLUDE_ASM(utlSliderStepUpdate);
#endif

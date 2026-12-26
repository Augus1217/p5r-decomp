#include "include_asm.h"
#include "app/field/fldEnv.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocal_3.h"

INCLUDE_ASM(fldEnvCtrlRelease);
INCLUDE_ASM(monotoneUpdate);
INCLUDE_ASM(fldEnvSceneApply);
INCLUDE_ASM(fldEnvReqChange);
INCLUDE_ASM(fldEnemyIsEnvSynced);
INCLUDE_ASM(CreateClipParam);
void fldEnvGetNowParam(gfdTask *pTask, void *pOut)
{
    gfdDevMemCopy(pOut, &pTask->workData[2].partySlot0.unk130[160], 864);
}

INCLUDE_ASM(fldBgLightUpdate);
INCLUDE_ASM(fldLocalCopyAlertColor);
INCLUDE_ASM(setHDRCore);
INCLUDE_ASM(fldLocalCheckWorkFlagBit);
void fldLocalCopyEnvParam(gfdTask *pTask, void *pOut)
{
    gfdDevMemCopy(pOut, &pTask->workData[2].party.unk130[96], 864);
}

#ifdef NON_MATCHING
// 6/11 words differ
void fldEnvSetMonotone(gfdTask *id, bool flag)
{
    fldEnvStateSlot *slot = &id->workData[2].envTween;
    s32 flags = slot->flags;

    if ((flags & 0x10) == 0)
    {
        if ((flag & 1) != 0)
        {
            flags = (flags & ~2) | 2;
        }
        else
        {
            flags = flags & ~2;
        }
        slot->flags = flags;
    }
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldEnvSetMonotone(gfdTask *id, bool flag)
{
    fldEnvStateSlot *slot = &id->workData[2].envTween;
    s16 flags = slot->flags;

    if ((flags & 0x10) == 0)
    {
        s16 bit;

        if (flag & 1)
        {
            bit = 2;
        }
        else
        {
            bit = 0;
        }
        slot->flags = (flags & ~2) | bit;
    }
}
#else
INCLUDE_ASM(fldEnvSetMonotone);
#endif

#endif

INCLUDE_ASM(fldMainSetSearchEffect);
s32 fldEnvCheckMonotone(gfdTask *a1)
{
    return a1->workData[2].envTween.flags & 1;
}

INCLUDE_ASM(fldBgLightGetFade);
#ifdef NON_MATCHING
// 12/19 words differ
s64 fldEnemyStartEnvTask(gfdTask *a1)
{
    return (s64)gfdTaskStartCore(a1, "fld_env_update", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldEnemyEnvUpdate, NULL, NULL, a1->workData, NULL);
}

#else
INCLUDE_ASM(fldEnemyStartEnvTask);
#endif

INCLUDE_ASM(fldEnemyEnvUpdate);

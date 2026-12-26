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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    gfdDevMemCopy(pOut, &pWorkData[2].partySlot0.unk130[160], 864);
}

INCLUDE_ASM(fldBgLightUpdate);
INCLUDE_ASM(fldLocalCopyAlertColor);
INCLUDE_ASM(setHDRCore);
INCLUDE_ASM(fldLocalCheckWorkFlagBit);
void fldLocalCopyEnvParam(gfdTask *pTask, void *pOut)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    gfdDevMemCopy(pOut, &pWorkData[2].party.unk130[96], 864);
}

void fldEnvSetMonotone(gfdTask *id, bool flag)
{
    gfdTask_tag_48_t *pWorkData = id->workData;
    fldEnvStateSlot *slot = &pWorkData[2].envTween;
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


INCLUDE_ASM(fldMainSetSearchEffect);
s32 fldEnvCheckMonotone(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData[2].envTween.flags & 1;
}

INCLUDE_ASM(fldBgLightGetFade);
s64 fldEnemyStartEnvTask(gfdTask *pParent)
{
    return (s64)gfdTaskStartCore(pParent, "fld_env_update", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldEnemyEnvUpdate, NULL, NULL, pParent->workData, NULL);
}


INCLUDE_ASM(fldEnemyEnvUpdate);

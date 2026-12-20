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
INCLUDE_ASM(fldEnvGetNowParam);
INCLUDE_ASM(fldBgLightUpdate);
INCLUDE_ASM(fldLocalCopyAlertColor);
INCLUDE_ASM(setHDRCore);
INCLUDE_ASM(fldLocalCheckWorkFlagBit);
INCLUDE_ASM(fldLocalCopyEnvParam);
INCLUDE_ASM(fldEnvSetMonotone);
INCLUDE_ASM(fldMainSetSearchEffect);
INCLUDE_ASM(fldEnvCheckMonotone);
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

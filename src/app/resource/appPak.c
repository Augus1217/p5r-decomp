#include "include_asm.h"
#include "app/resource/appPak.h"

INCLUDE_ASM(j_readReqPakFile);
INCLUDE_ASM(j_pakFileRequestOpenDefault);
INCLUDE_ASM(appPakRequestCreate);
INCLUDE_ASM(appPakRequestCreateSync);
INCLUDE_ASM(appPakRequestCheckReady);
INCLUDE_ASM(appResrcReadEndPak);
s64 appPakRequestTakeHandle(appResrcMeshSlot *a0)
{
    s64 pObject = a0->pObject;
    if (pObject) {
        a0->pObject = 0;
    }
    return pObject;
}

INCLUDE_ASM(appPakRequestGetData);
INCLUDE_ASM(appPakRequestDestroy);
INCLUDE_ASM(appResrcSetupMeshPartFlags);
INCLUDE_ASM(appResrcItemArrayRelease);
INCLUDE_ASM(appResrcCopyMeshPartFlags);
INCLUDE_ASM(appResrcApplyMeshPartVisibleA);
INCLUDE_ASM(appResrcApplyMeshPartVisibleB);

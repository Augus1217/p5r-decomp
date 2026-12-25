#include "include_asm.h"
#include "app/resource/appPak.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdGeometry.h"

INCLUDE_ASM(j_readReqPakFile);
INCLUDE_ASM(j_pakFileRequestOpenDefault);
INCLUDE_ASM(appPakRequestCreate);
INCLUDE_ASM(appPakRequestCreateSync);
bool appPakRequestCheckReady(appResrcFileRef *a0)
{
    soundWidgetPakFile *pakFile = (soundWidgetPakFile *)a0->pPakFile;
    return !pakFile || readCheckPakFile(pakFile) != 0;
}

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
void appPakRequestDestroy(appResrcFileRef *a0)
{
    if (a0->pakId) {
        appPakDeviceRelease(a0->pakId);
    }
    if (a0->pPakFile) {
        freePakFile((PAK_FILE *)a0->pPakFile);
    }
    gfdMemFree(a0);
}

INCLUDE_ASM(appResrcSetupMeshPartFlags);
INCLUDE_ASM(appResrcItemArrayRelease);
INCLUDE_ASM(appResrcCopyMeshPartFlags);
INCLUDE_ASM(appResrcApplyMeshPartVisibleA);
INCLUDE_ASM(appResrcApplyMeshPartVisibleB);

#include "include_asm.h"
#include "app/resource/appPak.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdGeometry.h"

INCLUDE_ASM(j_readReqPakFile);
INCLUDE_ASM(j_pakFileRequestOpenDefault);
INCLUDE_ASM(appPakRequestCreate);
INCLUDE_ASM(appPakRequestCreateSync);
bool appPakRequestCheckReady(appResrcFileRef *pFileRef)
{
    soundWidgetPakFile *pakFile = (soundWidgetPakFile *)pFileRef->pPakFile;
    return !pakFile || readCheckPakFile(pakFile) != 0;
}

INCLUDE_ASM(appResrcReadEndPak);
s64 appPakRequestTakeHandle(appResrcMeshSlot *pSlot)
{
    s64 pObject = pSlot->pObject;
    if (pObject) {
        pSlot->pObject = 0;
    }
    return pObject;
}

INCLUDE_ASM(appPakRequestGetData);
void appPakRequestDestroy(appResrcFileRef *pFileRef)
{
    if (pFileRef->pakId) {
        appPakDeviceRelease(pFileRef->pakId);
    }
    if (pFileRef->pPakFile) {
        freePakFile((PAK_FILE *)pFileRef->pPakFile);
    }
    gfdMemFree(pFileRef);
}

INCLUDE_ASM(appResrcSetupMeshPartFlags);
INCLUDE_ASM(appResrcItemArrayRelease);
INCLUDE_ASM(appResrcCopyMeshPartFlags);
INCLUDE_ASM(appResrcApplyMeshPartVisibleA);
INCLUDE_ASM(appResrcApplyMeshPartVisibleB);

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
void appResrcApplyMeshPartVisibleA(appResrcUnit *pUnit)
{
    appResrcModel2 *pModel = (appResrcModel2 *)pUnit;
    appResrcArgSlot **ppFlags;
    u32 kind = (u64)pModel->resId >> 58;

    switch (kind) {
    case 1:
    case 2:
        ppFlags = (appResrcArgSlot **)&pModel->pFlagArray;
        break;
    case 5:
        ppFlags = &pModel->pArgSlot;
        break;
    case 13:
        ppFlags = (appResrcArgSlot **)&pModel->pExtFlags;
        break;
    default:
        return;
    }
    if (!*ppFlags) {
        return;
    }
    gfdMesh *pMesh = appResrcGetMesh(pUnit);
    if (!pMesh) {
        return;
    }
    gfdMesh_tag_38_t *pGeoms = pMesh->geometryArray;
    if (!pGeoms) {
        return;
    }
    s32 count = pGeoms->count;
    for (s32 i = 0; i < count; i++) {
        appResrcArgSlot *pSlot = *ppFlags;
        s32 flagStride = pSlot->unk4;
        u8 *pFlagData = (u8 *)pSlot->unk10;
        u8 flags = pFlagData[flagStride * i];
        if (flags & 1) {
            s32 geomStride = pGeoms->stride;
            u8 *pItems = (u8 *)pGeoms->pItems;
            gfdGeometrySetVisible(*(gfdGeometry **)(pItems + geomStride * i), (flags >> 1) & 1);
        }
    }
}

void appResrcApplyMeshPartVisibleB(appResrcUnit *pUnit)
{
    appResrcModel2 *pModel = (appResrcModel2 *)pUnit;
    appResrcArgSlot **ppFlags;
    u32 kind = (u64)pModel->resId >> 58;

    switch (kind) {
    case 1:
    case 2:
        ppFlags = (appResrcArgSlot **)&pModel->pFlagArray;
        break;
    case 5:
        ppFlags = &pModel->pArgSlot;
        break;
    case 13:
        ppFlags = (appResrcArgSlot **)&pModel->pExtFlags;
        break;
    default:
        return;
    }
    if (!*ppFlags) {
        return;
    }
    gfdMesh *pMesh = appResrcGetMesh(pUnit);
    if (!pMesh) {
        return;
    }
    gfdMesh_tag_38_t *pGeoms = pMesh->geometryArray;
    if (!pGeoms) {
        return;
    }
    s32 count = pGeoms->count;
    for (s32 i = 0; i < count; i++) {
        appResrcArgSlot *pSlot = *ppFlags;
        s32 flagStride = pSlot->unk4;
        u8 *pFlagData = (u8 *)pSlot->unk10;
        u8 flags = pFlagData[flagStride * i];
        if (flags & 1) {
            s32 geomStride = pGeoms->stride;
            u8 *pItems = (u8 *)pGeoms->pItems;
            gfdGeometrySetVisible(*(gfdGeometry **)(pItems + geomStride * i), (flags >> 2) & 1);
        }
    }
}

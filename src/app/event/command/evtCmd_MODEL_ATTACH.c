#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "app/event/evtFileApply.h"
#include "app/event/evtFile.h"
#include "app/event/evtMisc.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(evtFileParamInput_MODEL_ATTACH);
void evtFileParamOutput_MODEL_ATTACH(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, *(f32 *)&pParam->posX, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->time, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, *(f32 *)&pParam->posZ, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->posY, a_EndianType);
    evtMiscSetInt32_(a_pBuffer, &index, *(s32 *)&pParam->rotX, a_EndianType);
    evtMiscSetInt32_(a_pBuffer, &index, *(s32 *)&pParam->rotZ, a_EndianType);
}

#ifdef NON_MATCHING
// 3/32 words differ
s32 evtFileAttachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pAttachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    s32 flags = pAttachData->flags;
    u32 modelId = *(u32 *)&pAttachData->scale;

    evtFileAssetResrcAttach(pCommand->fileWork, pData->assetId, modelId, pAttachData->assetId, 0, 0, (flags & 0x10) != 0);
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pAttachData->assetId);
    evtFileAssetSetAttachOffsetTranslate(pAsset, pAttachData->offsetX, pAttachData->offsetY, pAttachData->offsetZ);
    evtFileAssetSetAttachOffsetRotateDeg(pAsset, pAttachData->rotateX, pAttachData->rotateY, pAttachData->rotateZ);
    return 0;
}

#else
INCLUDE_ASM(evtFileAttachAsset);
#endif

INCLUDE_ASM(evtDetachInit);
INCLUDE_ASM(evtFileParamInput_MODEL_DETACH);
void evtFileParamOutput_MODEL_DETACH(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posX, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->time, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->posZ, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->posY, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->rotX, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->rotZ, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->fovY, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->mode, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->focalPlane, a_EndianType);
}

#ifdef NON_MATCHING
// 11/48 words differ
s32 evtFileDetachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pDetachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    _VmathVector3 vec;
    s32 flags = pDetachData->flags;
    u32 modelId = *(u32 *)&pDetachData->scale;

    evtFileAssetResrcDetach(pCommand->fileWork, (u32)pData->assetId, modelId, pDetachData->assetId,
                            (flags & 8) != 0, (flags & 0x10) != 0);
    if (pDetachData->flags & 8) {
        pDetachData->flags |= 3;
    }
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pDetachData->assetId);
    if (pDetachData->flags & 1) {
        vec.x = pDetachData->offsetX;
        vec.y = pDetachData->offsetY;
        vec.z = pDetachData->offsetZ;
        evtFileAssetSetTranslate(pAsset, &vec);
    }
    if (pDetachData->flags & 2) {
        vec.x = pDetachData->rotateY;
        vec.y = pDetachData->rotateX;
        vec.z = pDetachData->rotateZ;
        evtFileAssetSetRotateDeg(pAsset, &vec);
    }
    return 0;
}

#else
INCLUDE_ASM(evtFileDetachAsset);
#endif

INCLUDE_ASM(evtAttachAnimInit);

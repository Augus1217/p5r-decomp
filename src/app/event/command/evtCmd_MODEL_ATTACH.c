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
#ifdef NON_MATCHING
// 7/32 words differ
s32 evtFileAttachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pAttachData = pData->pAttachData;
    u32 modelId = *(u32 *)&pAttachData->scale;
    s32 flags = pAttachData->flags;

    evtFileAssetResrcAttach(pCommand->fileWork, pData->assetId, modelId, pAttachData->assetId, 0, 0, (flags & 0x10) != 0);
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pCommand->fileWork, pAttachData->assetId);
    evtFileAssetSetAttachOffsetTranslate(pAsset, pAttachData->offsetX, pAttachData->offsetY, pAttachData->offsetZ);
    evtFileAssetSetAttachOffsetRotateDeg(pAsset, pAttachData->rotateX, pAttachData->rotateY, pAttachData->rotateZ);
    return 0;
}

#else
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
#ifdef NON_MATCHING
// 6/32 words differ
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
#ifdef NON_MATCHING
// 3/32 words differ
s32 evtFileAttachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pAttachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    u32 modelId = *(u32 *)&pAttachData->scale;
    bool bFlag = (pAttachData->flags & 0x10) != 0;

    evtFileAssetResrcAttach(pCommand->fileWork, pData->assetId, modelId, pAttachData->assetId, 0, 0, bFlag);
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pAttachData->assetId);
    evtFileAssetSetAttachOffsetTranslate(pAsset, pAttachData->offsetX, pAttachData->offsetY, pAttachData->offsetZ);
    evtFileAssetSetAttachOffsetRotateDeg(pAsset, pAttachData->rotateX, pAttachData->rotateY, pAttachData->rotateZ);
    return 0;
}

#else
#ifdef NON_MATCHING
// 6/32 words differ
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
#ifdef NON_MATCHING
// 3/32 words differ
s32 evtFileAttachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pAttachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    u32 flags = pAttachData->flags;
    u32 modelId = *(u32 *)&pAttachData->scale;

    evtFileAssetResrcAttach(pCommand->fileWork, pData->assetId, modelId, pAttachData->assetId, 0, 0, (flags >> 4) & 1);
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pAttachData->assetId);
    evtFileAssetSetAttachOffsetTranslate(pAsset, pAttachData->offsetX, pAttachData->offsetY, pAttachData->offsetZ);
    evtFileAssetSetAttachOffsetRotateDeg(pAsset, pAttachData->rotateX, pAttachData->rotateY, pAttachData->rotateZ);
    return 0;
}
#else
INCLUDE_ASM(evtFileAttachAsset);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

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
// 19/48 words differ
s32 evtFileDetachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pDetachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    _VmathVector3 vec;
    s32 flags;
    u32 assetId = pData->assetId;

    evtFileAssetResrcDetach(pCommand->fileWork, assetId, *(u32 *)&pDetachData->scale, pDetachData->assetId, (pDetachData->flags & 8) != 0, (pDetachData->flags & 0x10) != 0);
    if (pDetachData->flags & 8)
    {
        pDetachData->flags |= 3;
    }
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pDetachData->assetId);
    flags = pDetachData->flags;
    if (flags & 1)
    {
        s64 name = *(s64 *)&pDetachData->offsetX;
        s32 value = *(s32 *)&pDetachData->offsetZ;
        *(s64 *)&vec.x = name;
        *(s32 *)&vec.z = value;
        evtFileAssetSetTranslate(pAsset, &vec);
        flags = pDetachData->flags;
    }
    if (flags & 2)
    {
        s32 a = *(s32 *)&pDetachData->rotateX;
        s32 b = *(s32 *)&pDetachData->rotateY;
        *(s32 *)&vec.z = *(s32 *)&pDetachData->rotateZ;
        *(s32 *)&vec.y = a;
        *(s32 *)&vec.x = b;
        evtFileAssetSetRotateDeg(pAsset, &vec);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 40/48 words differ
s32 evtFileDetachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pDetachData = pData->pAttachData;

    evtFileAssetResrcDetach(pCommand->fileWork, pData->assetId, pDetachData->scale, pDetachData->assetId, (pDetachData->flags & 8) != 0, (pDetachData->flags & 0x10) != 0);
    if (pDetachData->flags & 8) {
        pDetachData->flags |= 3;
    }
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pCommand->fileWork, pDetachData->assetId);
    if (pDetachData->flags & 1) {
        _VmathVector3 translate;
        translate.x = pDetachData->offsetX;
        translate.y = pDetachData->offsetY;
        translate.z = pDetachData->offsetZ;
        evtFileAssetSetTranslate(pAsset, &translate);
    }
    if (pDetachData->flags & 2) {
        _VmathVector3 rotate;
        rotate.x = pDetachData->rotateY;
        rotate.y = pDetachData->rotateX;
        rotate.z = pDetachData->rotateZ;
        evtFileAssetSetRotateDeg(pAsset, &rotate);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 14/48 words differ
s32 evtFileDetachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pDetachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    _VmathVector3 vec;

    evtFileAssetResrcDetach(pCommand->fileWork, (u32)pData->assetId, *(u32 *)&pDetachData->scale, pDetachData->assetId,
                            (pDetachData->flags & 8) != 0, (pDetachData->flags & 0x10) != 0);
    if (pDetachData->flags & 8)
    {
        pDetachData->flags |= 3;
    }
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pDetachData->assetId);
    if (pDetachData->flags & 1)
    {
        vec.x = pDetachData->offsetX;
        vec.y = pDetachData->offsetY;
        vec.z = pDetachData->offsetZ;
        evtFileAssetSetTranslate(pAsset, &vec);
    }
    if (pDetachData->flags & 2)
    {
        vec.x = pDetachData->rotateY;
        vec.y = pDetachData->rotateX;
        vec.z = pDetachData->rotateZ;
        evtFileAssetSetRotateDeg(pAsset, &vec);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 14/48 words differ
s32 evtFileDetachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pDetachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    _VmathVector3 vec;

    evtFileAssetResrcDetach(pCommand->fileWork, (u32)pData->assetId, *(u32 *)&pDetachData->scale, pDetachData->assetId,
                            (pDetachData->flags & 8) != 0, (pDetachData->flags & 0x10) != 0);
    if (pDetachData->flags & 8)
    {
        pDetachData->flags |= 3;
    }
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pDetachData->assetId);
    if (pDetachData->flags & 1)
    {
        vec.x = pDetachData->offsetX;
        vec.y = pDetachData->offsetY;
        vec.z = pDetachData->offsetZ;
        evtFileAssetSetTranslate(pAsset, &vec);
    }
    if (pDetachData->flags & 2)
    {
        vec.x = pDetachData->rotateY;
        vec.y = pDetachData->rotateX;
        vec.z = pDetachData->rotateZ;
        evtFileAssetSetRotateDeg(pAsset, &vec);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 14/48 words differ
s32 evtFileDetachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pDetachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    _VmathVector3 vec;

    evtFileAssetResrcDetach(pCommand->fileWork, (u32)pData->assetId, *(u32 *)&pDetachData->scale, pDetachData->assetId, (pDetachData->flags & 8) != 0, (pDetachData->flags & 0x10) != 0);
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
#ifdef NON_MATCHING
// 14/48 words differ
s32 evtFileDetachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pDetachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    _VmathVector3 vec;
    s32 flags;

    evtFileAssetResrcDetach(pCommand->fileWork, (u32)pData->assetId, *(u32 *)&pDetachData->scale, pDetachData->assetId,
                            (pDetachData->flags & 8) != 0, (pDetachData->flags & 0x10) != 0);
    if (pDetachData->flags & 8)
    {
        pDetachData->flags |= 3;
    }
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pDetachData->assetId);
    flags = pDetachData->flags;
    if (flags & 1)
    {
        vec.x = pDetachData->offsetX;
        vec.y = pDetachData->offsetY;
        vec.z = pDetachData->offsetZ;
        evtFileAssetSetTranslate(pAsset, &vec);
        flags = pDetachData->flags;
    }
    if (flags & 2)
    {
        vec.x = pDetachData->rotateY;
        vec.y = pDetachData->rotateX;
        vec.z = pDetachData->rotateZ;
        evtFileAssetSetRotateDeg(pAsset, &vec);
    }
    return 0;
}

#else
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
#ifdef NON_MATCHING
// 11/48 words differ
s32 evtFileDetachAsset(evtModelCommand *pCommand)
{
    evtModelCommandData *pData = pCommand->pData;
    evtModelAttachData *pDetachData = pData->pAttachData;
    evtFileAssetListData_s *pAsset;
    _VmathVector3 vec;
    u32 flags = pDetachData->flags;
    u32 assetId = pData->assetId;

    evtFileAssetResrcDetach(pCommand->fileWork, assetId, *(u32 *)&pDetachData->scale, pDetachData->assetId, (flags & 8) != 0, (flags & 0x10) != 0);
    if (pDetachData->flags & 8)
    {
        pDetachData->flags |= 3;
    }
    pAsset = evtFileGetAssetHandle(pCommand->fileWork, pDetachData->assetId);
    if (pDetachData->flags & 1)
    {
        vec.x = pDetachData->offsetX;
        vec.y = pDetachData->offsetY;
        vec.z = pDetachData->offsetZ;
        evtFileAssetSetTranslate(pAsset, &vec);
    }
    if (pDetachData->flags & 2)
    {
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

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(evtAttachAnimInit);

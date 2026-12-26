#include "include_asm.h"
#include "app/event/evtFileArgs.h"
#include "app/event/evtMisc.h"
#include "app/field/fldSky.h"
#include "app/event/evtFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void evtFileWriteCommandArgs(void *pBuffer, evtFileCommandWriteCmd *pFileCommandWriteCmd, u8 endianType)
{
    evtFileCommandWriteData *pData = pFileCommandWriteCmd->pData;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pData->intValue, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->floatX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->floatY, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->flags, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->mask, endianType);
}

INCLUDE_ASM(evtFileRumbleUpdate);
INCLUDE_ASM(evtCommandReturnZero);

void evtFileSkipInit(s64)
{
}

void evtFileSkipUpdate(s64)
{
}

void evtFileSkipDraw(s64)
{
}

INCLUDE_ASM(evtFileReadUInt32Args);
void evtFileWriteUInt32Args(void *pBuffer, evtFileU32WriteParam *pFileU32WriteParam, u8 endianType)
{
    evtFileU32Data *pData = pFileU32WriteParam->pData;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pData->offset, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->length, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->flags, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->count, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->maxValue, endianType);
}

INCLUDE_ASM(evtCommandRequestSkyFade);
#ifdef NON_MATCHING
// 1/48 words differ
bool evtCommandUpdateSkyFade(evtCommandArgSky *pCommandArgSky)
{
    evtCommandWorkSky *pWork = pCommandArgSky->pWork;
    f32 alpha = pWork->alpha;
    f32 scale = pWork->scale;
    s32 count = pWork->count + 1;
    pWork->count = count;

    evtCommandDataSky *pData = pCommandArgSky->pData;
    evtCommandParamSky *pParam = pData->pParam;
    u32 stepNum = pData->stepNum;
    u32 sceneNo = evtFileGetGfdSceneNo((u32)pParam->sceneNo);
    if (sceneNo <= 5)
    {
        f32 newAlpha = alpha + (scale - alpha) * (f32)count / (f32)stepNum;
        fldSkySetVisible(pParam->visible & 1);
        fldSkySetIndex(sceneNo);
        fldSkySetAlpha(newAlpha);
        fldSkySetBlendType(pParam->blendType);
    }
    return (u32)pWork->count >= (u32)pCommandArgSky->pData->stepNum;
}
#else
INCLUDE_ASM(evtCommandUpdateSkyFade);
#endif

void evtFileSkipEnd(s64)
{
}

void evtFileSkipReset(s64)
{
}

#ifdef NON_MATCHING
// 17/30 words differ
u32 evtFileGetSkyState(s64 a0, evtFileSkyParam *pFileSkyParam)
{
    evtFileSkyData *pSky = pFileSkyParam->pSky;
    gfdDevMemSetZero(pSky, 16);
    pSky->flags |= 1;
    if (!(fldSkyGetVisible() & 1))
    {
        pSky->skyIndex = 0;
        pSky->alpha = 1.0f;
        pSky->mode = 0;
        return 0;
    }
    pSky->skyIndex = evtFileClampSkyIndex(fldSkyGetIndex());
    pSky->alpha = fldSkyGetAlpha();
    pSky->mode = fldSkyGetBlendType();
    return pSky->mode;
}

#else
INCLUDE_ASM(evtFileGetSkyState);
#endif

INCLUDE_ASM(evtFileReadMixedArgs);
void evtFileWriteMixedArgs(void *pBuffer, evtFileMixedWriteCmd *pFileMixedWriteCmd, u8 endianType)
{
    evtFileMixedWriteData *pData = pFileMixedWriteCmd->pData;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pData->idx, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->uintVal, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->floatVal, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->intVal, endianType);
}

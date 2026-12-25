#include "include_asm.h"
#include "app/event/evtFileArgs.h"
#include "app/event/evtMisc.h"
#include "app/field/fldSky.h"
#include "app/event/evtFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void evtFileWriteCommandArgs(void *a0, evtFileCommandWriteCmd *a1, u8 a2)
{
    evtFileCommandWriteData *pData = a1->pData;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pData->intValue, a2);
    evtMiscSetFloat_(a0, &index, pData->floatX, a2);
    evtMiscSetFloat_(a0, &index, pData->floatY, a2);
    evtMiscSetUInt32(a0, &index, pData->flags, a2);
    evtMiscSetUInt32(a0, &index, pData->mask, a2);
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
void evtFileWriteUInt32Args(void *a0, evtFileU32WriteParam *a1, u8 a2)
{
    evtFileU32Data *pData = a1->pData;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pData->offset, a2);
    evtMiscSetUInt32(a0, &index, pData->length, a2);
    evtMiscSetUInt32(a0, &index, pData->flags, a2);
    evtMiscSetUInt32(a0, &index, pData->mode, a2);
    evtMiscSetUInt32(a0, &index, pData->count, a2);
    evtMiscSetUInt32(a0, &index, pData->maxValue, a2);
}

INCLUDE_ASM(evtCommandRequestSkyFade);
#ifdef NON_MATCHING
// 1/48 words differ
bool evtCommandUpdateSkyFade(evtCommandArgSky *a0)
{
    evtCommandWorkSky *pWork = a0->pWork;
    f32 alpha = pWork->alpha;
    f32 scale = pWork->scale;
    s32 count = pWork->count + 1;
    pWork->count = count;

    evtCommandDataSky *pData = a0->pData;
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
    return (u32)pWork->count >= (u32)a0->pData->stepNum;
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
u32 evtFileGetSkyState(s64 a0, evtFileSkyParam *a1)
{
    evtFileSkyData *pSky = a1->pSky;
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
void evtFileWriteMixedArgs(void *a0, evtFileMixedWriteCmd *a1, u8 a2)
{
    evtFileMixedWriteData *pData = a1->pData;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pData->idx, a2);
    evtMiscSetUInt32(a0, &index, pData->uintVal, a2);
    evtMiscSetFloat_(a0, &index, pData->floatVal, a2);
    evtMiscSetUInt32(a0, &index, pData->intVal, a2);
}

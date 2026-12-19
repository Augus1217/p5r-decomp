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
INCLUDE_ASM(evtFileWriteUInt32Args);
INCLUDE_ASM(evtCommandRequestSkyFade);
INCLUDE_ASM(evtCommandUpdateSkyFade);

void evtFileSkipEnd(s64)
{
}

void evtFileSkipReset(s64)
{
}

#ifdef NON_MATCHING
// 17/30 words differ
s64 evtFileGetSkyState(s64 a0, evtFileSkyParam *a1)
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

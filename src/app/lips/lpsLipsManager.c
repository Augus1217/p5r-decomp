#include "include_asm.h"
#include "app/lips/lpsLipsManager.h"
#include "app/device/pakFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

bool lpsLipsCheckDataExist(lpsLipsInfo_t *pInfo)
{
    return pInfo->pPakFile || pInfo->pBuffer != 0;
}

#ifdef NON_MATCHING
// 8/23 words differ
char lpsLipsLoadStart(lpsLipsInfo_t *pLipsInfo, char *pFileName)
{
    gfdDevMemSetZero(pLipsInfo, 0xA8);
    pLipsInfo->fileId = -1;
    pLipsInfo->playRate = 0.0f;
    pLipsInfo->field_98 = 0.1f;
    pLipsInfo->frameTime = 0x3DCCCCCD;
    pLipsInfo->pPakFile = readReqPakFile((s64)pFileName, 0);
    return 1;
}

#else
INCLUDE_ASM(lpsLipsLoadStart);
#endif

bool lpsLipsCheckLoadEnd(lpsLipsInfo_t *pInfo)
{
    soundWidgetPakFile *pPakFile = pInfo->pPakFile;

    return (!pPakFile && !pInfo->pBuffer) || readCheckPakFile(pPakFile) == 1;
}

INCLUDE_ASM(lpsLipsInfoInit);
INCLUDE_ASM(lpsLipsCreateData);
INCLUDE_ASM(lpsLipsGetCurrentInfo);
INCLUDE_ASM(lpsLipsFreeFile);
s32 lpsLipsInfoGetDataNo(lpsLipsInfoDataNo *pInfo)
{
    return pInfo->dataNo;
}

INCLUDE_ASM(lpsLipsSetCallbackFunc);
INCLUDE_ASM(lpsPlayerTask);
INCLUDE_ASM(lpsLipsCallbackFunc);
INCLUDE_ASM(lpsLipsMeshCallbackCall);
INCLUDE_ASM(lpsLipsStop);
INCLUDE_ASM(ModelCallbackFunc);
INCLUDE_ASM(lpsLipsSetCurrentInfo);
INCLUDE_ASM(lpsLipsInfoSetLoop);

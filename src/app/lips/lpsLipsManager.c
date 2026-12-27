#include "include_asm.h"
#include "app/lips/lpsLipsManager.h"
#include "app/device/pakFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

bool lpsLipsCheckDataExist(lpsLipsInfo_t *pInfo)
{
    return pInfo->pPakFile || pInfo->pBuffer != NULL;
}

#ifdef NON_MATCHING
// 8/23 words differ
char lpsLipsLoadStart(lpsLipsInfo_t *pLipsInfo, char *pFileName)
{
    gfdDevMemSetZero(pLipsInfo, 0xA8);
    pLipsInfo->fileId = -1;
    pLipsInfo->playRate = 0.0f;
    pLipsInfo->field_98 = 0.1f;
    pLipsInfo->frameTime = 0.1f;
    pLipsInfo->pPakFile = readReqPakFile(pFileName, 0);
    return 1;
}

#else
char lpsLipsLoadStart(lpsLipsInfo_t *pLipsInfo, char *pFileName)
{
    gfdDevMemSetZero(pLipsInfo, 0xA8);
    pLipsInfo->fileId = -1;
    pLipsInfo->playRate = 0.0f;
    pLipsInfo->field_98 = 0.1f;
    pLipsInfo->frameTime = 0.05f;
    pLipsInfo->pPakFile = readReqPakFile(pFileName, 0);
    return 1;
}

#endif

bool lpsLipsCheckLoadEnd(lpsLipsInfo_t *pInfo)
{
    soundWidgetPakFile *pPakFile = pInfo->pPakFile;

    return (!pPakFile && !pInfo->pBuffer) || readCheckPakFile(pPakFile) == 1;
}

INCLUDE_ASM(lpsLipsInfoInit);
INCLUDE_ASM(lpsLipsCreateData);
lpsLipsInfo_t *lpsLipsGetCurrentInfo(void)
{
    return gpCurrentLipsInfo;
}

void lpsLipsFreeFile(lpsLipsInfo_t *pLipsInfo)
{
    if (pLipsInfo->pTask != NULL)
    {
        gfdTaskKill(pLipsInfo->pTask);
    }
    if (pLipsInfo->pSubBuffer != NULL)
    {
        gfdMemFree(pLipsInfo->pSubBuffer);
        pLipsInfo->pSubBuffer = NULL;
        pLipsInfo->fileId = -1;
    }
    if (pLipsInfo->pPakFile != NULL)
    {
        freePakFile((PAK_FILE *)pLipsInfo->pPakFile);
    }
    if (pLipsInfo->pBuffer != NULL)
    {
        gfdMemFree(pLipsInfo->pBuffer);
        pLipsInfo->pBuffer = NULL;
    }
    pLipsInfo->state = 0;
    gfdDevMemSetZero(pLipsInfo, 0xA8);
    pLipsInfo->fileId = -1;
    pLipsInfo->playRate = 0.0f;
    pLipsInfo->field_98 = 0.1f;
    pLipsInfo->frameTime = 0.05f;
}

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
void lpsLipsSetCurrentInfo(lpsLipsInfo_t *pInfo)
{
    gpCurrentLipsInfo = pInfo;
}

INCLUDE_ASM(lpsLipsInfoSetLoop);

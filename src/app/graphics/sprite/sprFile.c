#include "include_asm.h"
#include "app/graphics/sprite/sprFile.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/device/pakFile.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(sprFileStartManager);
INCLUDE_ASM(sprFileUpdateList);
void sprFileManagerShutdown(gfdTask *id)
{
    utlListWork_s **workData = (utlListWork_s **)id->workData;
    utlListDestroyHandle__(*workData);
    *workData = NULL;
    gfdMemFree(workData);
}

void sprFileExitManager(void)
{
    gfdTaskKill(gfdTaskFindByUID(s_ManagerUID__sprFile));
}

INCLUDE_ASM(sprFileAddFileFromPath);
#ifdef NON_MATCHING
// 19/56 words differ
void sprFileHandleDestructor(sprFileHandle *pHandle)
{
    u64 i;

    if (pHandle->pPak) {
        freePakFile((PAK_FILE *)pHandle->pPak);
        pHandle->pPak = 0;
    }
    if (pHandle->pData) {
        gfdMemFree((void *)pHandle->pData);
        pHandle->pData = 0;
    }
    if (pHandle->pLoadBuf) {
        gfdMemFree((void *)pHandle->pLoadBuf);
        pHandle->pLoadBuf = 0;
    }
    if (pHandle->pIndex) {
        gfdMemFree((void *)pHandle->pIndex);
        pHandle->pIndex = 0;
    }
    if (pHandle->pTable) {
        gfdMemFree((void *)pHandle->pTable);
        pHandle->pTable = 0;
    }
    if (pHandle->pNames) {
        for (i = 0; i < (u16)pHandle->fileNum; i++) {
            gfdName **ppNames = (gfdName **)pHandle->pNames;
            if (ppNames[i] != NULL) {
                gfdTextureReleaseInside(ppNames[i]);
                ((gfdName **)pHandle->pNames)[i] = NULL;
            }
        }
        gfdMemFree((void *)pHandle->pNames);
        pHandle->pNames = 0;
    }
    gfdDevMemSetZero(pHandle->unk38, 32);
    gfdNameClear(&pHandle->fileName);
    pHandle->pCache = 0;
    gfdMemFree(pHandle);
}

#else
#ifdef NON_MATCHING
// 19/56 words differ
void sprFileHandleDestructor(sprFileHandle *pHandle)
{
    u64 i;

    if (pHandle->pPak != 0)
    {
        freePakFile((PAK_FILE *)pHandle->pPak);
        pHandle->pPak = 0;
    }
    if (pHandle->pData != 0)
    {
        gfdMemFree((void *)pHandle->pData);
        pHandle->pData = 0;
    }
    if (pHandle->pLoadBuf != 0)
    {
        gfdMemFree((void *)pHandle->pLoadBuf);
        pHandle->pLoadBuf = 0;
    }
    if (pHandle->pIndex != 0)
    {
        gfdMemFree((void *)pHandle->pIndex);
        pHandle->pIndex = 0;
    }
    if (pHandle->pTable != 0)
    {
        gfdMemFree((void *)pHandle->pTable);
        pHandle->pTable = 0;
    }
    if (pHandle->pNames != 0)
    {
        for (i = 0; i < (u16)pHandle->fileNum; i++)
        {
            if (((gfdName **)pHandle->pNames)[i] != NULL)
            {
                gfdTextureReleaseInside(((gfdName **)pHandle->pNames)[i]);
                ((gfdName **)pHandle->pNames)[i] = NULL;
            }
        }
        gfdMemFree((void *)pHandle->pNames);
        pHandle->pNames = 0;
    }
    gfdDevMemSetZero(pHandle->unk38, 32);
    gfdNameClear(&pHandle->fileName);
    pHandle->pCache = 0;
    gfdMemFree(pHandle);
}
#else
INCLUDE_ASM(sprFileHandleDestructor);
#endif

#endif

INCLUDE_ASM(sprFileAddFromData);
char sprFileCheckAddFile(u32 a_HandleID)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__sprFile);
    utlListWork_s **ppList;

    if (pTask == NULL) {
        return 0;
    }
    ppList = (utlListWork_s **)pTask->workData;
    if (ppList == NULL) {
        return 0;
    }
    return utlListGetNodeDataFromID(*ppList, a_HandleID) != NULL;
}

s32 sprFileReference(u32 a_HandleID)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__sprFile);
    utlListWork_s **ppList;
    utlListNodeWork_s *pNode;
    utlListGetNodeDataFromID_ret_t *pData;

    if (pTask == NULL) {
        return -1;
    }
    ppList = (utlListWork_s **)pTask->workData;
    if (ppList == NULL) {
        return -1;
    }
    pNode = utlListGetNodeFromID(*ppList, a_HandleID);
    if (pNode == NULL) {
        return -1;
    }
    pData = (utlListGetNodeDataFromID_ret_t *)utlListNodeGetData(pNode);
    return ++pData->nodeType;
}

s32 sprFileDelete(u32 a_HandleID)
{
    gfdTask *pTask = gfdTaskFindByUID(s_ManagerUID__sprFile);
    utlListWork_s **ppList;
    utlListGetNodeDataFromID_ret_t *pData;
    utlListNodeWork_s *pNode;
    s32 refCount;

    if (pTask == NULL) {
        return -1;
    }
    ppList = (utlListWork_s **)pTask->workData;
    if (ppList == NULL) {
        return -1;
    }
    pData = utlListGetNodeDataFromID(*ppList, a_HandleID);
    if (pData == NULL) {
        return -1;
    }
    refCount = pData->nodeType - 1;
    pData->nodeType = refCount;
    if (refCount > 0) {
        return refCount;
    }
    pTask = gfdTaskFindByUID(s_ManagerUID__sprFile);
    if (pTask != NULL) {
        ppList = (utlListWork_s **)pTask->workData;
        if (ppList != NULL) {
            pNode = utlListGetNodeFromData(*ppList, (s64)pData);
            utlListRemoveNode(*ppList, pNode);
        }
    }
    return 0;
}

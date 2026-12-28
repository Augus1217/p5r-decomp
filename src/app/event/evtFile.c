#include "include_asm.h"
#include "app/event/evtFile.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/font/mesMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void evtFileLeadingStub()
{
}

s32 evtFileIsLeadingSkipped()
{
    return 0;
}

bool evtFileIsLeadingEnabled(void)
{
    return true;
}

bool evtFileIsValidHandle(evtFileWork_s *hFile)
{
    if (hFile) {
        return hFile->pAddr == hFile;
    }
    return false;
}

evtFileWork_s *evtFileGetCurrentHandle(void)
{
    return s_hCurrentFile;
}

INCLUDE_ASM(evtFileSetCurrentHandle);
INCLUDE_ASM(evtFileGetGfdSceneNo);
s32 evtFileClampSkyIndex(u32 index)
{
    if (index >= 6) {
        return 6;
    }
    return index;
}

#ifdef NON_MATCHING
// 1/8 words differ
u32 evtFileGetGfdRenderPrio(u32 a_EvtRenderPrio)
{
    if (a_EvtRenderPrio <= 3) {
        return EVT_FILE_RENDER_PRIO_TABLE[(s32)a_EvtRenderPrio];
    }
    return 93;
}

#else
INCLUDE_ASM(evtFileGetGfdRenderPrio);
#endif

INCLUDE_ASM(evtFileUpdateHeaderFromResource);
INCLUDE_ASM(evtFileUpdatePathFromName);
INCLUDE_ASM(evtFileCreateHandle);
INCLUDE_ASM(evtFileDestroyHandle__);
INCLUDE_ASM(evtFileDetachAssetAll);
char evtFileCheckDebug(evtFileWork_s *)
{
    return 0;
}

s32 wpeWipeCheckStat(evtFileWork_s *hFile)
{
    if (!hFile || hFile->pAddr != hFile) {
        return 1;
    }
    soundWidgetPakFile *pPak = *(soundWidgetPakFile **)&hFile->EventFilePath[4];
    if (!pPak) {
        return 1;
    }
    return readCheckPakFile(pPak) != 0;
}

INCLUDE_ASM(evtFileReleasePakFile);
INCLUDE_ASM(evtFileFindSoundEntry);
INCLUDE_ASM(evtFileSetEvtFilePath);
INCLUDE_ASM(evtFileUpdateEvtFilePath);
INCLUDE_ASM(evtFileSetAssetRemoveAsync);
INCLUDE_ASM(evtFileReadAsyncEventFile);
INCLUDE_ASM(evtFileCheckReadyEventFile);
INCLUDE_ASM(evtFileReadAsyncMessageFile);
INCLUDE_ASM(evtFileCheckReadyMessageFile);
s32 evtFileGetMessageID(evtFileWork_s *pFile)
{
    if (pFile && pFile->pAddr == pFile) {
        return pFile->ScriptFilePath.w[1];
    }
    return -1;
}

INCLUDE_ASM(evtFileGetMessageLabelNums);
s32 evtFileResetMessage(evtFileWork_s *hFile)
{
    if (hFile) {
        if (hFile->pAddr != hFile) {
            return 0;
        }
        if (hFile->ScriptFilePath.w[1] >= 0) {
            mesEndMessageSetId(hFile->ScriptFilePath.w[1]);
            mesEndSelMessageSetId(hFile->ScriptFilePath.w[1]);
        }
        return 1;
    }
    return 0;
}

INCLUDE_ASM(evtFileReadAsyncScriptFile);
INCLUDE_ASM(evtFileCheckReadyScriptFile);
INCLUDE_ASM(evtFileRequestCallInitScript);
s32 evtFileCheckEndInitScript(evtFileWork_s *hFile)
{
    gfdTask *pTask = *(gfdTask **)&hFile->unk1088;
    if (pTask) {
        if (gfdTaskExist(pTask)) {
            return 0;
        }
        *(gfdTask **)&hFile->unk1088 = NULL;
    }
    s_hCurrentFile = NULL;
    return 1;
}

INCLUDE_ASM(evtFileGetScriptFile);

s32 evtFileCheckReadyAsset()
{
    return 1;
}

#ifdef NON_MATCHING
// 14/44 words differ
s32 evtFileReadAsyncAssetById(evtFileWork_s *hFile, u64 assetID, u64 bFlag)
{
    if (hFile && hFile->pAddr == hFile) {
        utlListNodeWork_s *pNode = utlListGetNodeFromValue((utlListWork_s *)hFile->nodeList, assetID);
        if (pNode) {
            s32 index = utlListNodeGetIndex(pNode);
            if (index >= 0) {
                return evtFileReadAsyncAssetResrc(hFile, index, bFlag & 1, 0, 0);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM(evtFileReadAsyncAssetById);
#endif

s32 evtFileAssetGetIndexFromID(evtFileWork_s *a_hFile, u32 a_AssetID)
{
    if (a_hFile && a_hFile->pAddr == a_hFile) {
        utlListNodeWork_s *pNode = utlListGetNodeFromValue((utlListWork_s *)a_hFile->nodeList, a_AssetID);
        if (pNode) {
            return utlListNodeGetIndex(pNode);
        }
    }
    return -1;
}

INCLUDE_ASM(evtFileReadAsyncAssetResrc);
INCLUDE_ASM(evtFileReadAsyncAsset);
#ifdef NON_MATCHING
// 17/24 words differ
s32 evtFileApplyAssetCheckById(evtFileWorkHead *pHead, u32 assetID)
{
    if (!pHead || pHead->pAddr != (s64)pHead) {
        return 1;
    }
    utlListNodeWork_s *pNode = utlListGetNodeFromValue((utlListWork_s *)pHead->pAssetList, assetID);
    evtFileAssetNode *pAsset = NULL;
    if (pNode) {
        pAsset = (evtFileAssetNode *)utlListNodeGetData(pNode);
    }
    return evtFileApplyAssetResrc(pAsset, pHead->assetType, 0);
}
#else
INCLUDE_ASM(evtFileApplyAssetCheckById);
#endif

INCLUDE_ASM(evtFileApplyAssetResrc);
INCLUDE_ASM(evtFileApplyAssetAll);
INCLUDE_ASM(evtFileApplyAssetByIdOnce);
INCLUDE_ASM(evtFileAssetReleaseResrc);
INCLUDE_ASM(evtFileAssetReleaseById);
#ifdef NON_MATCHING
// 2/24 words differ
char evtFileAssetIsValidResrc(evtFileAssetListData_s *hAsset)
{
    if (!hAsset) {
        return 0;
    }
    s32 flags = hAsset->Flags;
    s32 state;
    if (flags & 0x40000000) {
        state = 1;
    } else if (!(flags & 1)) {
        state = 2;
    } else if (flags & 4) {
        state = (s8)hAsset->pResrc->stat << 31 >> 31 & 5;
    } else {
        state = (flags & 2) ? 4 : 3;
    }
    return state == 5;
}
#else
INCLUDE_ASM(evtFileAssetIsValidResrc);
#endif

#ifdef NON_MATCHING
// 2/2 words differ
s32 evtFileGetMajorID(evtFileWork_s *hFile)
{
    evtFileHeader_t *header = NULL;
    if (hFile->pAddr == hFile) {
        header = &hFile->Header;
    }
    return (u16)header->MajorID;
}

#else
INCLUDE_ASM(evtFileGetMajorID);
#endif

#ifdef NON_MATCHING
// 2/2 words differ
s32 evtFileGetMinorID(evtFileWork_s *hFile)
{
    evtFileHeader_t *header = NULL;
    if (hFile->pAddr == hFile) {
        header = &hFile->Header;
    }
    return (u16)header->MinorID;
}

#else
INCLUDE_ASM(evtFileGetMinorID);
#endif

u8 evtFileGetHeaderType(evtFileWork_s *hFile)
{
    evtFileHeader_t *pHeader = hFile->pAddr == hFile ? &hFile->Header : NULL;

    return pHeader->Rank;
}

char evtFileCheckHeaderFlag(evtFileWork_s *a_hFile, u32 a_FlagBit)
{
    if (a_hFile) {
        if (a_hFile->pAddr != a_hFile) {
            return 0;
        }
        return (a_hFile->Header.Flags & a_FlagBit) != 0;
    }
    return 0;
}

s32 evtFileGetTotalFrame(evtFileWork_s *pFile)
{
    if (pFile) {
        if (pFile->pAddr != pFile) {
            return 0;
        }
        return pFile->Header.TotalFrame;
    }
    return 0;
}

#ifdef NON_MATCHING
// 5/16 words differ
f32 evtFileGetFrameRate(evtFileWork_s *pFile)
{
    if (!pFile || pFile->pAddr != pFile) {
        return 30.0f;
    }
    u8 frameRate = pFile->Header.FrameRate;
    f32 rate = frameRate;
    if (frameRate == 0) {
        rate = 30.0f;
    }
    return rate;
}

#else
INCLUDE_ASM(evtFileGetFrameRate);
#endif

f32 evtFileGetBaseFps(evtFileWork_s *hFile)
{
    f32 frameRate = 30.0f;
    if (hFile && hFile->pAddr == hFile) {
        u8 rate = hFile->Header.FrameRate;
        frameRate = rate == 0 ? 30.0f : (f32)rate;
    }
    return frameRate / (f32)gfdGetBaseFPS();
}

s32 evtFileGetStartFrame(evtFileWork_s *hFile)
{
    if (hFile) {
        if (hFile->pAddr == hFile) {
            return (u16)hFile->Header.StartFrame;
        }
        return 0;
    }
    return 0;
}

s32 evtFileGetLetterBoxInFrame(evtFileWork_s *result)
{
    if (result) {
        if (result->pAddr == result) {
            return (u16)result->Header.LetterBoxInFrame;
        }
        return 0;
    }
    return 0;
}

INCLUDE_ASM(evtFileEnvironmentApplySceneInit);
gfdEnvironment *evtFileGetInitEnv(evtFileWork_s *a_hFile)
{
    return &a_hFile->InitEnv;
}

s32 evtFileGetRegisterAssetNums(evtFileWork_s *hFile)
{
    if (hFile && hFile->pAddr == hFile) {
        return utlListGetNodeNum((utlListWork_s *)hFile->nodeList);
    }
    return 0;
}

evtFileAssetListData_s *evtFileGetAssetHandle(evtFileWork_s *a_hFile, u32 a_AssetID)
{
    utlListNodeWork_s *pNode;

    if (a_hFile && a_hFile->pAddr == a_hFile && (pNode = utlListGetNodeFromValue((utlListWork_s *)a_hFile->nodeList, a_AssetID)) != NULL) {
        return (evtFileAssetListData_s *)utlListNodeGetData(pNode);
    }
    return NULL;
}

evtFileAssetListData_s *evtFileGetAssetHandleFromIndex(evtFileWork_s *hFile, u64 index)
{
    utlListNodeWork_s *pNode;

    if (hFile && hFile->pAddr == hFile && (pNode = utlListGetNodeFromIndex((utlListWork_s *)hFile->nodeList, index)) != NULL) {
        return (evtFileAssetListData_s *)utlListNodeGetData(pNode);
    }
    return NULL;
}

INCLUDE_ASM(evtFileGetAssetListData);
evtFileAssetData_t *evtFileGetAssetData(evtFileAssetListData_s *a_hAsset)
{
    if (!a_hAsset)
    {
        return NULL;
    }
    return &a_hAsset->AssetData;
}

INCLUDE_ASM(evtFileGetResrcType);
s32 evtFileAssetGetResrcCategory(evtFileAssetListData_s *result)
{
    if (result)
    {
        return result->ResrcCategory;
    }
    return 0;
}

u32 evtFileAssetGetResrcTypeMajor(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset) {
        return (u8)a_hAsset->ResrcCategory;
    }
    return 0;
}

s32 evtFileAssetGetIDFromIndex(evtFileWork_s *hFile, u64 index)
{
    if (hFile) {
        if (hFile->pAddr != hFile) {
            return 0;
        }
        utlListNodeWork_s *pNode = utlListGetNodeFromIndex((utlListWork_s *)hFile->nodeList, index);
        if (pNode) {
            return (s32)(s64)utlListNodeGetData(pNode)->pOps;
        }
        return 0;
    }
    return 0;
}

INCLUDE_ASM(evtFileFindAssetListData);
INCLUDE_ASM(evtFileFindResrcHandle);
appResrcUnit *evtFileAssetGetResrc(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset)
    {
        return (appResrcUnit *)a_hAsset->pResrc;
    }
    return NULL;
}

gfdMesh *evtFileAssetGetMesh(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset && (a_hAsset->Flags & 0x40000005) == 5 && (a_hAsset->pResrc->stat & 1) != 0) {
        return appResrcGetMesh((appResrcUnit *)a_hAsset->pResrc);
    }
    return NULL;
}

gfdNode *evtFileAssetGetNode(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset && (a_hAsset->Flags & 0x40000005) == 5 && (a_hAsset->pResrc->stat & 1) != 0) {
        return appResrcGetNode((appResrcUnit *)a_hAsset->pResrc);
    }
    return NULL;
}

INCLUDE_ASM(evtFileAssetGetCamera);
INCLUDE_ASM(evtFileAssetRegister);
INCLUDE_ASM(evtFileAssetDeregister);
char evtFileAssetIsRegistered(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset)
    {
        return (a_hAsset->Flags >> 4) & 1;
    }
    return 0;
}

u32 fldCrowdUnitGetCount(evtFileAssetRef *pFileAssetRef)
{
    if (pFileAssetRef)
    {
        return pFileAssetRef->refId;
    }
    return 0;
}

INCLUDE_ASM(evtFileSetAssetFlags);
f32 evtFileGetAssetEndFrame(evtFileAssetListData_s *pFileAssetListData)
{
    if (pFileAssetListData) {
        return pFileAssetListData->fadeAlpha;
    }
    return 0.0f;
}

INCLUDE_ASM(evtFileSetAssetStartTime);
f32 evtFileGetAssetStartFrame(evtFileAssetListData_s *pFileAssetListData)
{
    if (pFileAssetListData) {
        return pFileAssetListData->fadeTime;
    }
    return 0.0f;
}

INCLUDE_ASM(evtFileSetAssetPlayerId);
INCLUDE_ASM(evtFileAssetGetTranslate);
INCLUDE_ASM(evtFileAssetSetTranslate);
INCLUDE_ASM(evtFileAssetGetRotateDeg);
INCLUDE_ASM(evtFileAssetSetRotateDeg);
INCLUDE_ASM(evtFileAssetGetRotate);
INCLUDE_ASM(evtFileAssetGetScale);
INCLUDE_ASM(evtFileAssetSetScale);
INCLUDE_ASM(evtFileAssetSetIndex);
INCLUDE_ASM(evtFileSetAssetBlendReset);
INCLUDE_ASM(evtFileAssetSetAnimEx);
char evtFileAssetSetLatestAnimCommandID(evtFileAssetListData_s *a_hAsset, u32 a_TrackNo, u32 a_CommandID)
{
    if (a_hAsset && a_TrackNo < 8) {
        a_hAsset->LatestAnimCommandID[a_TrackNo] = a_CommandID;
        return 1;
    }
    return 0;
}

INCLUDE_ASM(evtFileSetFieldAnim);
INCLUDE_ASM(evtFileGetFieldAnimLatestCommandID);
u32 evtFileAssetGetLatestMoveCommandID(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset)
    {
        return a_hAsset->LatestMoveCommandID;
    }
    return 0;
}

char evtFileAssetSetLatestMoveCommandID(evtFileAssetListData_s *a_hAsset, u32 a_CommandID)
{
    if (a_hAsset) {
        a_hAsset->LatestMoveCommandID = a_CommandID;
        return 1;
    }
    return 0;
}

u32 evtFileAssetGetLatestAnimCommandID(evtFileAssetListData_s *a_hAsset, u32 a_TrackNo)
{
    if (a_hAsset && a_TrackNo < 8) {
        return a_hAsset->LatestAnimCommandID[a_TrackNo];
    }
    return 0;
}

INCLUDE_ASM(evtFileAssetSetAnimParam);
u32 evtFileAssetGetLatestRotateCommandID(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset) {
        return a_hAsset->LatestRotateCommandID;
    }
    return 0;
}

char evtFileAssetSetLatestRotateCommandID(evtFileAssetListData_s *a_hAsset, u32 a_CommandID)
{
    if (a_hAsset) {
        a_hAsset->LatestRotateCommandID = a_CommandID;
        return 1;
    }
    return 0;
}

INCLUDE_ASM(evtFileSetFieldObjectVisible);
INCLUDE_ASM(evtFileAssetGetColor);
#ifdef NON_MATCHING
// 1/8 words differ
s32 evtFileAssetSetColor(evtFileAssetListData_s *pAsset, gfdRGBA *pColor)
{
    if (pAsset && pColor) {
        pAsset->Color = *pColor;
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(evtFileAssetSetColor);
#endif

INCLUDE_ASM(evtFileAssetGetTransparencyMode);
INCLUDE_ASM(evtFileAssetSetTransparencyMode);
s32 evtFileAssetGetLatestColorCommandID(evtFileAssetListData_s *result)
{
    if (result) {
        return result->LatestColorCommandID;
    }
    return 0;
}

INCLUDE_ASM(evtFileAssetSetLatestColorCommandID);
INCLUDE_ASM(evtFileAssetSetRenderPrio);
INCLUDE_ASM(evtFileAssetSetBlendType);
INCLUDE_ASM(evtFileAssetResetAll);
INCLUDE_ASM(evtFileAssetResrcAttach);
INCLUDE_ASM(evtFileAssetUpdateNodeMatrixCore);
_VmathMatrix4 *evtFileGetRootMatrix(evtFileWork_s *a_hFile)
{
    return &a_hFile->RootMatrix;
}

INCLUDE_ASM(gfdMatrix4Inverse);
INCLUDE_ASM(gfdMatrix4Mul);
INCLUDE_ASM(evtFileAssetResrcRemoveSceneCore);
INCLUDE_ASM(evtFileAssetResrcDetach);
INCLUDE_ASM(gfdQuatGetEuler);
INCLUDE_ASM(evtFileAssetResrcAddSceneCore);
char evtFileAssetCheckAttachAsset(evtFileAssetListData_s *hAsset, u32 targetAssetID)
{
    if (hAsset) {
        utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)hAsset->hAttachList);
        while (pNode) {
            if ((u32)((u64)utlListNodeGetData(pNode)->pOps >> 32) == targetAssetID) {
                return 1;
            }
            pNode = utlListNodeGetNext(pNode);
        }
        return 0;
    }
    return 0;
}

s32 evtFileGetAssetAttachCount(evtFileAssetListData_s *result)
{
    if (result)
    {
        return utlListGetNodeNum(result->hAttachList);
    }
    return 0;
}

s32 evtFileAssetGetAttachStat(evtFileAssetListData_s *pAsset, u32 index)
{
    if (pAsset) {
        if ((u32)utlListGetNodeNum((utlListWork_s *)pAsset->hAttachList) <= index) {
            return 0;
        }
        utlListNodeWork_s *pNode = utlListGetNodeFromIndex((utlListWork_s *)pAsset->hAttachList, index);
        if (pNode) {
            return (s32)((u64)utlListNodeGetData(pNode)->pOps >> 32);
        }
        return 0;
    }
    return 0;
}

gfdNode *evtFileAssetGetAttachOffsetNode(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset)
    {
        return (gfdNode *)a_hAsset->pAttachOfsNode0;
    }
    return NULL;
}

void evtFileAssetSetAttachOffsetTranslate(evtFileAssetListData_s *a_hAsset, f32 a_PosX, f32 a_PosY, f32 a_PosZ)
{
    if (a_hAsset) {
        _VmathVector3 pos;
        pos.x = a_PosX;
        pos.y = a_PosY;
        pos.z = a_PosZ;
        gfdNodeSetTranslate((gfdNode *)a_hAsset->pAttachOfsNode0, &pos);
    }
}

INCLUDE_ASM(evtFileAssetSetAttachOffsetRotateDeg);
INCLUDE_ASM(evtFileUnpauseCrowd);
INCLUDE_ASM(evtFileUpdateFieldMove);
INCLUDE_ASM(evtFileResetLookAtRate);
INCLUDE_ASM(evtFileAddAssetData);
INCLUDE_ASM(evtFileSortAssetList);
s32 evtFileGetRegisterCommandNums(evtFileWork_s *hFile)
{
    if (hFile && hFile->pAddr == hFile) {
        return utlListGetNodeNum((utlListWork_s *)hFile->idList);
    }
    return 0;
}

INCLUDE_ASM(evtFileGetCommandIndexFromID);
evtFileGetCommandData_ret_t *evtFileGetCommandData(evtFileWork_s *hFile, u32 index)
{
    utlListNodeWork_s *pNode;

    if (hFile && hFile->pAddr == hFile && (pNode = utlListGetNodeFromIndex((utlListWork_s *)hFile->idList, index)) != NULL) {
        return (evtFileGetCommandData_ret_t *)utlListNodeGetData(pNode);
    }
    return NULL;
}

INCLUDE_ASM(evtFileSortCommand);
INCLUDE_ASM(evtFileSetRootMatrixParam);
_VmathMatrix4 *evtFileGetCameraAddMatrix(evtFileWork_s *a_hFile)
{
    return &a_hFile->CameraAddMatrix;
}

INCLUDE_ASM(evtFileSetCameraAddMatrixAnim);
INCLUDE_ASM(evtFileInitCameraAddMatrix);
INCLUDE_ASM(evtFileUpdateSceneCamera);
INCLUDE_ASM(evtFileUpdateAssetResrcAll);
INCLUDE_ASM(evtFileUpdateObjectVisible);
INCLUDE_ASM(evtFileRenderAssetResrcAll);

void evtFileCheckDebugStub()
{
}

INCLUDE_ASM(evtFileGetAssetMemoryAllocateSizeAll);
INCLUDE_ASM(evtFileCommand_EVT_ASSET_OVERWRITE);
void evtFileAdvanceLeadingIndex(void)
{
    if (evtFileLeadingIndex > 2) {
        evtFileLeadingIndex = 0;
    } else {
        evtFileLeadingIndex = evtFileLeadingIndex + 1;
    }
}

INCLUDE_ASM(evtFileCheckEventDay);
INCLUDE_ASM(evtFileAttachDefaultMeshes);
INCLUDE_ASM(evtFileDetachMeshes);
INCLUDE_ASM(evtFileResetHitObject);
INCLUDE_ASM(evtFileUpdateCommandWorkFromResource);
void evtFileAssetAttachListDestructer(void *pData)
{
    gfdMemFree(pData);
}

INCLUDE_ASM(evtFileAssetListDestroy);
void evtFileCommandListDestructor(evtFileCommandList *pFileCommandList)
{
    void *pHead = pFileCommandList->pHead;

    if (pHead)
    {
        gfdMemFree(pHead);
        pFileCommandList->pHead = 0;
    }
    gfdMemFree(pFileCommandList);
}

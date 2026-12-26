#include "include_asm.h"
#include "app/event/fldEvt.h"
#include "app/event/evtMisc.h"
#include "app/resource/resrcApp.h"
#include "app/field/appResrc.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtFileApply.h"
#include "app/event/evtFile.h"

#ifdef NON_MATCHING
// 2/32 words differ
s32 fldEvtCmdTableFlagSetA(fldEvtCmdTableFlagSetArgA *pEvtCmdTableFlagSetArgA)
{
    fldEvtCmdTableFlagWriteParam *pFlagParam = pEvtCmdTableFlagSetArgA->pParamA->pFlagParam;
    s32 tableType;

    if (pFlagParam->tableKey >= 0) {
        if (pFlagParam->tableType == 1) {
            tableType = 2;
        } else if (pFlagParam->tableType == 2) {
            tableType = 3;
        } else {
            return 0;
        }
        appResrcUnit *pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);
        if (pUnit) {
            s32 enableFlag = pFlagParam->enableFlag;
            fldResrcTableRecordSetFlag(pUnit, tableType, pFlagParam->tableKey, enableFlag & 1);
        }
    }
    return 0;
}

#else
s32 fldEvtCmdTableFlagSetA(fldEvtCmdTableFlagSetArgA *pEvtCmdTableFlagSetArgA)
{
    fldEvtCmdTableFlagWriteParam *pFlagParam = pEvtCmdTableFlagSetArgA->pParamA->pFlagParam;
    s32 tableType;
    appResrcUnit *pUnit;

    if (pFlagParam->tableKey >= 0) {
        if (pFlagParam->tableType == 1) {
            tableType = 2;
        } else {
            if (pFlagParam->tableType != 2) {
                return 0;
            }
            tableType = 3;
        }
        pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);
        if (pUnit) {
            fldResrcTableRecordSetFlag(pUnit, tableType, pFlagParam->tableKey, pFlagParam->enableFlag & 1);
        }
    }
    return 0;
}

#endif

void fldEvtCmdTableFlagInit(s64 a0, fldEvtCmdParam *pEvtCmdParam)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)pEvtCmdParam->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->enableFlag = 0;
    pParam->tableType = 0;
    pParam->tableKey = -1;
    pEvtCmdParam->state = 0;
}

void fldEvtCmdTableFlagRead(fldEvtCmdParam *pEvtCmdParam, void *pBuffer, u8 endianType)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)pEvtCmdParam->pParam;
    u32 index = 0;

    pParam->enableFlag = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->tableType = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->tableKey = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->value = evtMiscGetUInt32(pBuffer, &index, endianType);
    pEvtCmdParam->state = 0;
}

void fldEvtCmdTableFlagWrite(void *pBuffer, fldEvtTableFlagWriteParam *pEvtTableFlagWriteParam, u8 endianType)
{
    fldEvtCmdTableFlagWriteParam *pParam = pEvtTableFlagWriteParam->pParam;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pParam->enableFlag, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->tableType, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->tableKey, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->value, endianType);
}

#ifdef NON_MATCHING
// 2/32 words differ
s32 fldEvtCmdTableFlagSetB(fldEvtCmdTableFlagSetArgB *pEvtCmdTableFlagSetArgB)
{
    fldEvtCmdTableFlagWriteParam *pFlagParam = pEvtCmdTableFlagSetArgB->pParamB->pFlagParam;
    s32 tableType;

    if (pFlagParam->tableKey >= 0) {
        if (pFlagParam->tableType == 1) {
            tableType = 2;
        } else if (pFlagParam->tableType == 2) {
            tableType = 3;
        } else {
            return 0;
        }
        appResrcUnit *pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);
        if (pUnit) {
            s32 enableFlag = pFlagParam->enableFlag;
            fldResrcTableRecordSetFlag(pUnit, tableType, pFlagParam->tableKey, enableFlag & 1);
        }
    }
    return 0;
}

#else
s32 fldEvtCmdTableFlagSetB(fldEvtCmdTableFlagSetArgB *pEvtCmdTableFlagSetArgB)
{
    fldEvtCmdTableFlagWriteParam *pFlagParam = pEvtCmdTableFlagSetArgB->pParamB->pFlagParam;
    s32 tableType;
    appResrcUnit *pUnit;

    if (pFlagParam->tableKey >= 0) {
        if (pFlagParam->tableType == 1) {
            tableType = 2;
        } else {
            if (pFlagParam->tableType != 2) {
                return 0;
            }
            tableType = 3;
        }
        pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);
        if (pUnit) {
            fldResrcTableRecordSetFlag(pUnit, tableType, pFlagParam->tableKey, pFlagParam->enableFlag & 1);
        }
    }
    return 0;
}

#endif

void fldEvtCmdCameraOrbitInit(s64 a0, fldEvtCmdParam *pEvtCmdParam)
{
    fldEvtCmdOrbitParam *pParam = (fldEvtCmdOrbitParam *)pEvtCmdParam->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->radius = 0;
    pParam->angleH = 0;
    pParam->angleV = -1;
    pEvtCmdParam->state = 0;
}

void fldEvtCmdCameraOrbitLoad(fldEvtCmdParam *pEvtCmdParam, void *pBuffer, u8 endianType)
{
    fldEvtCmdOrbitParam *pParam = (fldEvtCmdOrbitParam *)pEvtCmdParam->pParam;
    u32 index = 0;

    pParam->radius = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->angleH = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->angleV = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->distance = evtMiscGetUInt32(pBuffer, &index, endianType);
    pEvtCmdParam->state = 0;
}

void fldEvtCmdCameraOrbitSave(void *pBuffer, fldEvtCmdOrbitSaveParam *pEvtCmdOrbitSaveParam, u8 endianType)
{
    fldEvtCmdOrbitParam *pParam = pEvtCmdOrbitSaveParam->pParam;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pParam->radius, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->angleH, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->angleV, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->distance, endianType);
}

#ifdef NON_MATCHING
// 1/39 words differ
s32 fldSoundFadeOutCommand(fldSoundFadeWork *pSoundFadeWork)
{
    fldSoundFadeMode *pFadeMode = pSoundFadeWork->pFadeParam->pFadeMode;

    if ((u32)(pFadeMode->mode - 1) <= 1) {
        appResrcUnit *pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);
        if (pUnit) {
            if (pFadeMode->mode == 1) {
                fldSndEnvPlayerResume(pUnit, pSoundFadeWork->pFadeParam->fadeTime);
            }
            if (pFadeMode->mode == 2) {
                fldSoundFadeOutAll(pUnit, pSoundFadeWork->pFadeParam->fadeTime);
            }
        }
    }
    return 0;
}

#else
s32 fldSoundFadeOutCommand(fldSoundFadeWork *pSoundFadeWork)
{
    fldSoundFadeMode *pFadeMode = pSoundFadeWork->pFadeParam->pFadeMode;

    if ((u32)(pFadeMode->mode - 1) <= 1) {
        appResrcUnit *pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);

        if (pUnit) {
            s32 mode = pFadeMode->mode;

            if (mode == 1) {
                fldSndEnvPlayerResume(pUnit, pSoundFadeWork->pFadeParam->fadeTime);
                mode = pFadeMode->mode;
            }
            if (mode == 2) {
                fldSoundFadeOutAll(pUnit, pSoundFadeWork->pFadeParam->fadeTime);
            }
        }
    }
    return 0;
}

#endif

void fldEvtCmdArgInitIndex(s64 a0, fldEvtCmdParam *pEvtCmdParam)
{
    u64 *pParam = (u64 *)pEvtCmdParam->pParam;

    gfdDevMemSetZero(pParam, 16);
    *pParam = 0x200000000ULL;
    pEvtCmdParam->state = 0;
}

void evtParamInputUInt(evtCmdWork *pCmdWork, void *pBuffer, u8 endianType)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)pCmdWork->pParam;
    u32 index = 0;

    pParam->enableFlag = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->tableType = evtMiscGetInt32_(pBuffer, &index, endianType);
    pParam->tableKey = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->value = evtMiscGetUInt32(pBuffer, &index, endianType);
    pCmdWork->status = 0;
}

void evtParamOutputUInt(void *pBuffer, evtParamOutputUInt_t *pParamOutputUInt, u8 endianType)
{
    evtParamOutputUIntData *pData = pParamOutputUInt->pData;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pData->kind, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->count, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->index, endianType);
}

#ifdef NON_MATCHING
// 2/27 words differ
s64 evtFreeActionApplyResrc(evtModelCommand *pModelCommand)
{
    evtModelAttachData *pAttachData;
    evtFileAssetListData_s *AssetHandle;
    appResrcUnit *Resrc;
    s32 enable;
    s64 ret;

    pAttachData = pModelCommand->pData->pAttachData;
    AssetHandle = evtFileGetAssetHandle(pModelCommand->fileWork, pAttachData->assetId);
    if (evtFileAssetIsValidResrc(AssetHandle) & 1)
    {
        Resrc = evtFileAssetGetResrc(AssetHandle);
        if ((pAttachData->flags & 1) != 0)
        {
            appResrcUnitCreateFootstepPlayers(Resrc);
            enable = 1;
        }
        else
            enable = 0;
        appResrcUnitSetFootstepSeEnable(Resrc, enable);
    }
    ret = 0;
    return ret;
}

#else
#ifdef NON_MATCHING
// 2/27 words differ
s64 evtFreeActionApplyResrc(evtModelCommand *pModelCommand)
{
    evtModelAttachData *pAttachData = pModelCommand->pData->pAttachData;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pAttachData->assetId);

    if (evtFileAssetIsValidResrc(pAsset) & 1) {
        appResrcUnit *pUnit = evtFileAssetGetResrc(pAsset);
        char enable;

        if (pAttachData->flags & 1) {
            appResrcUnitCreateFootstepPlayers(pUnit);
            enable = 1;
        } else {
            enable = 0;
        }
        appResrcUnitSetFootstepSeEnable(pUnit, enable);
    }
    return 0;
}
#else
INCLUDE_ASM(evtFreeActionApplyResrc);
#endif

#endif

void evtCaptureReset(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    pWork->status = 0;
}

void evtCaptureParamInput(evtCmdWork *pCmdWork, void *pBuffer, u8 endianType)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)pCmdWork->pParam;
    u32 index = 0;

    pParam->enableFlag = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->tableType = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->tableKey = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->value = evtMiscGetUInt32(pBuffer, &index, endianType);
    pCmdWork->status = 0;
}

void evtCaptureParamOutput(void *pBuffer, evtCaptureParamOutput_t *pCaptureParamOutput, u8 endianType)
{
    u32 *pArgValues = pCaptureParamOutput->pArgValues;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pArgValues[0], endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgValues[1], endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgValues[2], endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgValues[3], endianType);
}

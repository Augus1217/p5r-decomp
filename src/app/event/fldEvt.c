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
s32 fldEvtCmdTableFlagSetA(fldEvtCmdTableFlagSetArgA *a0)
{
    fldEvtCmdTableFlagWriteParam *pFlagParam = a0->pParamA->pFlagParam;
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
s32 fldEvtCmdTableFlagSetA(fldEvtCmdTableFlagSetArgA *a0)
{
    fldEvtCmdTableFlagWriteParam *pFlagParam = a0->pParamA->pFlagParam;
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

void fldEvtCmdTableFlagInit(s64 a0, fldEvtCmdParam *a1)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)a1->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->enableFlag = 0;
    pParam->tableType = 0;
    pParam->tableKey = -1;
    a1->state = 0;
}

void fldEvtCmdTableFlagRead(fldEvtCmdParam *a0, void *a1, u8 a2)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)a0->pParam;
    u32 index = 0;

    pParam->enableFlag = evtMiscGetUInt32(a1, &index, a2);
    pParam->tableType = evtMiscGetInt32_(a1, &index, a2);
    pParam->tableKey = evtMiscGetInt32_(a1, &index, a2);
    pParam->value = evtMiscGetUInt32(a1, &index, a2);
    a0->state = 0;
}

void fldEvtCmdTableFlagWrite(void *a0, fldEvtTableFlagWriteParam *a1, u8 a2)
{
    fldEvtCmdTableFlagWriteParam *pParam = a1->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pParam->enableFlag, a2);
    evtMiscSetInt32_(a0, &index, pParam->tableType, a2);
    evtMiscSetInt32_(a0, &index, pParam->tableKey, a2);
    evtMiscSetUInt32(a0, &index, pParam->value, a2);
}

#ifdef NON_MATCHING
// 2/32 words differ
s32 fldEvtCmdTableFlagSetB(fldEvtCmdTableFlagSetArgB *a0)
{
    fldEvtCmdTableFlagWriteParam *pFlagParam = a0->pParamB->pFlagParam;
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
s32 fldEvtCmdTableFlagSetB(fldEvtCmdTableFlagSetArgB *a0)
{
    fldEvtCmdTableFlagWriteParam *pFlagParam = a0->pParamB->pFlagParam;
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

void fldEvtCmdCameraOrbitInit(s64 a0, fldEvtCmdParam *a1)
{
    fldEvtCmdOrbitParam *pParam = (fldEvtCmdOrbitParam *)a1->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->radius = 0;
    pParam->angleH = 0;
    pParam->angleV = -1;
    a1->state = 0;
}

void fldEvtCmdCameraOrbitLoad(fldEvtCmdParam *a0, void *a1, u8 a2)
{
    fldEvtCmdOrbitParam *pParam = (fldEvtCmdOrbitParam *)a0->pParam;
    u32 index = 0;

    pParam->radius = evtMiscGetUInt32(a1, &index, a2);
    pParam->angleH = evtMiscGetInt32_(a1, &index, a2);
    pParam->angleV = evtMiscGetInt32_(a1, &index, a2);
    pParam->distance = evtMiscGetUInt32(a1, &index, a2);
    a0->state = 0;
}

void fldEvtCmdCameraOrbitSave(void *a0, fldEvtCmdOrbitSaveParam *a1, u8 a2)
{
    fldEvtCmdOrbitParam *pParam = a1->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pParam->radius, a2);
    evtMiscSetInt32_(a0, &index, pParam->angleH, a2);
    evtMiscSetInt32_(a0, &index, pParam->angleV, a2);
    evtMiscSetUInt32(a0, &index, pParam->distance, a2);
}

#ifdef NON_MATCHING
// 1/39 words differ
s32 fldSoundFadeOutCommand(fldSoundFadeWork *a0)
{
    fldSoundFadeMode *pFadeMode = a0->pFadeParam->pFadeMode;

    if ((u32)(pFadeMode->mode - 1) <= 1) {
        appResrcUnit *pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);
        if (pUnit) {
            if (pFadeMode->mode == 1) {
                fldSndEnvPlayerResume(pUnit, a0->pFadeParam->fadeTime);
            }
            if (pFadeMode->mode == 2) {
                fldSoundFadeOutAll(pUnit, a0->pFadeParam->fadeTime);
            }
        }
    }
    return 0;
}

#else
s32 fldSoundFadeOutCommand(fldSoundFadeWork *a0)
{
    fldSoundFadeMode *pFadeMode = a0->pFadeParam->pFadeMode;

    if ((u32)(pFadeMode->mode - 1) <= 1) {
        appResrcUnit *pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);

        if (pUnit) {
            s32 mode = pFadeMode->mode;

            if (mode == 1) {
                fldSndEnvPlayerResume(pUnit, a0->pFadeParam->fadeTime);
                mode = pFadeMode->mode;
            }
            if (mode == 2) {
                fldSoundFadeOutAll(pUnit, a0->pFadeParam->fadeTime);
            }
        }
    }
    return 0;
}

#endif

void fldEvtCmdArgInitIndex(s64 a0, fldEvtCmdParam *a1)
{
    u64 *pParam = (u64 *)a1->pParam;

    gfdDevMemSetZero(pParam, 16);
    *pParam = 0x200000000ULL;
    a1->state = 0;
}

void evtParamInputUInt(evtCmdWork *a0, void *a1, u8 a2)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)a0->pParam;
    u32 index = 0;

    pParam->enableFlag = evtMiscGetUInt32(a1, &index, a2);
    pParam->tableType = evtMiscGetInt32_(a1, &index, a2);
    pParam->tableKey = evtMiscGetUInt32(a1, &index, a2);
    pParam->value = evtMiscGetUInt32(a1, &index, a2);
    a0->status = 0;
}

void evtParamOutputUInt(void *a0, evtParamOutputUInt_t *a1, u8 a2)
{
    evtParamOutputUIntData *pData = a1->pData;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pData->kind, a2);
    evtMiscSetInt32_(a0, &index, pData->mode, a2);
    evtMiscSetUInt32(a0, &index, pData->count, a2);
    evtMiscSetUInt32(a0, &index, pData->index, a2);
}

#ifdef NON_MATCHING
// 2/27 words differ
s64 evtFreeActionApplyResrc(evtModelCommand *a0)
{
    evtModelAttachData *pAttachData;
    evtFileAssetListData_s *AssetHandle;
    appResrcUnit *Resrc;
    s32 enable;
    s64 ret;

    pAttachData = a0->pData->pAttachData;
    AssetHandle = evtFileGetAssetHandle(a0->fileWork, pAttachData->assetId);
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
s64 evtFreeActionApplyResrc(evtModelCommand *a0)
{
    evtModelAttachData *pAttachData = a0->pData->pAttachData;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(a0->fileWork, pAttachData->assetId);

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

void evtCaptureReset(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *pParam = a1->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    a1->status = 0;
}

void evtCaptureParamInput(evtCmdWork *a0, void *a1, u8 a2)
{
    fldEvtCmdTableFlagWriteParam *pParam = (fldEvtCmdTableFlagWriteParam *)a0->pParam;
    u32 index = 0;

    pParam->enableFlag = evtMiscGetUInt32(a1, &index, a2);
    pParam->tableType = evtMiscGetUInt32(a1, &index, a2);
    pParam->tableKey = evtMiscGetUInt32(a1, &index, a2);
    pParam->value = evtMiscGetUInt32(a1, &index, a2);
    a0->status = 0;
}

void evtCaptureParamOutput(void *a0, evtCaptureParamOutput_t *a1, u8 a2)
{
    u32 *pArgValues = a1->pArgValues;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pArgValues[0], a2);
    evtMiscSetUInt32(a0, &index, pArgValues[1], a2);
    evtMiscSetUInt32(a0, &index, pArgValues[2], a2);
    evtMiscSetUInt32(a0, &index, pArgValues[3], a2);
}

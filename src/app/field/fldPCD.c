#include "include_asm.h"
#include "app/field/fldPCD.h"
#include "app/resource/appResrc_2.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldPCDGetFlagByKey);
INCLUDE_ASM(fldPCDGetFileNameFromNo);
INCLUDE_ASM(fldPCDGetFileName);
INCLUDE_ASM(fldPCDHandleCreate);
void fldPCDHandleDestroy(fldPCDHandle_t *pHandle)
{
    if (pHandle->pCurve != 0) {
        fldCurveFree(pHandle->pCurve);
        pHandle->pCurve = 0;
    }
    if (pHandle->pSubCurve != 0) {
        fldCurveFree(pHandle->pSubCurve);
        pHandle->pSubCurve = 0;
    }
    gfdMemFree(pHandle);
}

fldPCDHandle_t *fldPCDHandleClone(fldPCDHandle_t *pSrc)
{
    s64 size = (u32)(16 * pSrc->nodeNum + 80);
    fldPCDHandle_t *pClone = (fldPCDHandle_t *)gfdMemCalloc(1, size);
    gfdDevMemCopy(pClone, pSrc, size);
    pClone->pNodes = (s64)pClone + 80;
    if (pSrc->pCurve != 0)
        pClone->pCurve = fldCurveClone(pClone->pCurve);
    if (pSrc->pSubCurve != 0)
        pClone->pSubCurve = fldCurveClone(pClone->pSubCurve);
    return pClone;
}

s32 fldPCDTypeGet(u32 *pType)
{
    return *pType;
}

f32 fldPCDGetFreeRange(fldPCDRange *pRange)
{
    return (f32)pRange->freeRange / 1000.0;
}

fldCurve_t *fldPCDGetCurveData(fldPCDHandle_t *pHandle)
{
    return pHandle->pCurve;
}

fldCurve_t *fldPCDGetTgtCurveData(fldPCDHandle_t *pHandle)
{
    return pHandle->pSubCurve;
}

void *fldPCDGetPosQuery(fldPCDHandle_t *pHandle)
{
    return pHandle + 1;
}

f32 fldPCDGetDelayTime(fldPCDDelay *pDelay)
{
    return pDelay->delayTime;
}

bool fldPCDIsFlagClear(fldPCDFlags * pFlags)
{
    return (pFlags->flags & 1) == 0;
}

INCLUDE_ASM(fldPCDFindIdxData);
INCLUDE_ASM(fldPCDObjectTableNameFormat);
INCLUDE_ASM(fldLocalFtdRecordArrayCreate);
INCLUDE_ASM(j_gfdMemFree_11);
void fldPCDObjDefTableSetState(appPCDObjDefTable *pTable, char state)
{
    pTable->state = state;
}

s32 fldPCDObjectIdGet(u16 * ids)
{
    return *ids;
}

INCLUDE_ASM(fldObjDefCheckEnable);
s32 fldPCDObjectKindGet(appPCDObjKindTable *pTable, u16 objId)
{
    u8 *pEntry = (u8 *)pTable->pEntries + 140 * objId;
    return pEntry[93];
}

s32 fldPCDObjectDefValueGet(appPCDObjDefTable *pTable, u16 objId)
{
    u8 *pEntry = (u8 *)pTable->pObjDef + 140 * objId;
    u16 *pField = (u16 *)pEntry;
    return pField[94 / 2];
}

s32 fldPCDObjectStatGet(appPCDObjStatTable *pTable, u16 objId)
{
    u8 *pEntry = (u8 *)pTable->pEntries + 140 * objId;
    u16 *pField = (u16 *)pEntry;
    return pField[96 / 2];
}

s32 fldPCDObjectParamGet(appPCDObjParamTable *pTable, u16 objId)
{
    u8 *pEntry = (u8 *)pTable->pEntries + 140 * objId;
    u16 *pField = (u16 *)pEntry;
    return pField[98 / 2];
}

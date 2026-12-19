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
        fldCurveFree((fldCurve_t *)pHandle->pCurve);
        pHandle->pCurve = 0;
    }
    if (pHandle->pSubCurve != 0) {
        fldCurveFree((fldCurve_t *)pHandle->pSubCurve);
        pHandle->pSubCurve = 0;
    }
    gfdMemFree(pHandle);
}

INCLUDE_ASM(fldPCDHandleClone);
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
    return (fldCurve_t *)pHandle->pCurve;
}

fldCurve_t *fldPCDGetTgtCurveData(fldPCDHandle_t *pHandle)
{
    return (fldCurve_t *)pHandle->pSubCurve;
}

s64 fldPCDGetPosQuery(s64 a1)
{
    return a1 + 48;
}

f32 fldPCDGetDelayTime(fldPCDDelay *pDelay)
{
    return pDelay->delayTime;
}

bool fldPCDIsFlagClear(fldPCDFlags * a0)
{
    return (a0->flags & 1) == 0;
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
INCLUDE_ASM(fldPCDObjectKindGet);
INCLUDE_ASM(fldPCDObjectDefValueGet);
INCLUDE_ASM(fldPCDObjectStatGet);
INCLUDE_ASM(fldPCDObjectParamGet);

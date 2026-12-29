#include "include_asm.h"
#include "app/field/fldLocal_2.h"
#include "app/field/fldLocal.h"
#include "app/field/fldATDng.h"
#include "app/field/fldMap.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldCollis.h"

INCLUDE_ASM(fldLocalApplyEnvironment);
appResrcUnit *fldLocalGetSlotData(fldLocalCtx *pCtx, u32 slot)
{
    ResrcFieldMng_t *pData = (ResrcFieldMng_t *)pCtx->pLocalData;
    appResrcUnit **cells;

    if (pData != NULL && ((u64)pData->typeTag >> 58) != 11) {
        pData = NULL;
    }
    if (slot > 255) {
        return NULL;
    }
    cells = (appResrcUnit **)pData + 141;
    return cells[slot];
}

#ifdef NON_MATCHING
// 1/20 words differ
appResrcUnit *fldLocalGetBGResrc(fldMainWork_t *pWork, s16 x, s16 z)
{
    ResrcFieldMng_t *pData;
    appResrcUnit **cells;
    u64 idx = (u16)x;

    if ((u16)(z | x) <= 15) {
        pData = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
        if (((u64)pData->typeTag >> 58) != 11) {
            pData = NULL;
        }
        cells = (appResrcUnit **)pData + 141;
        return cells[idx * 16 + (u16)z];
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
appResrcUnit *fldLocalGetBGResrc(fldMainWork_t *pWork, s16 x, s16 z)
{
    ResrcFieldMng_t *pData;
    appResrcUnit **cells;
    u64 idx = (u16)x;

    if ((u16)(x | z) <= 15) {
        pData = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
        if (((u64)pData->typeTag >> 58) != 11) {
            pData = NULL;
        }
        cells = (appResrcUnit **)pData + 141;
        return cells[idx * 16 + (u16)z];
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 1/20 words differ
appResrcUnit *fldLocalGetBGResrc(fldMainWork_t *pWork, s16 x, s16 z)
{
    ResrcFieldMng_t *pData;
    appResrcUnit **cells;
    u16 cellX = x;
    u16 cellZ = z;

    if ((u16)(cellX | cellZ) <= 15) {
        u64 idx = (u64)cellX * 16 + cellZ;

        pData = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
        if (((u64)pData->typeTag >> 58) != 11) {
            pData = NULL;
        }
        cells = (appResrcUnit **)pData + 141;
        return cells[idx];
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
appResrcUnit *fldLocalGetBGResrc(fldMainWork_t *pWork, s16 x, s16 z)
{
    ResrcFieldMng_t *pData;
    appResrcUnit **cells;
    u64 idx = (u16)x;

    if ((u16)(z | x) <= 15) {
        pData = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
        if (((u64)pData->typeTag >> 58) != 11) {
            pData = NULL;
        }
        cells = (appResrcUnit **)pData + 141;
        return cells[idx * 16 + (u16)z];
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
appResrcUnit *fldLocalGetBGResrc(fldMainWork_t *pWork, s16 x, s16 z)
{
    ResrcFieldMng_t *pData;
    appResrcUnit **cells;
    u64 idx = (u16)x;

    if ((u16)(x | z) <= 15) {
        pData = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
        if (((u64)pData->typeTag >> 58) != 11) {
            pData = NULL;
        }
        cells = (appResrcUnit **)pData + 141;
        return cells[idx * 16 + (u16)z];
    }
    return NULL;
}

#else
INCLUDE_ASM(fldLocalGetBGResrc);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalFindBGResrc);
appResrcUnit *fldLocalGetIdxBGResrc(fldMainWork_t *pWork, fldLocalBGRef *pRef)
{
    ResrcFieldMng_t *pData;
    appResrcUnit **cells;
    u64 cellX = pRef->cellX >> 3;
    u64 cellY = pRef->cellY >> 3;
    u64 idx;

    if ((u32)(cellY | cellX) <= 15) {
        idx = cellY + cellX * 16;
        pData = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
        if (((u64)pData->typeTag >> 58) != 11) {
            pData = NULL;
        }
        cells = (appResrcUnit **)pData + 141;
        return cells[idx];
    }
    return NULL;
}

appResrcUnit *fldLocalGetPosBGResrc(fldMainWork_t *pWork, _VmathVector3 *pPos)
{
    ResrcFieldMng_t *pData = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
    ResrcFieldMng_t *pMng = NULL;
    s16 cellX;
    s16 cellZ;

    if (pData != NULL && ((u64)pData->typeTag >> 58) == 11) {
        pMng = pData;
    }
    cellX = fldMapGetCellX((fldMapScaleRef *)pMng->pBoxTable, pPos);
    cellZ = fldMapGetCellZ((fldMapScaleRef *)pMng->pBoxTable, pPos);
    return (appResrcUnit *)fldLocalFindBGResrc(pWork, cellX, cellZ);
}

INCLUDE_ASM(fldLocalSearchNearBGResrc);
void fldLocalNop()
{
}

INCLUDE_ASM(fldLocalReleaseTextureList);
void fldLocalStartBGSetup(fldMainWork_t *pWork)
{
    gfdTask **pData;
    fldLocalLightWork *pLight = (fldLocalLightWork *)pWork;

    if ((fldLocalCheckBgSetupFlag((fldMainWorkView1E8B *)pWork) & 1) == 0 && (pWork->resource.b[233] & 2) == 0 && gfdTaskFindByName("fld_bg_setup") == NULL) {
        pData = (gfdTask **)gfdMemCalloc(1, 16);
        gfdTaskStartCore((gfdTask *)pLight->pTask, "fld_bg_setup", 8, 0, 0, 0, fldLocalBGSetupUpdate, NULL, fldLocalBGSetupShutdown, pData, NULL);
        pData[0] = (gfdTask *)pLight->pTask;
    }
}


INCLUDE_ASM(fldLocalBGSetupUpdate);
INCLUDE_ASM(fldLocalBGSetupShutdown);
#ifdef NON_MATCHING
// 7/15 words differ
s32 fldLocalCheckDungeonFlag_1(fldMainWorkView1E8A *pWork)
{
    if ((fldLocalCheckBgSetupFlag((fldMainWorkView1E8B *)pWork) & 1) == 0) {
        return (pWork->flags >> 1) & 1;
    }
    return 1;
}

#else
INCLUDE_ASM(fldLocalCheckDungeonFlag_1);
#endif

INCLUDE_ASM(fldLocalAttachCulled);
INCLUDE_ASM(fldLocalSwapResrc);
INCLUDE_ASM(fldLocalLoadResrc);
INCLUDE_ASM(fldLocalSetEnvIndex);
#ifdef NON_MATCHING
// 29/56 words differ
void fldLocalUpdateDarkZoneLight(fldLocalLightWork *pWork, char bForceOff)
{
    fldLocalAlertColor color;

    if ((fldLocalCheckDungeon((fldMainWork_t *)pWork) & 1) != 0) {
        if ((bForceOff & 1) == 0) {
            if ((pWork->flags.b[3] & 4) != 0) {
                fldBgLightUpdate((gfdTask *)pWork->pTask, 0);
                if ((fldLocalCheckReady((fldMainWork_t *)pWork) & 1) != 0) {
                    fldLocalSetAlertColor((fldLocalResChgUser *)pWork, &color);
                    CreateClipParam((gfdTask *)pWork->pTask, (s64)&color, 0);
                }
                pWork->flags.i64[0] = pWork->flags.i64[0] & 0xFFFFFFFFFBFFFFFFLL;
            }
        } else if (pWork->darkZoneEnable != 0 && (pWork->flags.b[3] & 4) == 0) {
            fldBgLightUpdate((gfdTask *)pWork->pTask, 1);
            if ((fldLocalCheckReady((fldMainWork_t *)pWork) & 1) != 0) {
                fldLocalSetAlertColor((fldLocalResChgUser *)pWork, &color);
                CreateClipParam((gfdTask *)pWork->pTask, (s64)&color, 0);
            }
            pWork->flags.i64[0] = pWork->flags.i64[0] | 0x4000000;
        }
    }
}

#else
#ifdef NON_MATCHING
// 29/56 words differ
void fldLocalUpdateDarkZoneLight(fldLocalLightWork *pWork, char bForceOff)
{
    fldLocalAlertColor color;

    if ((fldLocalCheckDungeon((fldMainWork_t *)pWork) & 1) != 0) {
        if (bForceOff & 1) {
            if (pWork->darkZoneEnable != 0 && (pWork->flags.b[3] & 4) == 0) {
                fldBgLightUpdate((gfdTask *)pWork->pTask, 1);
                if ((fldLocalCheckReady((fldMainWork_t *)pWork) & 1) != 0) {
                    fldLocalSetAlertColor((fldLocalResChgUser *)pWork, &color);
                    CreateClipParam((gfdTask *)pWork->pTask, (s64)&color, 0);
                }
                pWork->flags.i64[0] |= 0x4000000;
            }
        } else if ((pWork->flags.b[3] & 4) != 0) {
            fldBgLightUpdate((gfdTask *)pWork->pTask, 0);
            if ((fldLocalCheckReady((fldMainWork_t *)pWork) & 1) != 0) {
                fldLocalSetAlertColor((fldLocalResChgUser *)pWork, &color);
                CreateClipParam((gfdTask *)pWork->pTask, (s64)&color, 0);
            }
            pWork->flags.i64[0] &= ~0x4000000LL;
        }
    }
}

#else
INCLUDE_ASM(fldLocalUpdateDarkZoneLight);
#endif

#endif

INCLUDE_ASM(fldLocalSyncBGSetup);
void fldLocalSetFlag(fldFlagObj *pObj, bool bEnable)
{
    bool enable = bEnable & 1;

    pObj->flags = (pObj->flags & ~0x2000000000LL) | (enable ? 0x2000000000LL : 0);
}

INCLUDE_ASM(fldLocalCheckStateFlag_0);
#ifdef NON_MATCHING
// 12/84 words differ
bool fldLocalGetTaskState(fldTaskHolder *holder)
{
    return fldLocalCheckTaskRun(holder->pTask, holder->taskUid);
}

#else
#ifdef NON_MATCHING
// 12/84 words differ
bool fldLocalGetTaskState(fldTaskHolder *holder)
{
    return fldLocalCheckTaskRun(holder->pTask, holder->taskUid);
}

#else
INCLUDE_ASM(fldLocalGetTaskState);
#endif

#endif

INCLUDE_ASM(fldTestPointInCellObb);
void fldLocalIterInit(fldLocalIter *iter, appResrcUnit *pRoot)
{
    gfdDevMemSetZero(iter, 0x10);
    iter->pWork = (s64)pRoot;
}

INCLUDE_ASM(fldLocalIterGetEntry);
bool fldLocalIterIsEnd(fldObjIterCursor *pCursor)
{
    return pCursor->state == 4;
}

INCLUDE_ASM(fldLocalIterNext);

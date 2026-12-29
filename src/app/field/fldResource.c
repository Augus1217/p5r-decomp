#include "include_asm.h"
#include "app/field/fldResource.h"
#include "app/resource/appResrc_6.h"
#include "app/resource/resrcApp.h"
#include "app/shared/shdPersona.h"
#include "app/facility/fclShopBase.h"
#include "app/facility/fclScriptCmb.h"
#include "app/test/kosaka/kosakaBoneTest.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldNpc.h"
#include "app/field/fldSwap.h"
#include "app/field/fldCrowdUnitDest.h"
#include "app/field/fldUnitAnimal.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/panel/fldDngFilter.h"
#include "app/field/appResrc.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "app/field/fldProperty.h"
#include "app/resource/resrcManager.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

#ifdef NON_MATCHING
// 2/28 words differ
gfdTask *fldResourceReqLoad(gfdTask *pTask, u64 mask)
{
    fldResourceLoadWork *pWork;
    gfdTask *pLoadTask;

    pWork = (fldResourceLoadWork *)pTask->workData;
    pLoadTask = gfdTaskStartCore(pWork->pTask, "fld_resource_task", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldResourceTaskUpdate, NULL, NULL, pWork, NULL);
    pWork->resultPtr = (s64)pLoadTask;
    pWork->loadFlagsOld.i64[0] = mask;
    pWork->loadPhase = 1;
    return pLoadTask;
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
gfdTask *fldResourceReqLoad(gfdTask *pTask, u64 mask)
{
    fldResourceLoadWork *pWork;

    pWork = (fldResourceLoadWork *)pTask->workData;
    pWork->resultPtr = gfdTaskStartCore(pWork->pTask, "fld_resource_task", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldResourceTaskUpdate, NULL, NULL, pWork, NULL);
    pWork->loadFlagsOld.i64[0] = mask;
    pWork->loadPhase = 1;
    return pWork->resultPtr;
}
#else
INCLUDE_ASM(fldResourceReqLoad);
#endif

#endif

s64 fldResourceSync(gfdTask *pTask)
{
    return fldResourceLoadUpdate((fldResourceLoadWork *)pTask->workData);
}

INCLUDE_ASM(fldResourceLoadUpdate);
s64 fldResourceSyncRelease(gfdTask *pTaskArg, u64 uid)
{
    gfdTask *pTask = (gfdTask *)pTaskArg->workData;
    appResrcFieldSetPartsSync(0);
    return fldResourceRelease(pTask, uid);
}


INCLUDE_ASM(fldResourceRelease);
INCLUDE_ASM(bfldResrcUpdate);
bool fldResourceCheckWorkFlag(gfdTask *pTask, u64 mask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    return (work->loadFlagsNew.i64[0] & mask) != 0;
}

INCLUDE_ASM(fldResourceUpdateFlags);

void fldResourceNoop()
{
}

appResrcUnit *fldResourceReqFCResrc(fldFCID_t *pId)
{
    appResrcUnit *pRes = fldResourceReqFCChara(pId);
    fldResourceReqFCWeapon(pRes, pId->weaponID);
    fldResourceReqFCGun(pRes, pId->gunID);
    return pRes;
}

appResrcUnit *fldResourceReqFCChara(fldFCID_t *pFCID)
{
    u32 uid = ResrcGetUID(2);
    u16 sub = pFCID->sub;
    u16 minor = pFCID->minor;
    u16 major = pFCID->major;
    appResrcUnit *pRes = fldResourceTakeUnit(2, uid, major, minor, sub);
    appResrcAnimInfo *pInfo;

    appResrcModelSetLoadedFlag(pRes);
    pInfo = appResrcGetAnimInfoCurrent(pRes);
    if (pInfo->animType == 2 && (pInfo->animId >= 0 || pInfo->subId >= 0 || pInfo->subAddId >= 0))
    {
        if (pFCID->base >= 0 && pInfo->animId != pFCID->base)
        {
            appResrcModelSetupBaseAnimation(pRes, (u16)pFCID->base);
            appResrcModelSetupEmoteAnimation(pRes, 1);
        }
        if (pFCID->add >= 0 && (u16)pInfo->subId != (u16)pFCID->add)
        {
            appResrcModelSetupAdditionalAnimation(pRes, pFCID->add);
        }
        if (pFCID->addadd >= 0 && (u16)pInfo->subAddId != (u16)pFCID->addadd)
        {
            appResrcModelSetupAdditionalAddAnimation(pRes, pFCID->addadd);
        }
    }
    else if (pFCID->base >= 0 || pFCID->add >= 0 || pFCID->addadd >= 0)
    {
        appResrcModelSetupAnimation(pRes, pFCID->base, pFCID->add, pFCID->addadd);
    }
    appResrcModelWeaponVisible(pRes, 0);
    appResrcModelGunVisible(pRes, 0);
    return pRes;
}

void fldResourceReqFCWeapon(appResrcUnit *pRes, u16 weaponID)
{
    if (weaponID)
    {
        appResrcModelSetupWeapon(pRes, weaponID);
        appResrcModelWeaponVisible(pRes, 0);
        appResrcModelSetSwordTrack(pRes, 0);
    }
}

void fldResourceReqFCGun(appResrcUnit *pRes, u16 gunID)
{
    if (gunID != 0x8000)
    {
        appResrcModelSetupGun(pRes, gunID);
        appResrcModelGunVisible(pRes, 0);
    }
}

#ifdef NON_MATCHING
// 52/64 words differ
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub)
{
    appResrcUnit *pFree = fldResourceFindFreeUnit(type, -1, major, minor, sub, -1);
    appResrcUnit *pRes;

    if (pFree == NULL || (pFree->flags & 0x10))
    {
        return appResrcRequestForm(type, 2, uid, major, minor, sub);
    }
    pFree->refNum++;
    pRes = pFree;
    appResrcSafeRemove(pRes);
    appResrcObjectRelease(pRes, 0);
    appResrcHoldSetFlag80(pRes, 0);
    if (type == 2)
    {
        appResrcAnimationClear(pRes, 0, 0.0f);
    }
    return pRes;
}

#else
#ifdef NON_MATCHING
// 11/52 words differ
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub)
{
    appResrcUnit *pRes = fldResourceFindFreeUnit(type, -1, major, minor, sub, -1);

    if (pRes != NULL && !(pRes->stat & 0x10))
    {
        pRes->refNum++;
        appResrcSafeRemove(pRes);
        appResrcObjectRelease(pRes, 0);
        appResrcHoldSetFlag80(pRes, 0);
        if (type == 2)
        {
            appResrcAnimationClear(pRes, 0, 0.0f);
        }
        return pRes;
    }
    return appResrcRequestForm(type, 2, uid, major, minor, sub);
}

#else
#ifdef NON_MATCHING
// 15/52 words differ
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub)
{
    appResrcUnit *pRes = fldResourceFindFreeUnit(type, -1, major, minor, sub, -1);

    if (pRes == NULL || (pRes->stat & 0x10))
    {
        return appResrcRequestForm(type, 2, uid, major, minor, sub);
    }
    pRes->refNum++;
    appResrcSafeRemove(pRes);
    appResrcObjectRelease(pRes, 0);
    appResrcHoldSetFlag80(pRes, 0);
    if (type == 2)
    {
        appResrcAnimationClear(pRes, 0, 0.0f);
    }
    return pRes;
}

#else
#ifdef NON_MATCHING
// 11/52 words differ
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub)
{
    appResrcUnit *pRes = fldResourceFindFreeUnit(type, -1, major, minor, sub, -1);

    if (pRes != NULL && !(pRes->stat & 0x10))
    {
        pRes->refNum++;
        appResrcSafeRemove(pRes);
        appResrcObjectRelease(pRes, 0);
        appResrcHoldSetFlag80(pRes, 0);
        if (type == 2)
        {
            appResrcAnimationClear(pRes, 0, 0.0f);
        }
        return pRes;
    }
    return appResrcRequestForm(type, 2, uid, major, minor, sub);
}

#else
#ifdef NON_MATCHING
// 15/52 words differ
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub)
{
    appResrcUnit *pRes = fldResourceFindFreeUnit(type, -1, major, minor, sub, -1);

    if (pRes == NULL)
    {
        return appResrcRequestForm(type, 2, uid, major, minor, sub);
    }
    if (pRes->stat & 0x10)
    {
        return appResrcRequestForm(type, 2, uid, major, minor, sub);
    }
    pRes->refNum++;
    appResrcSafeRemove(pRes);
    appResrcObjectRelease(pRes, 0);
    appResrcHoldSetFlag80(pRes, 0);
    if (type == 2)
    {
        appResrcAnimationClear(pRes, 0, 0.0f);
    }
    return pRes;
}

#else
#ifdef NON_MATCHING
// 11/52 words differ
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub)
{
    appResrcUnit *pRes = fldResourceFindFreeUnit(type, -1, major, minor, sub, -1);

    if (pRes == NULL || (pRes->stat & 0x10))
    {
        return appResrcRequestForm(type, 2, uid, major, minor, sub);
    }
    pRes->refNum++;
    appResrcSafeRemove(pRes);
    appResrcObjectRelease(pRes, 0);
    appResrcHoldSetFlag80(pRes, 0);
    switch (type)
    {
    case 2:
        appResrcAnimationClear(pRes, 0, 0.0f);
        break;
    }
    return pRes;
}

#else
#ifdef NON_MATCHING
// 11/52 words differ
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub)
{
    appResrcUnit *pUnit;

    pUnit = fldResourceFindFreeUnit(type, -1, major, minor, sub, -1);
    if (pUnit != NULL && (pUnit->stat & 0x10) == 0)
    {
        pUnit->refNum++;
        appResrcSafeRemove(pUnit);
        appResrcObjectRelease(pUnit, 0);
        appResrcHoldSetFlag80(pUnit, 0);
        if (type == 2)
        {
            appResrcAnimationClear(pUnit, 0, 0.0f);
        }
        return pUnit;
    }
    return appResrcRequestForm(type, 2, uid, major, minor, sub);
}

#else
#ifdef NON_MATCHING
// 11/52 words differ
appResrcUnit *fldResourceTakeUnit(s32 type, u32 uid, u16 major, u16 minor, u16 sub)
{
    appResrcUnit *pRes;

    pRes = fldResourceFindFreeUnit(type, -1, major, minor, sub, -1);
    if (pRes == NULL || (pRes->stat & 0x10))
    {
        return appResrcRequestForm(type, 2, uid, major, minor, sub);
    }
    pRes->refNum += 1;
    appResrcSafeRemove(pRes);
    appResrcObjectRelease(pRes, 0);
    appResrcHoldSetFlag80(pRes, 0);
    if (type == 2)
    {
        appResrcAnimationClear(pRes, 0, 0.0f);
    }
    return pRes;
}
#else
INCLUDE_ASM(fldResourceTakeUnit);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldResourceSetEnable);
s64 fldResourceSyncFieldParts(void)
{
    appResrcFieldSetPartsSync(false);
}

INCLUDE_ASM(fldResourceReqNPC);
void fldResourcePauseObjects(gfdTask *pTask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    appResrcUnit *pRes = (appResrcUnit *)work->pNpcState;
    appResrcNpcTimeArgs *pNpcRes = (pRes->resId >> 58) == 11 ? (appResrcNpcTimeArgs *)pRes : NULL;
    fldNpcCtrlPause((gfdTask *)pNpcRes->pNpc, 1);
    fldCrowdModelReadPauseCancel(pNpcRes->pCrowdModel, true);
    fldCrowdUnitSetEnable((fldResrcRecord_t *)pNpcRes->pField, 1);
    fldUnitAnimalSetPause((fldCarObjectBase *)pNpcRes->pLocalObj, true);
}


void fldResourceWorkRelease(gfdTask *pTask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    appResrcUnit *pRes = (appResrcUnit *)work->pNpcState;
    appResrcNpcTimeArgs *pNpcRes = NULL;
    if (pRes != NULL && (pRes->resId >> 58) == 11)
    {
        pNpcRes = (appResrcNpcTimeArgs *)pRes;
    }
    fldNpcResrcSetHoldFlag((appResrcUnit *)pNpcRes->pNpc);
    fldNpcSetMeshDetach((gfdTask *)pNpcRes->pNpc, true);
    fldCrowdUnitSetAttached((fldResrcRecord_t *)pNpcRes->pField, 1);
    fldUnitAnimalSetEnable((fldCarObjectBase *)pNpcRes->pLocalObj, true);
}

INCLUDE_ASM(fldResourceSetCallback);
INCLUDE_ASM(fldResourceReqEquip);
bool fldResourceCheckWorkFlagClear(gfdTask *pTask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    return (work->loadFlags & 1) == 0;
}

bool fldResourceSyncDngObj(gfdTask *pTask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    return (work->loadFlags & 2) == 0;
}


void fldResourceSetMapIds(fldResourceMapWork *pWork, u16 idLow, u16 idHigh, u16 unitId, u16 subId, u16 groupId)
{
    fldResourceCache *pCache = pWork->pCache;

    if ((u16)pCache->idLow != idLow || (u16)pCache->idHigh != idHigh)
    {
        pCache->idLow = idLow;
        pCache->idHigh = idHigh;
        pCache->flags |= 1;
    }
    if ((u16)pCache->unitId != unitId || (u16)pCache->subId != subId || (u16)pCache->groupId != groupId)
    {
        pCache->unitId = unitId;
        pCache->subId = subId;
        pCache->groupId = groupId;
        pCache->flags |= 1;
    }
}

char fldResourceSyncBField(gfdTask *id)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    return (work->syncFlags & 3) == 2;
}

#ifdef NON_MATCHING
// 8/80 words differ
void fldResourceReqEPLBank(gfdTask *id, u32 bankNo, u32 no)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    char path[1024];
    gfdEPL *pEpl;
    u32 i;

    for (i = 0; i < 4; i++)
    {
        if (work->eplBanks[i].bankNo == no && work->eplBanks[i].pEpl != NULL)
        {
            break;
        }
    }
    if (i < 4)
    {
        if (i == bankNo)
        {
            return;
        }
        pEpl = gfdEPLClone(work->eplBanks[i].pEpl);
    }
    else
    {
        j_sprintf_got(path, "field/effect/bank/fb%03d.EPL", no);
        existPakFile(path, 0);
        pEpl = gfdEPLLoadAsyncFromFile(path);
    }
    fldResourceReleaseEPLBank(work->pTask, bankNo);
    work->eplBanks[bankNo].pEpl = pEpl;
    work->eplBanks[bankNo].bankNo = no;
}

#else
#ifdef NON_MATCHING
// 8/80 words differ
void fldResourceReqEPLBank(gfdTask *id, u32 bankNo, u32 no)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    char path[1024];
    gfdEPL *pEpl;
    u32 i;

    for (i = 0; i < 4; i++)
    {
        if (work->eplBanks[i].bankNo == no && work->eplBanks[i].pEpl != NULL)
        {
            break;
        }
    }
    if (i < 4)
    {
        if (i == bankNo)
        {
            return;
        }
        pEpl = gfdEPLClone(work->eplBanks[i].pEpl);
    }
    else
    {
        j_sprintf_got(path, "field/effect/bank/fb%03d.EPL", no);
        existPakFile(path, 0);
        pEpl = gfdEPLLoadAsyncFromFile(path);
    }
    fldResourceReleaseEPLBank(work->pTask, bankNo);
    work->eplBanks[bankNo].pEpl = pEpl;
    work->eplBanks[bankNo].bankNo = no;
}

#else
#ifdef NON_MATCHING
// 8/80 words differ
void fldResourceReqEPLBank(gfdTask *id, u32 bankNo, u32 no)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    char path[1024];
    gfdEPL *pEpl;
    u32 i;

    for (i = 0; i < 4; i++)
    {
        if (work->eplBanks[i].bankNo == no && work->eplBanks[i].pEpl != NULL)
        {
            break;
        }
    }
    if (i < 4)
    {
        if (i == bankNo)
        {
            return;
        }
        pEpl = gfdEPLClone(work->eplBanks[i].pEpl);
    }
    else
    {
        j_sprintf_got(path, "field/effect/bank/fb%03d.EPL", no);
        existPakFile(path, 0);
        pEpl = gfdEPLLoadAsyncFromFile(path);
    }
    fldResourceReleaseEPLBank(work->pTask, bankNo);
    work->eplBanks[bankNo].pEpl = pEpl;
    work->eplBanks[bankNo].bankNo = no;
}

#else
#ifdef NON_MATCHING
// 8/80 words differ
void fldResourceReqEPLBank(gfdTask *id, u32 bankNo, u32 no)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    char path[1024];
    gfdEPL *pEpl;
    u32 i;

    for (i = 0; i < 4; i++)
    {
        if (work->eplBanks[i].bankNo == no && work->eplBanks[i].pEpl != NULL)
        {
            if (i == bankNo)
            {
                return;
            }
            break;
        }
    }
    if (i < 4)
    {
        pEpl = gfdEPLClone(work->eplBanks[i].pEpl);
    }
    else
    {
        j_sprintf_got(path, "field/effect/bank/fb%03d.EPL", no);
        existPakFile(path, 0);
        pEpl = gfdEPLLoadAsyncFromFile(path);
    }
    fldResourceReleaseEPLBank(work->pTask, bankNo);
    work->eplBanks[bankNo].pEpl = pEpl;
    work->eplBanks[bankNo].bankNo = no;
}

#else
#ifdef NON_MATCHING
// 8/80 words differ
void fldResourceReqEPLBank(gfdTask *id, u32 bankNo, u32 no)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    char path[1024];
    gfdEPL *pEpl;
    u32 i;

    for (i = 0; i < 4; i++)
    {
        if (work->eplBanks[i].bankNo == no && work->eplBanks[i].pEpl != NULL)
        {
            break;
        }
    }
    if (i < 4)
    {
        if (i == bankNo)
        {
            return;
        }
        pEpl = gfdEPLClone(work->eplBanks[i].pEpl);
    }
    else
    {
        j_sprintf_got(path, "field/effect/bank/fb%03d.EPL", no);
        existPakFile(path, 0);
        pEpl = gfdEPLLoadAsyncFromFile(path);
    }
    fldResourceReleaseEPLBank(work->pTask, bankNo);
    work->eplBanks[bankNo].pEpl = pEpl;
    work->eplBanks[bankNo].bankNo = no;
}

#else
#ifdef NON_MATCHING
// 8/80 words differ
void fldResourceReqEPLBank(gfdTask *id, u32 bankNo, u32 no)
{
    fldResourceLoadWork *work;
    char path[1024];
    gfdEPL *pEpl;
    gfdEPL *pSrc;
    u32 srcBank;
    fldResourceEplBank *pBanks;
    fldResourceEplBank *pBank;

    work = (fldResourceLoadWork *)id->workData;
    if (work->eplBanks[0].bankNo == no && work->eplBanks[0].pEpl != NULL)
    {
        srcBank = 0;
        pSrc = work->eplBanks[0].pEpl;
    }
    else if (work->eplBanks[1].bankNo == no && work->eplBanks[1].pEpl != NULL)
    {
        srcBank = 1;
        pSrc = work->eplBanks[1].pEpl;
    }
    else if (work->eplBanks[2].bankNo == no && work->eplBanks[2].pEpl != NULL)
    {
        srcBank = 2;
        pSrc = work->eplBanks[2].pEpl;
    }
    else if (work->eplBanks[3].bankNo == no && work->eplBanks[3].pEpl != NULL)
    {
        srcBank = 3;
        pSrc = work->eplBanks[3].pEpl;
    }
    else
    {
        pSrc = NULL;
    }
    if (pSrc != NULL)
    {
        if (srcBank == bankNo)
        {
            return;
        }
        pEpl = gfdEPLClone(pSrc);
    }
    else
    {
        j_sprintf_got(path, "field/effect/bank/fb%03d.EPL", no);
        existPakFile(path, 0);
        pEpl = gfdEPLLoadAsyncFromFile(path);
    }
    pBanks = ((fldResourceLoadWork *)work->pTask->workData)->eplBanks;
    pBank = pBanks + bankNo;
    if (pBank->pEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(pBank->pEpl);
        pBank->pEpl = NULL;
        pBanks[(u64)bankNo].bankNo = 0;
    }
    work->eplBanks[bankNo].pEpl = pEpl;
    work->eplBanks[bankNo].bankNo = no;
}

#else
#ifdef NON_MATCHING
// 8/80 words differ
void fldResourceReqEPLBank(gfdTask *id, u32 bankNo, u32 no)
{
    fldResourceLoadWork *work;
    fldResourceEplBank *pBanks;
    fldResourceEplBank *pOld;
    gfdEPL *pEpl;
    char path[1024];
    u32 i;

    work = (fldResourceLoadWork *)id->workData;
    for (i = 0; i < 4; i++)
    {
        if (work->eplBanks[i].bankNo == no && work->eplBanks[i].pEpl != NULL)
        {
            break;
        }
    }
    if (i < 4)
    {
        if (i == bankNo)
        {
            return;
        }
        pEpl = gfdEPLClone(work->eplBanks[i].pEpl);
    }
    else
    {
        j_sprintf_got(path, "field/effect/bank/fb%03d.EPL", no);
        existPakFile(path, 0);
        pEpl = gfdEPLLoadAsyncFromFile(path);
    }
    pBanks = ((fldResourceLoadWork *)work->pTask->workData)->eplBanks;
    pOld = &pBanks[bankNo];
    if (pOld->pEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(pOld->pEpl);
        pOld->pEpl = NULL;
        pBanks[bankNo].bankNo = 0;
    }
    work->eplBanks[bankNo].pEpl = pEpl;
    work->eplBanks[bankNo].bankNo = no;
}
#else
INCLUDE_ASM(fldResourceReqEPLBank);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

bool fldResourceIsEPLBankPrepared(gfdTask *pTask, u32 bankIndex)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    gfdEPL *pEpl = work->eplBanks[bankIndex].pEpl;
    if (pEpl == NULL)
        return true;
    return gfdEPLCheckPrepared(pEpl);
}

#ifdef NON_MATCHING
// 9/20 words differ
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceEplBank *banks = ((fldResourceLoadWork *)pTask->workData)->eplBanks;
    if (banks[bankIndex].pEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(banks[bankIndex].pEpl);
        banks[bankIndex].pEpl = NULL;
        banks[bankIndex].bankNo = 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
gfdEPL *fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceEplBank *pBanks = ((fldResourceLoadWork *)pTask->workData)->eplBanks;
    gfdEPL **ppEpl = &pBanks[bankIndex].pEpl;

    if (*ppEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(*ppEpl);
        *ppEpl = NULL;
        pBanks[bankIndex].bankNo = 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceEplBank *pBanks = ((fldResourceLoadWork *)pTask->workData)->eplBanks;
    fldResourceEplBank *pBank = &pBanks[bankIndex];

    if (pBank->pEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(pBank->pEpl);
        pBank->pEpl = NULL;
        pBanks[bankIndex].bankNo = 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceLoadWork *pWork = (fldResourceLoadWork *)pTask->workData;
    fldResourceEplBank *pBank = &pWork->eplBanks[bankIndex];

    if (pBank->pEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(pBank->pEpl);
        pBank->pEpl = NULL;
        pWork->eplBanks[(u64)bankIndex].bankNo = 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    fldResourceEplBank *pBanks = work->eplBanks;
    gfdEPL **ppEpl = &pBanks[bankIndex].pEpl;

    if (*ppEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(*ppEpl);
        *ppEpl = NULL;
        pBanks[bankIndex].bankNo = 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceEplBank *pBanks = ((fldResourceLoadWork *)pTask->workData)->eplBanks;
    gfdEPL **ppEpl = &pBanks[bankIndex].pEpl;

    if (*ppEpl != NULL)
    {
        u64 index = bankIndex;
        gfdEPLReleaseDelayedAsync(*ppEpl);
        *ppEpl = NULL;
        pBanks[index].bankNo = 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    fldResourceEplBank *pBanks = work->eplBanks;
    gfdEPL **ppEpl = &pBanks[bankIndex].pEpl;

    if (*ppEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(*ppEpl);
        *ppEpl = NULL;
        pBanks[bankIndex].bankNo = 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceEplBank *pBanks = ((fldResourceLoadWork *)pTask->workData)->eplBanks;
    gfdEPL **ppEpl = &pBanks[bankIndex].pEpl;

    if (*ppEpl == NULL)
    {
        return;
    }
    gfdEPLReleaseDelayedAsync(*ppEpl);
    *ppEpl = NULL;
    pBanks[bankIndex].bankNo = 0;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
{
    fldResourceEplBank *pBanks;
    gfdEPL **ppEpl;

    pBanks = ((fldResourceLoadWork *)pTask->workData)->eplBanks;
    ppEpl = &pBanks[bankIndex].pEpl;
    if (*ppEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(*ppEpl);
        *ppEpl = NULL;
        pBanks[bankIndex].bankNo = 0;
    }
}

#else
INCLUDE_ASM(fldResourceReleaseEPLBank);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

s32 fldResourceFormatEPLBankName(char *buf, u32 bankId)
{
    return j_sprintf_got(buf, "field/effect/bank/fb%03d.EPL", bankId);
}


INCLUDE_ASM(fldResourceAddHandle);
#ifdef NON_MATCHING
// 22/28 words differ
void fldResourceClearScrBank(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    u64 i;

    for (i = 0; i < 3; i++)
    {
        if (work->pinSlots[i].pUnit == pRes)
        {
            break;
        }
    }
    if (i == 3)
    {
        return;
    }
    work->pinSlots[i].pUnit = NULL;
    work->pinSlots[i].slotId = 0xFFFF;
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
void fldResourceClearScrBank(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceSlot *pSlots = ((fldResourceLoadWork *)id->workData)->pinSlots;
    fldResourceSlot *pSlot = pSlots;
    u64 i;

    for (i = 0; i < 3; i++, pSlot++)
    {
        if (pSlot->pUnit == pRes)
        {
            pSlot->pUnit = NULL;
            pSlots[i].slotId = 0xFFFF;
            return;
        }
    }
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
void fldResourceClearScrBank(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    fldResourceSlot *pSlot = work->pinSlots;
    s32 i;

    for (i = 0; i < 3; i++, pSlot++)
    {
        if (pSlot->pUnit == pRes)
        {
            pSlot->pUnit = NULL;
            work->pinSlots[i].slotId = 0xFFFF;
            return;
        }
    }
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
void fldResourceClearScrBank(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    s32 i;

    for (i = 0; i < 3; i++)
    {
        if (work->pinSlots[i].pUnit == pRes)
        {
            work->pinSlots[i].pUnit = NULL;
            work->pinSlots[i].slotId = 0xFFFF;
            return;
        }
    }
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
void fldResourceClearScrBank(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *pWork;
    fldResourceSlot *pSlots;
    fldResourceSlot *pSlot;

    pWork = (fldResourceLoadWork *)id->workData;
    pSlots = pWork->pinSlots;
    if (pWork->pinSlots[0].pUnit == pRes)
    {
        pSlot = &pSlots[0];
    }
    else if (pWork->pinSlots[1].pUnit == pRes)
    {
        pSlot = &pWork->pinSlots[1];
    }
    else if (pWork->pinSlots[2].pUnit == pRes)
    {
        pSlot = &pWork->pinSlots[2];
    }
    else
    {
        return;
    }
    pSlot->pUnit = NULL;
    pSlot->slotId = 0xFFFF;
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
void fldResourceClearScrBank(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *pWork;
    fldResourceSlot *pSlots;
    appResrcUnit **ppUnit;
    s64 index;

    pWork = (fldResourceLoadWork *)id->workData;
    pSlots = pWork->pinSlots;
    if (pWork->pinSlots[0].pUnit == pRes)
    {
        index = 0;
        ppUnit = &pSlots->pUnit;
    }
    else if (pWork->pinSlots[1].pUnit == pRes)
    {
        index = 1;
        ppUnit = &pWork->pinSlots[1].pUnit;
    }
    else if (pWork->pinSlots[2].pUnit == pRes)
    {
        index = 2;
        ppUnit = &pWork->pinSlots[2].pUnit;
    }
    else
    {
        return;
    }
    *ppUnit = NULL;
    pSlots[index].slotId = 0xFFFF;
}
#else
INCLUDE_ASM(fldResourceClearScrBank);
#endif

#endif

#endif

#endif

#endif

#endif

s32 fldResourceGetSlotIndex(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    s32 i;

    for (i = 0; i < 3; i++)
    {
        if (work->pinSlots[i].pUnit == pRes)
        {
            return i;
        }
    }
    return -1;
}

INCLUDE_ASM(fldResourceAddCameraRef);
INCLUDE_ASM(fldResourceRemoveCameraRef);
#ifdef NON_MATCHING
// 39/52 words differ
void fldResourceSyncMesh(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    gfdMesh *pMesh;
    gfdItemArray *pMaterials;
    void *pDstItem;
    void *pSrcItem;
    gfdMaterial *pDst;
    gfdRGBAFloat *pSrc;
    s32 last;
    s32 i;

    if ((u16)work->hintNo != (u16)(pRes->resId >> 20) || work->pItemArray == NULL)
    {
        return;
    }
    pMesh = appResrcGetMesh(pRes);
    pMaterials = (gfdItemArray *)pMesh->materialArray;
    if (pMaterials == NULL)
    {
        return;
    }
    last = pMaterials->count - 1;
    if (last < 0)
    {
        return;
    }
    for (i = 0;; i++)
    {
        pDstItem = (u8 *)pMaterials->buffer + pMaterials->element * (s64)i;
        pSrcItem = (u8 *)work->pItemArray->buffer + work->pItemArray->element * (s64)i;
        pDst = *(gfdMaterial **)pDstItem;
        pSrc = (gfdRGBAFloat *)pSrcItem;
        pDst->ambient.r = pSrc[0].r;
        pDst->ambient.g = pSrc[0].g;
        pDst->ambient.b = pSrc[0].b;
        pDst->ambient.a = pSrc[0].a;
        pDst->diffuse.r = pSrc[1].r;
        pDst->diffuse.g = pSrc[1].g;
        pDst->diffuse.b = pSrc[1].b;
        pDst->diffuse.a = pSrc[1].a;
        if (i == last)
        {
            break;
        }
        pMaterials = (gfdItemArray *)pMesh->materialArray;
    }
}

#else
#ifdef NON_MATCHING
// 39/52 words differ
void fldResourceSyncMesh(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    gfdMesh *pMesh;
    gfdItemArray *pMaterials;
    gfdMaterial *pDst;
    gfdRGBAFloat *pSrc;
    s32 last;
    s32 i;

    if ((u16)work->hintNo != (u16)(pRes->resId >> 20) || work->pItemArray == NULL)
    {
        return;
    }
    pMesh = appResrcGetMesh(pRes);
    pMaterials = (gfdItemArray *)pMesh->materialArray;
    if (pMaterials == NULL)
    {
        return;
    }
    last = pMaterials->count - 1;
    if (last < 0)
    {
        return;
    }
    i = 0;
    while (1)
    {
        pDst = *(gfdMaterial **)((u8 *)pMaterials->buffer + pMaterials->element * (s64)i);
        pSrc = (gfdRGBAFloat *)((u8 *)work->pItemArray->buffer + work->pItemArray->element * (s64)i);
        pDst->ambient.r = pSrc[0].r;
        pDst->ambient.g = pSrc[0].g;
        pDst->ambient.b = pSrc[0].b;
        pDst->ambient.a = pSrc[0].a;
        pDst->diffuse.r = pSrc[1].r;
        pDst->diffuse.g = pSrc[1].g;
        pDst->diffuse.b = pSrc[1].b;
        pDst->diffuse.a = pSrc[1].a;
        if (last == i)
        {
            break;
        }
        pMaterials = (gfdItemArray *)pMesh->materialArray;
        i++;
    }
}

#else
#ifdef NON_MATCHING
// 28/52 words differ
void fldResourceSyncMesh(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *work;
    gfdMesh *pMesh;
    gfdItemArray *pMaterials;
    gfdMaterial *pDst;
    gfdRGBAFloat *pSrc;
    s32 last;
    s32 i;

    work = (fldResourceLoadWork *)id->workData;
    if ((u16)work->hintNo != (u16)(pRes->resId >> 20) || work->pItemArray == NULL)
    {
        return;
    }
    pMesh = appResrcGetMesh(pRes);
    pMaterials = (gfdItemArray *)pMesh->materialArray;
    if (pMaterials == NULL)
    {
        return;
    }
    last = pMaterials->count - 1;
    if (last < 0)
    {
        return;
    }
    for (i = 0;; i++)
    {
        pDst = *(gfdMaterial **)((u8 *)pMaterials->buffer + pMaterials->element * (s64)i);
        pSrc = (gfdRGBAFloat *)((u8 *)work->pItemArray->buffer + work->pItemArray->element * (s64)i);
        pDst->ambient = pSrc[0];
        pDst->diffuse = pSrc[1];
        if (i == last)
        {
            break;
        }
        pMaterials = (gfdItemArray *)pMesh->materialArray;
    }
}

#else
#ifdef NON_MATCHING
// 28/52 words differ
void fldResourceSyncMesh(gfdTask *id, appResrcUnit *pRes)
{
    fldResourceLoadWork *work;
    gfdMesh *pMesh;
    gfdMaterial *pDst;
    gfdRGBAFloat *pSrc;
    s32 last;
    s32 i;

    work = (fldResourceLoadWork *)id->workData;
    if ((u16)work->hintNo != (u16)(pRes->resId >> 20) || work->pItemArray == NULL)
    {
        return;
    }
    pMesh = appResrcGetMesh(pRes);
    if (pMesh->materialArray == NULL)
    {
        return;
    }
    last = pMesh->materialArray->numMaterials - 1;
    if (last < 0)
    {
        return;
    }
    for (i = 0;; i++)
    {
        pDst = *(gfdMaterial **)((u8 *)pMesh->materialArray->pMaterials + pMesh->materialArray->stride * (s64)i);
        pSrc = (gfdRGBAFloat *)((u8 *)work->pItemArray->buffer + work->pItemArray->element * (s64)i);
        pDst->ambient = pSrc[0];
        pDst->diffuse = pSrc[1];
        if (i == last)
        {
            break;
        }
    }
}
#else
INCLUDE_ASM(fldResourceSyncMesh);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldResourceAddCache);
INCLUDE_ASM(fldResourceSearchCache);
INCLUDE_ASM(fldResourceRequestGroupForm);
INCLUDE_ASM(fldResourceRemoveCache);
#ifdef NON_MATCHING
// 3/88 words differ
void resrcSafeRemove(appResrcUnit *pRes)
{
    gfdTask *pFieldTask;
    gfdTask *pFilter;

    if (pRes == NULL)
    {
        return;
    }
    pFieldTask = fldLocalGetFieldTask();
    if (pFieldTask != NULL)
    {
        fldResIdTable *pTable = (fldResIdTable *)pFieldTask->workData;
        fldLocalResIdClear(pTable, pRes);
        fldLocalResListRemoveKey((fldResTaskList *)pTable, (s64)pRes);
    }
    if (*(s16 *)&pRes->unk18[8] >= 2)
    {
        appResrcRemove(pRes);
        return;
    }
    if ((pRes->resId >> 58) == 11)
    {
        pFilter = appResrcFieldGetDngFilterTaskID(pRes);
        if (pFilter != NULL)
        {
            fldMainSetStatus(pFilter, 255, 255, 255);
            fldMainSetRatio(pFilter, 1.0f);
            fldMainSetEnable(pFilter, true);
            fldMainSetVisible(pFilter, false);
        }
        fldSndGroupSetMute(pRes, 0);
        appResrcFieldSetTaskObj(pRes, 0);
    }
    if (pRes->stat & 1)
    {
        pRes->culling_func = NULL;
        appResrcDetachMesh(pRes);
        appResrcDetachNode(pRes);
        appResrcRemoveAsync(pRes);
        return;
    }
    if (pRes->stat & 8)
    {
        pRes->culling_func = NULL;
        appResrcDetachMesh(pRes);
        appResrcDetachNode(pRes);
    }
    gfdTaskStartCore(NULL, "fld_safe_remove", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))resrcSafeRemoveProcUpdate, NULL, NULL, pRes, NULL);
}

#else
#ifdef NON_MATCHING
// 2/88 words differ
void resrcSafeRemove(appResrcUnit *pRes)
{
    gfdTask *pFieldTask;
    gfdTask *pFilter;

    if (pRes == NULL)
    {
        return;
    }
    pFieldTask = fldLocalGetFieldTask();
    if (pFieldTask != NULL)
    {
        fldResIdTable *pTable = (fldResIdTable *)pFieldTask->workData;
        fldLocalResIdClear(pTable, pRes);
        fldLocalResListRemoveKey((fldResTaskList *)pTable, pRes);
    }
    if ((s16)pRes->refNum >= 2)
    {
        appResrcRemove(pRes);
        return;
    }
    if ((pRes->resId >> 58) == 11)
    {
        pFilter = appResrcFieldGetDngFilterTaskID(pRes);
        if (pFilter != NULL)
        {
            fldMainSetStatus(pFilter, 255, 255, 255);
            fldMainSetRatio(pFilter, 1.0f);
            fldMainSetEnable(pFilter, true);
            fldMainSetVisible(pFilter, false);
        }
        fldSndGroupSetMute(pRes, 0);
        appResrcFieldSetTaskObj(pRes, 0);
    }
    if (pRes->stat & 1)
    {
        pRes->culling_func = NULL;
        appResrcDetachMesh(pRes);
        appResrcDetachNode(pRes);
        appResrcRemoveAsync(pRes);
        return;
    }
    if (pRes->stat & 8)
    {
        pRes->culling_func = NULL;
        appResrcDetachMesh(pRes);
        appResrcDetachNode(pRes);
    }
    gfdTaskStartCore(NULL, "fld_safe_remove", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))resrcSafeRemoveProcUpdate, NULL, NULL, pRes, NULL);
}

#else
#ifdef NON_MATCHING
// 2/88 words differ
void resrcSafeRemove(appResrcUnit *pRes)
{
    gfdTask *pFieldTask;
    gfdTask *pFilter;

    if (pRes == NULL)
    {
        return;
    }
    pFieldTask = fldLocalGetFieldTask();
    if (pFieldTask != NULL)
    {
        fldResIdTable *pTable = (fldResIdTable *)pFieldTask->workData;
        fldLocalResIdClear(pTable, pRes);
        fldLocalResListRemoveKey((fldResTaskList *)pTable, pRes);
    }
    if ((s16)pRes->refNum >= 2)
    {
        appResrcRemove(pRes);
        return;
    }
    if ((pRes->resId >> 58) == 11)
    {
        pFilter = appResrcFieldGetDngFilterTaskID(pRes);
        if (pFilter != NULL)
        {
            fldMainSetStatus(pFilter, 255, 255, 255);
            fldMainSetRatio(pFilter, 1.0f);
            fldMainSetEnable(pFilter, true);
            fldMainSetVisible(pFilter, false);
        }
        fldSndGroupSetMute(pRes, 0);
        appResrcFieldSetTaskObj(pRes, 0);
    }
    if (pRes->stat & 1)
    {
        pRes->culling_func = NULL;
        appResrcDetachMesh(pRes);
        appResrcDetachNode(pRes);
        appResrcRemoveAsync(pRes);
        return;
    }
    if (pRes->stat & 8)
    {
        pRes->culling_func = NULL;
        appResrcDetachMesh(pRes);
        appResrcDetachNode(pRes);
    }
    gfdTaskStartCore(NULL, "fld_safe_remove", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))resrcSafeRemoveProcUpdate, NULL, NULL, pRes, NULL);
}

#else
void resrcSafeRemove(appResrcUnit *pRes)
{
    gfdTask *pFieldTask;
    gfdTask *pFilter;

    if (pRes == NULL)
    {
        return;
    }
    pFieldTask = fldLocalGetFieldTask();
    if (pFieldTask != NULL)
    {
        fldResIdTable *pTable = (fldResIdTable *)pFieldTask->workData;
        fldLocalResIdClear(pTable, pRes);
        fldLocalResListRemoveKey((fldResTaskList *)pTable, pRes);
    }
    if ((s16)pRes->refNum >= 2)
    {
        appResrcRemove(pRes);
        return;
    }
    if ((pRes->resId >> 58) == 11)
    {
        pFilter = appResrcFieldGetDngFilterTaskID(pRes);
        if (pFilter != NULL)
        {
            fldMainSetStatus(pFilter, 255, 255, 255);
            fldMainSetRatio(pFilter, 1.0f);
            fldMainSetEnable(pFilter, true);
            fldMainSetVisible(pFilter, false);
        }
        fldSndGroupSetMute(pRes, 0);
        appResrcFieldSetTaskObj(pRes, 0);
    }
    if (pRes->stat & 1)
    {
        pRes->culling_func = NULL;
        appResrcDetachMesh(pRes);
        appResrcDetachNode(pRes);
        appResrcRemoveAsync(pRes);
        return;
    }
    if (pRes->stat & 8)
    {
        pRes->culling_func = NULL;
        appResrcDetachMesh(pRes);
        appResrcDetachNode(pRes);
    }
    gfdTaskStartCore(NULL, fldResourceSafeRemoveTaskName, 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))resrcSafeRemoveProcUpdate, NULL, NULL, pRes, NULL);
}

#endif

#endif

#endif

INCLUDE_ASM(fldResourceClearCache);
INCLUDE_ASM(fldResourceReleaseTextures);
INCLUDE_ASM(fldResourceReleaseUnheldCore);
INCLUDE_ASM(fldResourceHoldUpdate);
INCLUDE_ASM(fldResourceUpdateFieldTask);
INCLUDE_ASM(fldResourceFieldSetup);
INCLUDE_ASM(fldResourceMapPrune);
INCLUDE_ASM(fldResourceFieldPrune);
INCLUDE_ASM(fldResourceLookupUnit);
s64 fldResourceHoldUnit(appResrcUnit *pUnit)
{
    appResrcHoldListAdd(pUnit);
    return appResrcRemove(pUnit);
}

INCLUDE_ASM(fldResourceCheckEnd);
INCLUDE_ASM(fldResourceCheckKfEvent);
INCLUDE_ASM(fldResourceMatchTableEntry);
void fldResourceReleaseUnheldExtra(void)
{
    appResrcHoldListRemoveUnheld(2);
    appResrcHoldListRemoveUnheld(5);
    appResrcHoldListRemoveUnheld(7);
}

INCLUDE_ASM(fldResourceEncountUpdate);
s64 fldResourceGetSlot(gfdTask *pTask, u32 slot)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    return work->slots[slot];
}

INCLUDE_ASM(fldResourceGetSlotEx);
INCLUDE_ASM(fldResourceIsBusy);
void fldResourceClearRecord(gfdTask *pTask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    gfdDevMemSetZero(work->slots, 40);
}

void fldResourceReleaseRes(appResrcUnit *pRes)
{
    resrcSafeRemove(pRes);
}

#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    if (((fclShopBaseGetState() & 1) != 0 && (fclShopBaseGetOpenFlag() & 1) == 0) || (fclCmbPrepareIsReleasable() & 1) == 0)
    {
        gfdTaskStartCore(NULL, "fld_shop_release", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
        return;
    }
    fclShopBaseEnd();
    fclCmbRootStateRelease();
    cmbChallengeBattleRequestEnd();
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    bool bReleased = false;

    if ((fclShopBaseGetState() & 1) == 0 || (fclShopBaseGetOpenFlag() & 1) != 0)
    {
        if ((fclCmbPrepareIsReleasable() & 1) != 0)
        {
            fclShopBaseEnd();
            fclCmbRootStateRelease();
            cmbChallengeBattleRequestEnd();
            bReleased = true;
        }
    }
    if (!bReleased)
    {
        gfdTaskStartCore(NULL, "fld_shop_release", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    bool bReleased;

    if ((!(fclShopBaseGetState() & 1) || (fclShopBaseGetOpenFlag() & 1)) && (fclCmbPrepareIsReleasable() & 1))
    {
        fclShopBaseEnd();
        fclCmbRootStateRelease();
        cmbChallengeBattleRequestEnd();
        bReleased = true;
    }
    else
    {
        bReleased = false;
    }
    if (!bReleased)
    {
        gfdTaskStartCore(NULL, "fld_shop_release", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    bool bReleasable = false;

    if (!(fclShopBaseGetState() & 1) || (fclShopBaseGetOpenFlag() & 1))
    {
        bReleasable = fclCmbPrepareIsReleasable() & 1;
    }
    if (bReleasable)
    {
        fclShopBaseEnd();
        fclCmbRootStateRelease();
        cmbChallengeBattleRequestEnd();
    }
    else
    {
        gfdTaskStartCore(NULL, "fld_shop_release", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    if (!(fclShopBaseGetState() & 1) || (fclShopBaseGetOpenFlag() & 1))
    {
        if (fclCmbPrepareIsReleasable() & 1)
        {
            fclShopBaseEnd();
            fclCmbRootStateRelease();
            cmbChallengeBattleRequestEnd();
            return;
        }
    }
    gfdTaskStartCore(NULL, "fld_shop_release", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    if (((fclShopBaseGetState() & 1) && !(fclShopBaseGetOpenFlag() & 1)) || !(fclCmbPrepareIsReleasable() & 1))
    {
        gfdTaskStartCore(NULL, fldResourceShopReleaseTaskName, 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
        return;
    }
    fclShopBaseEnd();
    fclCmbRootStateRelease();
    cmbChallengeBattleRequestEnd();
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    if ((!(fclShopBaseGetState() & 1) || (fclShopBaseGetOpenFlag() & 1)) && (fclCmbPrepareIsReleasable() & 1))
    {
        fclShopBaseEnd();
        fclCmbRootStateRelease();
        cmbChallengeBattleRequestEnd();
    }
    else
    {
        gfdTaskStartCore(NULL, fldResourceShopReleaseTaskName, 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    if (!(fclShopBaseGetState() & 1) || (fclShopBaseGetOpenFlag() & 1))
    {
        if (fclCmbPrepareIsReleasable() & 1)
        {
            fclShopBaseEnd();
            fclCmbRootStateRelease();
            cmbChallengeBattleRequestEnd();
            return;
        }
    }
    gfdTaskStartCore(NULL, fldResourceShopReleaseTaskName, 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    bool ready;

    ready = false;
    if ((fclShopBaseGetState() & 1) == 0 || (fclShopBaseGetOpenFlag() & 1) != 0)
    {
        ready = (fclCmbPrepareIsReleasable() & 1) != 0;
    }
    if (ready)
    {
        fclShopBaseEnd();
        fclCmbRootStateRelease();
        cmbChallengeBattleRequestEnd();
    }
    else
    {
        gfdTaskStartCore(NULL, "fld_shop_release", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 21/32 words differ
void fldResourceReleaseShop(void)
{
    if ((!(fclShopBaseGetState() & 1) || (fclShopBaseGetOpenFlag() & 1)) && (fclCmbPrepareIsReleasable() & 1))
    {
        fclShopBaseEnd();
        fclCmbRootStateRelease();
        cmbChallengeBattleRequestEnd();
    }
    else
    {
        gfdTaskStartCore(NULL, "fld_shop_release", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldResourceTryReleaseShop, NULL, NULL, NULL, NULL);
    }
}
#else
INCLUDE_ASM(fldResourceReleaseShop);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldResourceTryReleaseShop);
INCLUDE_ASM(fldResourceSetPause);
INCLUDE_ASM(fldResourceShutdown);

s32 fldResourceCheckAlwaysReady()
{
    return 1;
}

s32 fldResourceCheckAlwaysDone()
{
    return 1;
}

INCLUDE_ASM(fldResourceTaskUpdate);
INCLUDE_ASM(fldResourceRequestUnit);
u16 *fldResourceByteSwapHeader(u16 *pHeader)
{
    pHeader[1] = __builtin_bswap16(pHeader[1]);
    pHeader[3] = __builtin_bswap16(pHeader[3]);
    pHeader[5] = __builtin_bswap16(pHeader[5]);
    pHeader[7] = __builtin_bswap16(pHeader[7]);
    pHeader[9] = __builtin_bswap16(pHeader[9]);
    return pHeader;
}

INCLUDE_ASM(fldResourceSwapHeader);
s64 fldResourceNoop_0()
{
    return 0;
}

INCLUDE_ASM(scrBankReleaseUpdate);
void scrBankReleaseShutdown(gfdTask * id)
{
    gfdMemFree(id->workData);
}

s64 resrcSafeRemoveProcUpdate(gfdTask *id, f32 deltaTime)
{
    appResrcUnit *pUnit = (appResrcUnit *)id->workData;
    if ((pUnit->stat & 1) == 0)
        return 0;
    appResrcRemoveAsync(pUnit);
    return -1;
}

INCLUDE_ASM(fldRequestEncountRes);
INCLUDE_ASM(fldFindSlotResUnit);
INCLUDE_ASM(fldResourceCheckMapPairExist);
INCLUDE_ASM(fldCheckResUnitReady);
INCLUDE_ASM(fldGetResUnit);
INCLUDE_ASM(fldResourceGetPeriodList);

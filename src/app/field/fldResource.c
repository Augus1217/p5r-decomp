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

INCLUDE_ASM(fldResourceReqLoad);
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

INCLUDE_ASM(fldResourceReqFCChara);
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

INCLUDE_ASM(fldResourceTakeUnit);
INCLUDE_ASM(fldResourceSetEnable);
s64 fldResourceSyncFieldParts(void)
{
    appResrcFieldSetPartsSync(false);
}

INCLUDE_ASM(fldResourceReqNPC);
#ifdef NON_MATCHING
// 10/24 words differ
void fldResourcePauseObjects(gfdTask *pTask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    appResrcUnit *pRes = (appResrcUnit *)work->pNpcState;
    appResrcNpcTimeArgs *pNpcRes = (pRes->resId >> 58) == 11 ? (appResrcNpcTimeArgs *)pRes : NULL;
    fldNpcCtrlPause((gfdTask *)pNpcRes->pNpc, 1);
    fldCrowdModelReadPauseCancel();
    fldCrowdUnitSetEnable((fldResrcRecord_t *)pNpcRes->pField, 1);
    fldUnitAnimalSetPause((fldCarObjectBase *)pNpcRes->pLocalObj, true);
}
#else
INCLUDE_ASM(fldResourcePauseObjects);
#endif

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

#ifdef NON_MATCHING
// 3/5 words differ
s32 fldResourceSyncDngObj(gfdTask *pTask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    return (work->loadFlags & 2) == 0;
}

#else
#ifdef NON_MATCHING
// 3/5 words differ
s32 fldResourceSyncDngObj(gfdTask *pTask)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    return !(work->loadFlags & 2);
}

#else
INCLUDE_ASM(fldResourceSyncDngObj);
#endif

#endif

INCLUDE_ASM(fldResourceSetMapIds);
char fldResourceSyncBField(gfdTask *id)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)id->workData;
    return (work->syncFlags & 3) == 2;
}

INCLUDE_ASM(fldResourceReqEPLBank);
s32 fldResourceIsEPLBankPrepared(gfdTask *pTask, u32 bankIndex)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)pTask->workData;
    gfdEPL *pEpl = work->eplBanks[bankIndex].pEpl;
    if (pEpl == NULL)
        return 1;
    return gfdEPLCheckPrepared(pEpl);
}

#ifdef NON_MATCHING
// 9/20 words differ
gfdEPL *fldResourceReleaseEPLBank(gfdTask *pTask, u32 bankIndex)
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
INCLUDE_ASM(fldResourceReleaseEPLBank);
#endif

#ifdef NON_MATCHING
// 2/4 words differ
s32 fldResourceFormatEPLBankName(char *buf, u32 bankId)
{
    return j_sprintf_got(buf, "field/effect/bank/fb%03d.EPL", bankId);
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
s32 fldResourceFormatEPLBankName(char *buf, u32 bankId)
{
    return j_sprintf_got(buf, "field/effect/bank/fb%03d.EPL", bankId);
}

#else
INCLUDE_ASM(fldResourceFormatEPLBankName);
#endif

#endif

INCLUDE_ASM(fldResourceAddHandle);
INCLUDE_ASM(fldResourceClearScrBank);
INCLUDE_ASM(fldResourceGetSlotIndex);
INCLUDE_ASM(fldResourceAddCameraRef);
INCLUDE_ASM(fldResourceRemoveCameraRef);
INCLUDE_ASM(fldResourceSyncMesh);
INCLUDE_ASM(fldResourceAddCache);
INCLUDE_ASM(fldResourceSearchCache);
INCLUDE_ASM(fldResourceRequestGroupForm);
INCLUDE_ASM(fldResourceRemoveCache);
INCLUDE_ASM(resrcSafeRemove);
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
gfdItemArray *fldResourceReleaseUnheldExtra(void)
{
    appResrcHoldListRemoveUnheld(2);
    appResrcHoldListRemoveUnheld(5);
    return appResrcHoldListRemoveUnheld(7);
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

s64 fldResourceReleaseRes(appResrcUnit *pRes)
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
INCLUDE_ASM(fldResourceReleaseShop);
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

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
s64 fldResourceSync(gfdTask *a0)
{
    return fldResourceLoadUpdate((fldResourceLoadWork *)a0->workData);
}

INCLUDE_ASM(fldResourceLoadUpdate);
s64 fldResourceSyncRelease(gfdTask *a0, u64 a1)
{
    gfdTask *pTask = (gfdTask *)a0->workData;
    appResrcFieldSetPartsSync(0);
    return fldResourceRelease(pTask, a1);
}


INCLUDE_ASM(fldResourceRelease);
INCLUDE_ASM(bfldResrcUpdate);
bool fldResourceCheckWorkFlag(gfdTask *a0, u64 a1)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a0->workData;
    return (work->loadFlagsNew.i64[0] & a1) != 0;
}

INCLUDE_ASM(fldResourceUpdateFlags);

void fldResourceNoop()
{
}

appResrcUnit *fldResourceReqFCResrc(fldFCID_t *a0)
{
    appResrcUnit *pRes = fldResourceReqFCChara(a0);
    fldResourceReqFCWeapon(pRes, a0->weaponID);
    fldResourceReqFCGun(pRes, a0->gunID);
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
void fldResourcePauseObjects(gfdTask *a0)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a0->workData;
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

void fldResourceWorkRelease(gfdTask *a0)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a0->workData;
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
bool fldResourceCheckWorkFlagClear(gfdTask *a1)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a1->workData;
    return (work->loadFlags & 1) == 0;
}

#ifdef NON_MATCHING
// 3/5 words differ
s32 fldResourceSyncDngObj(gfdTask *a0)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a0->workData;
    return (work->loadFlags & 2) == 0;
}

#else
#ifdef NON_MATCHING
// 3/5 words differ
s32 fldResourceSyncDngObj(gfdTask *a0)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a0->workData;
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
s32 fldResourceIsEPLBankPrepared(gfdTask *a1, u32 a2)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a1->workData;
    gfdEPL *pEpl = work->eplBanks[a2].pEpl;
    if (pEpl == NULL)
        return 1;
    return gfdEPLCheckPrepared(pEpl);
}

#ifdef NON_MATCHING
// 9/20 words differ
gfdEPL *fldResourceReleaseEPLBank(gfdTask *a1, u32 a2)
{
    fldResourceEplBank *banks = ((fldResourceLoadWork *)a1->workData)->eplBanks;
    if (banks[a2].pEpl != NULL)
    {
        gfdEPLReleaseDelayedAsync(banks[a2].pEpl);
        banks[a2].pEpl = NULL;
        banks[a2].bankNo = 0;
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
s64 fldResourceGetSlot(gfdTask *a1, u32 a2)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a1->workData;
    return work->slots[a2];
}

INCLUDE_ASM(fldResourceGetSlotEx);
INCLUDE_ASM(fldResourceIsBusy);
void fldResourceClearRecord(gfdTask *a0)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a0->workData;
    gfdDevMemSetZero(work->slots, 40);
}

s64 fldResourceReleaseRes(appResrcUnit *a0)
{
    resrcSafeRemove(a0);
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
void scrBankReleaseShutdown(gfdTask * a0)
{
    gfdMemFree(a0->workData);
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

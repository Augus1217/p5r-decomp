#include "include_asm.h"
#include "app/field/fldResource.h"
#include "app/resource/appResrc_6.h"
#include "app/resource/resrcApp.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldResourceReqLoad);
INCLUDE_ASM(fldResourceSync);
INCLUDE_ASM(fldResourceLoadUpdate);
#ifdef NON_MATCHING
// 1/12 words differ
s64 fldResourceSyncRelease(gfdTask *a0, u64 a1)
{
    gfdTask *pTask = (gfdTask *)a0->workData;
    appResrcFieldSetPartsSync(0);
    return fldResourceRelease(pTask, a1);
}
#else
INCLUDE_ASM(fldResourceSyncRelease);
#endif

INCLUDE_ASM(fldResourceRelease);
INCLUDE_ASM(bfldResrcUpdate);
s32 fldResourceCheckWorkFlag(gfdTask *a0, u64 a1)
{
    fldResourceLoadWork *work = (fldResourceLoadWork *)a0->workData;
    return (work->loadFlagsNew.i64[0] & a1) != 0;
}

INCLUDE_ASM(fldResourceUpdateFlags);

void fldResourceNoop()
{
}

INCLUDE_ASM(fldResourceReqFCResrc);
INCLUDE_ASM(fldResourceReqFCChara);
INCLUDE_ASM(fldResourceReqFCWeapon);
INCLUDE_ASM(fldResourceReqFCGun);
INCLUDE_ASM(fldResourceTakeUnit);
INCLUDE_ASM(fldResourceSetEnable);
INCLUDE_ASM(fldResourceSyncFieldParts);
INCLUDE_ASM(fldResourceReqNPC);
INCLUDE_ASM(fldResourcePauseObjects);
INCLUDE_ASM(fldResourceWorkRelease);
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
INCLUDE_ASM(fldResourceSyncDngObj);
#endif

INCLUDE_ASM(fldResourceSetMapIds);
INCLUDE_ASM(fldResourceSyncBField);
INCLUDE_ASM(fldResourceReqEPLBank);
INCLUDE_ASM(fldResourceIsEPLBankPrepared);
INCLUDE_ASM(fldResourceReleaseEPLBank);
#ifdef NON_MATCHING
// 2/4 words differ
s32 fldResourceFormatEPLBankName(char *buf, u32 bankId)
{
    return j_sprintf_got(buf, "field/effect/bank/fb%03d.EPL", bankId);
}
#else
INCLUDE_ASM(fldResourceFormatEPLBankName);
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
INCLUDE_ASM(fldResourceHoldUnit);
INCLUDE_ASM(fldResourceCheckEnd);
INCLUDE_ASM(fldResourceCheckKfEvent);
INCLUDE_ASM(fldResourceMatchTableEntry);
s64 fldResourceReleaseUnheldExtra(void)
{
    appResrcHoldListRemoveUnheld(2);
    appResrcHoldListRemoveUnheld(5);
    return (s64)appResrcHoldListRemoveUnheld(7);
}

INCLUDE_ASM(fldResourceEncountUpdate);
INCLUDE_ASM(fldResourceGetSlot);
INCLUDE_ASM(fldResourceGetSlotEx);
INCLUDE_ASM(fldResourceIsBusy);
INCLUDE_ASM(fldResourceClearRecord);
INCLUDE_ASM(fldResourceReleaseRes);
INCLUDE_ASM(fldResourceReleaseShop);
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
s64 fldResourceByteSwapHeader(void *a1)
{
    u16 *pHeader = (u16 *)a1;
    pHeader[1] = __builtin_bswap16(pHeader[1]);
    pHeader[3] = __builtin_bswap16(pHeader[3]);
    pHeader[5] = __builtin_bswap16(pHeader[5]);
    pHeader[7] = __builtin_bswap16(pHeader[7]);
    pHeader[9] = __builtin_bswap16(pHeader[9]);
    return (s64)a1;
}

INCLUDE_ASM(fldResourceSwapHeader);
INCLUDE_ASM(fldResourceNoop_0);
INCLUDE_ASM(scrBankReleaseUpdate);
INCLUDE_ASM(scrBankReleaseShutdown);
s64 resrcSafeRemoveProcUpdate(gfdTask *id, f32 deltaTime)
{
    gfdTask_tag_48_t *work = id->workData;
    if (((s64)work->pRes & 1) == 0)
        return 0;
    appResrcRemoveAsync((appResrcUnit *)work);
    return -1;
}

INCLUDE_ASM(fldRequestEncountRes);
INCLUDE_ASM(fldFindSlotResUnit);
INCLUDE_ASM(fldResourceCheckMapPairExist);
INCLUDE_ASM(fldCheckResUnitReady);
INCLUDE_ASM(fldGetResUnit);
INCLUDE_ASM(fldResourceGetPeriodList);

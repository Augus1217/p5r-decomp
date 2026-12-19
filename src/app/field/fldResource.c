#include "include_asm.h"
#include "app/field/fldResource.h"

INCLUDE_ASM(fldResourceReqLoad);
INCLUDE_ASM(fldResourceSync);
INCLUDE_ASM(fldResourceLoadUpdate);
INCLUDE_ASM(fldResourceSyncRelease);
INCLUDE_ASM(fldResourceRelease);
INCLUDE_ASM(bfldResrcUpdate);
INCLUDE_ASM(fldResourceCheckWorkFlag);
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
INCLUDE_ASM(fldResourceCheckWorkFlagClear);
INCLUDE_ASM(fldResourceSyncDngObj);
INCLUDE_ASM(fldResourceSetMapIds);
INCLUDE_ASM(fldResourceSyncBField);
INCLUDE_ASM(fldResourceReqEPLBank);
INCLUDE_ASM(fldResourceIsEPLBankPrepared);
INCLUDE_ASM(fldResourceReleaseEPLBank);
INCLUDE_ASM(fldResourceFormatEPLBankName);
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
INCLUDE_ASM(fldResourceReleaseUnheldExtra);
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
INCLUDE_ASM(fldResourceByteSwapHeader);
INCLUDE_ASM(fldResourceSwapHeader);
INCLUDE_ASM(fldResourceNoop_0);
INCLUDE_ASM(scrBankReleaseUpdate);
INCLUDE_ASM(scrBankReleaseShutdown);
INCLUDE_ASM(resrcSafeRemoveProcUpdate);
INCLUDE_ASM(fldRequestEncountRes);
INCLUDE_ASM(fldFindSlotResUnit);
INCLUDE_ASM(fldResourceCheckMapPairExist);
INCLUDE_ASM(fldCheckResUnitReady);
INCLUDE_ASM(fldGetResUnit);
INCLUDE_ASM(fldResourceGetPeriodList);

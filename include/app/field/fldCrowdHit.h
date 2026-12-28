#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x26.
typedef struct fldSchObjStateRecord_tag
{
    u8 unk0[36]; ///< 0x0
    s16 state; ///< 0x24
} fldSchObjStateRecord;
SIZE_ASSERT(fldSchObjStateRecord, 38);
OFFSET_ASSERT(fldSchObjStateRecord, unk0, 0);
OFFSET_ASSERT(fldSchObjStateRecord, state, 36);

/// Size 0x50.
typedef struct fldShopEffFreeArgs_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pBuffer; ///< 0x48
} fldShopEffFreeArgs;
SIZE_ASSERT(fldShopEffFreeArgs, 80);
OFFSET_ASSERT(fldShopEffFreeArgs, unk0, 0);
OFFSET_ASSERT(fldShopEffFreeArgs, pBuffer, 72);

/// Size 0x68.
typedef struct fldUnitRequest_tag
{
    s64 pUnit; ///< 0x0
    u8 unk8[88]; ///< 0x8
    s16 flags; ///< 0x60
    u8 pad_62[6]; ///< 0x62
} fldUnitRequest;
SIZE_ASSERT(fldUnitRequest, 104);
OFFSET_ASSERT(fldUnitRequest, pUnit, 0);
OFFSET_ASSERT(fldUnitRequest, unk8, 8);
OFFSET_ASSERT(fldUnitRequest, flags, 96);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCrowdTaskFreeWork(gfdTask *a0) HIDDEN;
gfdTask *fldCrowdHitStart(gfdTask *result, s64 a1);
s64 fldCrowdHitStep(gfdTask *a1) HIDDEN;
s64 fldCrowdHitFreeWork(gfdTask *a0) HIDDEN;
void fldUnitApplyRequestFlags(fldUnitRequest *pReq);
void fldLocalSetPartyStop(fldUnit_t *pUnit);
s64 fldTaskUpdate(gfdTask *a1, f32 a2) HIDDEN;
void fldShopEffFree(fldShopEffFreeArgs *a0) HIDDEN;
void fldSchObjResetByState(fldSchObjStateRecord *a0);
gfdTask *fldMyPalaceEnterStart(void);
s64 fldMypalaceEnterInfoUpdate(gfdTask *a1) HIDDEN;
s64 fldMenuTaskFree(gfdTask *a0) HIDDEN;
extern const char *fldLocalDefaultNames[2] HIDDEN;
extern const char *fldLocalAltNames[2] HIDDEN;
#ifdef __cplusplus
}
#endif

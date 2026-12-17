#pragma once

#include "types.h"
#include "forward.h"

struct fldSchObjStateRecord_tag
{
    u8 unk0[36];
    s16 state;
};
SIZE_ASSERT(fldSchObjStateRecord_tag, 38);
OFFSET_ASSERT(fldSchObjStateRecord_tag, unk0, 0);
OFFSET_ASSERT(fldSchObjStateRecord_tag, state, 36);

struct fldShopEffFreeArgs_tag
{
    u8 unk0[72];
    s64 pBuffer;
};
SIZE_ASSERT(fldShopEffFreeArgs_tag, 80);
OFFSET_ASSERT(fldShopEffFreeArgs_tag, unk0, 0);
OFFSET_ASSERT(fldShopEffFreeArgs_tag, pBuffer, 72);

struct fldUnitRequest_tag
{
    s64 pUnit;
    u8 unk8[88];
    s16 flags;
    u8 pad_62[6];
};
SIZE_ASSERT(fldUnitRequest_tag, 104);
OFFSET_ASSERT(fldUnitRequest_tag, pUnit, 0);
OFFSET_ASSERT(fldUnitRequest_tag, unk8, 8);
OFFSET_ASSERT(fldUnitRequest_tag, flags, 96);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCrowdTaskFreeWork(gfdTask_tag *a0);
gfdTask_tag *fldCrowdHitStart(gfdTask_tag *result, s64 a1);
s64 fldCrowdHitStep(gfdTask_tag *a1);
s64 fldCrowdHitFreeWork(gfdTask_tag *a0);
void fldUnitApplyRequestFlags(fldUnitRequest_tag *a0);
gfdTask_tag *fldLocalSetPartyStop(char *a1);
s64 fldTaskUpdate(gfdTask_tag *a1, f32 a1_);
void fldShopEffFree(fldShopEffFreeArgs_tag *a0);
void fldSchObjResetByState(fldSchObjStateRecord_tag *a0);
gfdTask_tag *fldMyPalaceEnterStart(void);
s64 fldMypalaceEnterInfoUpdate(gfdTask_tag *a1);
s64 fldMenuTaskFree(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif

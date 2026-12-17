#pragma once

#include "types.h"
#include "forward.h"

struct fclCombineQueryWork_tag
{
    u8 unk0[3];
    u8 flags;
    u8 unk4[4];
};
SIZE_ASSERT(fclCombineQueryWork_tag, 8);
OFFSET_ASSERT(fclCombineQueryWork_tag, unk0, 0);
OFFSET_ASSERT(fclCombineQueryWork_tag, flags, 3);
OFFSET_ASSERT(fclCombineQueryWork_tag, unk4, 4);

struct fclCombineSearchSync_tag
{
    u8 unk0[72];
    s64 pSearchWork;
};
SIZE_ASSERT(fclCombineSearchSync_tag, 80);
OFFSET_ASSERT(fclCombineSearchSync_tag, unk0, 0);
OFFSET_ASSERT(fclCombineSearchSync_tag, pSearchWork, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fclCombineQueryInit(fclCombineQueryWork_tag *a0);
s64 j_fclCmbMisc_SyncSearch(void);
s64 fclCmbMisc_ReqSuggest(gfdTask_tag *a1, s64 a1_, s64 a3);
void fclCombineSearchSyncUpdate(fclCombineSearchSync_tag *a0);
void **fclCmbMainTaskDestroy(gfdTask_tag *a0);
s64 fclCmbSearchCheckEnd(void);
void fclCombineSearchListSort(datPersonaWork_tag *result);
#ifdef __cplusplus
}
#endif

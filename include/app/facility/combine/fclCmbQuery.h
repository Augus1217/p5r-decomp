#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fclCombineQueryWork_tag
{
    u8 unk0[3]; ///< 0x0
    u8 flags; ///< 0x3
    u8 unk4[4]; ///< 0x4
} fclCombineQueryWork;
SIZE_ASSERT(fclCombineQueryWork, 8);
OFFSET_ASSERT(fclCombineQueryWork, unk0, 0);
OFFSET_ASSERT(fclCombineQueryWork, flags, 3);
OFFSET_ASSERT(fclCombineQueryWork, unk4, 4);

/// Size 0x50.
typedef struct fclCombineSearchSync_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSearchWork; ///< 0x48
} fclCombineSearchSync;
SIZE_ASSERT(fclCombineSearchSync, 80);
OFFSET_ASSERT(fclCombineSearchSync, unk0, 0);
OFFSET_ASSERT(fclCombineSearchSync, pSearchWork, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fclCombineQueryInit(fclCombineQueryWork *a0);
s64 j_fclCmbMisc_SyncSearch(void);
s64 fclCmbMisc_ReqSuggest(gfdTask *a1, s64 a2, s64 a3);
void fclCombineSearchSyncUpdate(fclCombineSearchSync *a0) HIDDEN;
void **fclCmbMainTaskDestroy(gfdTask *a0) HIDDEN;
s32 fclCmbSearchCheckEnd(void);
void fclCombineSearchListSort(datPersonaWork *result);
#ifdef __cplusplus
}
#endif

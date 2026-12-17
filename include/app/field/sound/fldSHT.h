#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct appResrcFileHeader_tag
{
    s32 magic; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 dataSize; ///< 0x8
    u8 unkc[4]; ///< 0xC
} appResrcFileHeader;
SIZE_ASSERT(appResrcFileHeader, 16);
OFFSET_ASSERT(appResrcFileHeader, magic, 0);
OFFSET_ASSERT(appResrcFileHeader, unk4, 4);
OFFSET_ASSERT(appResrcFileHeader, dataSize, 8);
OFFSET_ASSERT(appResrcFileHeader, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
void fldShtGetFileName(char *pFileName, u16 major, u16 minor);
s64 fldShtMakeEventPath(s64 a1);
void *fldShtLineGetDataNum(void *pTable, u32 index);
u32 *fldShtRemovePickupData(u32 *result, fldShtType a1);
u32 *fldSndLineListGetCount(u32 *result);
s64 fldShtGetConfigData(appResrcFileHeader *a0, s64 a1);
gfdMemAllocCore_ret_t *appResrcBgEnvPointDataCreate(u32 *a1, s32 a1_);
gfdMemAllocCore_ret_t *initResrc(u32 *a1, s32 a1_);
#ifdef __cplusplus
}
#endif

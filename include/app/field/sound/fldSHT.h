#pragma once

#include "types.h"
#include "forward.h"

struct appResrcFileHeader_tag
{
    s32 magic;
    u8 unk4[4];
    s32 dataSize;
    u8 unkc[4];
};
SIZE_ASSERT(appResrcFileHeader_tag, 16);
OFFSET_ASSERT(appResrcFileHeader_tag, magic, 0);
OFFSET_ASSERT(appResrcFileHeader_tag, unk4, 4);
OFFSET_ASSERT(appResrcFileHeader_tag, dataSize, 8);
OFFSET_ASSERT(appResrcFileHeader_tag, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
void fldShtGetFileName(char *pFileName, u16 major, u16 minor);
s64 fldShtMakeEventPath(s64 a1);
void *fldShtLineGetDataNum(void *pTable, u32 index);
u32 *fldShtRemovePickupData(u32 *result, fldShtType a1);
u32 *fldSndLineListGetCount(u32 *result);
s64 fldShtGetConfigData(appResrcFileHeader_tag *a0, s64 a1);
gfdMemAllocCore_ret_t *appResrcBgEnvPointDataCreate(u32 *a1, s32 a1_);
gfdMemAllocCore_ret_t *initResrc(u32 *a1, s32 a1_);
#ifdef __cplusplus
}
#endif

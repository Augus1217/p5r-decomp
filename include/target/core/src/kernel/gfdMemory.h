#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x470.
struct sub_FB7DE0_ret_t
{
    s64 pData; ///< 0x0
    u8 unk8[1124]; ///< 0x8
    s32 unk46c; ///< 0x46C
};
SIZE_ASSERT(sub_FB7DE0_ret_t, 1136);
OFFSET_ASSERT(sub_FB7DE0_ret_t, pData, 0);
OFFSET_ASSERT(sub_FB7DE0_ret_t, unk8, 8);
OFFSET_ASSERT(sub_FB7DE0_ret_t, unk46c, 1132);

#ifdef __cplusplus
extern "C" {
#endif
void *gfdMemAllocCore(u64 size);
sub_FB7DE0_ret_t *j_gfdRsdxHeapAllocAlign(s64 a1, s64 a2);
s64 gfdMemRealloc(s64 a1, s64 a2);
void *gfdMemCalloc(u64 count, u64 size);
void gfdMemFree(void *p);
void *gfdChipAllocCore(u32 size);
void gfdChipFree(void *p);
gfdFreeList *gfdFreeListSystemInitialize(void);
void gfdFreeListSystemRelease(void);
extern gfdFreeList *gfdChipFreeList HIDDEN;
extern gfdFreeList *gfdTaskFreeList HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct appResrcOblSrc_tag
{
    s16 count; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pEntries; ///< 0x8
} appResrcOblSrc;
SIZE_ASSERT(appResrcOblSrc, 16);
OFFSET_ASSERT(appResrcOblSrc, count, 0);
OFFSET_ASSERT(appResrcOblSrc, unk2, 2);
OFFSET_ASSERT(appResrcOblSrc, pEntries, 8);

#ifdef __cplusplus
extern "C" {
#endif
void fldOBLGetFileName(char *pFileName, u16 major, u16 minor);
fldOBLHandle_t *fldOBLHandleCreate(void *pData);
s64 *fldOBLHandleClone(appResrcOblSrc *pSrc);
s64 j_gfdMemFree_10(s64 a1);
#ifdef __cplusplus
}
#endif

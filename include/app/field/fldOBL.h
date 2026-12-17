#pragma once

#include "types.h"
#include "forward.h"

struct appResrcOblSrc_tag
{
    s16 count;
    u8 unk2[6];
    s64 pEntries;
};
SIZE_ASSERT(appResrcOblSrc_tag, 16);
OFFSET_ASSERT(appResrcOblSrc_tag, count, 0);
OFFSET_ASSERT(appResrcOblSrc_tag, unk2, 2);
OFFSET_ASSERT(appResrcOblSrc_tag, pEntries, 8);

#ifdef __cplusplus
extern "C" {
#endif
void fldOBLGetFileName(char *pFileName, u16 major, u16 minor);
fldOBLHandle_tag *fldOBLHandleCreate(void *pData);
s64 *fldOBLHandleClone(appResrcOblSrc_tag *pSrc);
s64 j_gfdMemFree_10(s64 a1);
#ifdef __cplusplus
}
#endif

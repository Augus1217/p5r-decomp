#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2.
typedef struct gfdDevFileCancelReq_tag
{
    s16 flags; ///< 0x0
} gfdDevFileCancelReq;
SIZE_ASSERT(gfdDevFileCancelReq, 2);
OFFSET_ASSERT(gfdDevFileCancelReq, flags, 0);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevFileCancelDefault(gfdDevFileCancelReq *pReq) HIDDEN;
s64 gfdDevFileExistDefault(void) HIDDEN;
void gfdDevFontInitialize(void);
void gfdDevNop0(void);
void gfdDevNop1(void);
#ifdef __cplusplus
}
#endif

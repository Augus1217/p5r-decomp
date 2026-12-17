#pragma once

#include "types.h"
#include "forward.h"

struct gfdDevFileCancelReq_tag
{
    s16 flags;
};
SIZE_ASSERT(gfdDevFileCancelReq_tag, 2);
OFFSET_ASSERT(gfdDevFileCancelReq_tag, flags, 0);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevFileCancelDefault(gfdDevFileCancelReq_tag *a0);
s64 gfdDevFileExistDefault(void);
void gfdDevNop0(void);
void gfdDevNop1(void);
#ifdef __cplusplus
}
#endif

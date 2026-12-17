#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldNeighborInfoRelease(s64 a1);
s64 fldNeighborSetInitPosition(gfdTask *a0);
void setDestination(_VmathVector3 *pPos, fldNbrInfo_t *pNbrInfo, fldPCInfo_t *pPCInfo);
void fldNeighborMoveUpdate(gfdTask *id, long double deltaTime);
void fldNeighborAnimUpdate(gfdTask *id, f32 deltaTime);
s64 fldNeighborSetResrc(gfdTask *result, appResrcUnit *a1);
u32 *fldPtrLoad(u32 *result);
#ifdef __cplusplus
}
#endif

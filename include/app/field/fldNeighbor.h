#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldNeighborInfoRelease(s64 a1);
s64 fldNeighborSetInitPosition(gfdTask_tag *a0);
void setDestination(_VmathVector3 *pPos, fldNbrInfo_tag *pNbrInfo, fldPCInfo_tag *pPCInfo);
void fldNeighborMoveUpdate(gfdTask_tag *id, long double deltaTime);
void fldNeighborAnimUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldNeighborSetResrc(gfdTask_tag *result, appResrcUnit_tag *a1);
u32 *fldPtrLoad(u32 *result);
#ifdef __cplusplus
}
#endif

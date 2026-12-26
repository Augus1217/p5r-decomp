#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdCullInfoUpdate(gfdCullInfo *pCullInfo, _VmathMatrix4 *pViewProjMtx);
void gfdCullInvertMatrix(gfdEplMatrixIn *a0, gfdEplMatrixOut *a1);
void gfdCameraUpdateFrustum(resrcCamInfoMatrixSet *a0, resrcCamInfoProjMatrix *a1);
void gfdCullBoxToCorners(gfdCullCorners *a0, gfdDeviceDofGetParams *a1);
void gfdCullProjectCorners(s64 out, s64 in, gfdEplMatrixOut *pMatrix);
bool gfdCullTestFrustumBox(gfdCullFrustumPlanes *pPlanes, s64 corners);
s64 gfdCmbCellAllocate(void);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdCullInfoUpdate(gfdCullInfo_tag *pCullInfo, _VmathMatrix4 *pViewProjMtx);
void gfdCullInvertMatrix(gfdEplMatrixIn_tag *a0, gfdEplMatrixOut_tag *a1);
void gfdCameraUpdateFrustum(resrcCamInfoMatrixSet_tag *a0, resrcCamInfoProjMatrix_tag *a1);
void gfdCullBoxToCorners(gfdCullCorners_tag *a0, gfdDeviceDofGetParams_tag *a1);
void gfdCullProjectCorners(s64 a0, s64 a1, gfdEplMatrixOut_tag *a2);
bool gfdCullTestFrustumBox(gfdCullFrustumPlanes_tag *a0, s64 a1);
s64 gfdCmbCellAllocate(void);
#ifdef __cplusplus
}
#endif

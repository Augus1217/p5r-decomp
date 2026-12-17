#include "include_asm.h"
#include "target/core/src/graphics/gfdCull.h"

INCLUDE_ASM(gfdCullInfoUpdate); // void gfdCullInfoUpdate(gfdCullInfo_tag *pCullInfo, _VmathMatrix4 *pViewProjMtx)
INCLUDE_ASM(gfdCullInvertMatrix); // void gfdCullInvertMatrix(gfdEplMatrixIn_tag *, gfdEplMatrixOut_tag *)
INCLUDE_ASM(gfdCameraUpdateFrustum); // void gfdCameraUpdateFrustum(resrcCamInfoMatrixSet_tag *, resrcCamInfoProjMatrix_tag *)
INCLUDE_ASM(gfdCullBoxToCorners); // void gfdCullBoxToCorners(gfdCullCorners_tag *, gfdDeviceDofGetParams_tag *)
INCLUDE_ASM(gfdCullProjectCorners); // void gfdCullProjectCorners(__int64, __int64, gfdEplMatrixOut_tag *)
INCLUDE_ASM(gfdCullTestFrustumBox); // bool gfdCullTestFrustumBox(gfdCullFrustumPlanes_tag *, __int64)
INCLUDE_ASM(gfdCmbCellAllocate); // __int64 gfdCmbCellAllocate()

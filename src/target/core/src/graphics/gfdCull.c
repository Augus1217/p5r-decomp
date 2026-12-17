#include "include_asm.h"
#include "target/core/src/graphics/gfdCull.h"

INCLUDE_ASM(gfdCullInfoUpdate); // void gfdCullInfoUpdate(gfdCullInfo *pCullInfo, _VmathMatrix4 *pViewProjMtx)
INCLUDE_ASM(gfdCullInvertMatrix); // void gfdCullInvertMatrix(gfdEplMatrixIn *, gfdEplMatrixOut *)
INCLUDE_ASM(gfdCameraUpdateFrustum); // void gfdCameraUpdateFrustum(resrcCamInfoMatrixSet *, resrcCamInfoProjMatrix *)
INCLUDE_ASM(gfdCullBoxToCorners); // void gfdCullBoxToCorners(gfdCullCorners *, gfdDeviceDofGetParams *)
INCLUDE_ASM(gfdCullProjectCorners); // void gfdCullProjectCorners(__int64, __int64, gfdEplMatrixOut *)
INCLUDE_ASM(gfdCullTestFrustumBox); // bool gfdCullTestFrustumBox(gfdCullFrustumPlanes *, __int64)
INCLUDE_ASM(gfdCmbCellAllocate); // __int64 gfdCmbCellAllocate()

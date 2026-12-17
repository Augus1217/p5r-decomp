#include "include_asm.h"
#include "target/ps3/src/gfdVertex.h"

INCLUDE_ASM(gfdVertexPoolCreate); // __int64 gfdVertexPoolCreate(gfdDeviceTextureSize_tag *, unsigned int)
INCLUDE_ASM(gfdVertexPoolRelease); // void gfdVertexPoolRelease(void **a1)
INCLUDE_ASM(gfdVertexPoolAlloc); // __int64 gfdVertexPoolAlloc(__int64 *, gfdRenderFrameData_tag *, int)
INCLUDE_ASM(gfdDevUploadConstantArrays); // void gfdDevUploadConstantArrays(gfdRenderFrameData_tag *, gfdRenderFrameData_tag *)
INCLUDE_ASM(gfdDeviceRenderDrawGamma); // __int64 gfdDeviceRenderDrawGamma(gfdExtensionPair_tag *, __int64, float)
INCLUDE_ASM(gfdCrowdJobSetup); // __int64 *(**gfdCrowdJobSetup(__int64 *(**result)(gfdEplJobArgs_tag *), __int64 *(*a2)(gfdEplJobArgs_tag *)))(gfdEplJobArgs_tag *)
INCLUDE_ASM(gfdCrowdJobUpdate); // __int64 *gfdCrowdJobUpdate(gfdEplJobArgs_tag *)
INCLUDE_ASM(gfdFloatDiffToInt); // __int64 gfdFloatDiffToInt(float *a1, float *a2)

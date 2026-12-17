#include "include_asm.h"
#include "target/ps3/src/gfdVertex.h"

INCLUDE_ASM(gfdVertexPoolCreate); // __int64 gfdVertexPoolCreate(gfdDeviceTextureSize *, unsigned int)
INCLUDE_ASM(gfdVertexPoolRelease); // void gfdVertexPoolRelease(void **a1)
INCLUDE_ASM(gfdVertexPoolAlloc); // __int64 gfdVertexPoolAlloc(__int64 *, gfdRenderFrameData *, int)
INCLUDE_ASM(gfdDevUploadConstantArrays); // void gfdDevUploadConstantArrays(gfdRenderFrameData *, gfdRenderFrameData *)
INCLUDE_ASM(gfdDeviceRenderDrawGamma); // __int64 gfdDeviceRenderDrawGamma(gfdExtensionPair *, __int64, float)
INCLUDE_ASM(gfdCrowdJobSetup); // __int64 *(**gfdCrowdJobSetup(__int64 *(**result)(gfdEplJobArgs *), __int64 *(*a2)(gfdEplJobArgs *)))(gfdEplJobArgs *)
INCLUDE_ASM(gfdCrowdJobUpdate); // __int64 *gfdCrowdJobUpdate(gfdEplJobArgs *)
INCLUDE_ASM(gfdFloatDiffToInt); // __int64 gfdFloatDiffToInt(float *a1, float *a2)

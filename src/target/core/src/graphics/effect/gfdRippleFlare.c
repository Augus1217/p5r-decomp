#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdRippleFlare.h"

INCLUDE_ASM(gfdRippleFlareRequest); // void gfdRippleFlareRequest(_VmathMatrix4 *pMatrix, gfdRippleFlareParams_tag *pParams)
INCLUDE_ASM(gfdRippleFlareUpdate); // void gfdRippleFlareUpdate(float deltaTime)
INCLUDE_ASM(j_gfdChipFree); // __int64 j_gfdChipFree(__int64 a1)
INCLUDE_ASM(gfdRippleFlareFiltering); // void gfdRippleFlareFiltering(int a1)
INCLUDE_ASM(gfdCallbackListRelease); // void gfdCallbackListRelease(gfdCallbackList_tag *)

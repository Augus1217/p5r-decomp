#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdQuake.h"

INCLUDE_ASM(gfdQuakeCreate); // gfdQuake_tag *gfdQuakeCreate()
INCLUDE_ASM(gfdQuakeRelease); // __int64 gfdQuakeRelease(gfdQuake_tag *)
INCLUDE_ASM(gfdQuakeStart); // void gfdQuakeStart(gfdQuake_tag *pQuake, gfdQuakeParams_tag *pParams)
INCLUDE_ASM(gfdQuakeStop); // void gfdQuakeStop(gfdQuake_tag *pQuake, float fadeOutTime)
INCLUDE_ASM(gfdQuakeUpdate); // void gfdQuakeUpdate(gfdQuake_tag *pQuake, gfdCamera_tag *pCamera, float deltaTime)
INCLUDE_ASM(gfdQuakeAddRef); // unsigned int gfdQuakeAddRef(gfdQuake_tag *pQuake)
INCLUDE_ASM(gfdEPLCameraQuakeEnd); // gfdQuake_tag *gfdEPLCameraQuakeEnd(gfdQuake_tag *result)

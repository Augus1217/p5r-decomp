#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdQuake.h"

INCLUDE_ASM(gfdQuakeCreate); // gfdQuake *gfdQuakeCreate()
INCLUDE_ASM(gfdQuakeRelease); // __int64 gfdQuakeRelease(gfdQuake *)
INCLUDE_ASM(gfdQuakeStart); // void gfdQuakeStart(gfdQuake *pQuake, gfdQuakeParams *pParams)
INCLUDE_ASM(gfdQuakeStop); // void gfdQuakeStop(gfdQuake *pQuake, float fadeOutTime)
INCLUDE_ASM(gfdQuakeUpdate); // void gfdQuakeUpdate(gfdQuake *pQuake, gfdCamera *pCamera, float deltaTime)
INCLUDE_ASM(gfdQuakeAddRef); // unsigned int gfdQuakeAddRef(gfdQuake *pQuake)
INCLUDE_ASM(gfdEPLCameraQuakeEnd); // gfdQuake *gfdEPLCameraQuakeEnd(gfdQuake *result)

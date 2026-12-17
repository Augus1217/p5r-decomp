#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffectFlare.h"

INCLUDE_ASM(gfdEPLPostEffectParamsCreate); // struct gfdEPLPostEffectParams *gfdEPLPostEffectParamsCreate()
INCLUDE_ASM(gfdEPLPostEffectParamsSet); // void gfdEPLPostEffectParamsSet(gfdEPLPostEffectParamsState *, const void *params)
INCLUDE_ASM(gfdEPLPostEffectSetRenderBuffer); // void gfdEPLPostEffectSetRenderBuffer(struct gfdEPLPostEffectRender_t *render, char enable)
INCLUDE_ASM(gfdEPLPostEffectInstanceRelease); // void gfdEPLPostEffectInstanceRelease(struct gfdEPLPostEffectInstance *instance)
INCLUDE_ASM(gfdEffectNodeDestroy); // void gfdEffectNodeDestroy(gfdEffectNode *a1)
INCLUDE_ASM(gfdLensFlareSetValue); // void gfdLensFlareSetValue(gfdLensFlareGlowParams *, _DWORD *)
INCLUDE_ASM(gfdEPLPostEffectTargetSetParam); // void gfdEPLPostEffectTargetSetParam(gfdEPLPostEffectTarget *target, gfdEPLPostEffectParam *param)
INCLUDE_ASM(gfdEPLPostEffectSetEnable); // void gfdEPLPostEffectSetEnable(gfdEPLPostEffectFlags *, char)
INCLUDE_ASM(gfdEPLPostEffectSetVisible); // void gfdEPLPostEffectSetVisible(gfdEPLPostEffectFlags *, char)
INCLUDE_ASM(gfdLensFlareDrawGlow); // void gfdLensFlareDrawGlow(unsigned int, gfdLensFlareGlowParams *)
INCLUDE_ASM(gfdEPLPostEffectStoreAsset); // void gfdEPLPostEffectStoreAsset(gfdEPLPostEffectHost *, __int64)

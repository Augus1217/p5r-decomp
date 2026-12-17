#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffectFlare.h"

INCLUDE_ASM(gfdEPLPostEffectParamsCreate); // struct gfdEPLPostEffectParams_tag *gfdEPLPostEffectParamsCreate()
INCLUDE_ASM(gfdEPLPostEffectParamsSet); // void gfdEPLPostEffectParamsSet(gfdEPLPostEffectParamsState_tag *, const void *params)
INCLUDE_ASM(gfdEPLPostEffectSetRenderBuffer); // void gfdEPLPostEffectSetRenderBuffer(struct gfdEPLPostEffectRender_tag *render, char enable)
INCLUDE_ASM(gfdEPLPostEffectInstanceRelease); // void gfdEPLPostEffectInstanceRelease(struct gfdEPLPostEffectInstance_tag *instance)
INCLUDE_ASM(gfdEffectNodeDestroy); // void gfdEffectNodeDestroy(gfdEffectNode_tag *a1)
INCLUDE_ASM(gfdLensFlareSetValue); // void gfdLensFlareSetValue(gfdLensFlareGlowParams_tag *, _DWORD *)
INCLUDE_ASM(gfdEPLPostEffectTargetSetParam); // void gfdEPLPostEffectTargetSetParam(gfdEPLPostEffectTarget_tag *target, gfdEPLPostEffectParam_tag *param)
INCLUDE_ASM(gfdEPLPostEffectSetEnable); // void gfdEPLPostEffectSetEnable(gfdEPLPostEffectFlags_tag *, char)
INCLUDE_ASM(gfdEPLPostEffectSetVisible); // void gfdEPLPostEffectSetVisible(gfdEPLPostEffectFlags_tag *, char)
INCLUDE_ASM(gfdLensFlareDrawGlow); // void gfdLensFlareDrawGlow(unsigned int, gfdLensFlareGlowParams_tag *)
INCLUDE_ASM(gfdEPLPostEffectStoreAsset); // void gfdEPLPostEffectStoreAsset(gfdEPLPostEffectHost_tag *, __int64)

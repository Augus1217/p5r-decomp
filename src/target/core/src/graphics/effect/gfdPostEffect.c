#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"

INCLUDE_ASM(gfdPostEffectEntryRadialBlur); // void gfdPostEffectEntryRadialBlur(gfdPostEffectRadialBlurParams_tag *pParams)
INCLUDE_ASM(gfdPostEffectEntryStraightBlur); // void gfdPostEffectEntryStraightBlur(gfdPostEffectStraightBlurParams_tag *pParams)
INCLUDE_ASM(gfdPostEffectEntryNoiseBlur); // void gfdPostEffectEntryNoiseBlur(gfdPostEffectNoiseBlurParams_tag *pParams)
INCLUDE_ASM(gfdPostEffectEntryDistortBlur); // void gfdPostEffectEntryDistortBlur(gfdPostEffectDistortBlurParams_tag *pParams)
INCLUDE_ASM(gfdPostEffectSubmitState); // void gfdPostEffectSubmitState(gfdPostEffectState_tag *)
INCLUDE_ASM(gfdPostEffectSubmitArg); // void gfdPostEffectSubmitArg(gfdPostEffectSlotRef_tag *)
INCLUDE_ASM(gfdPostEffectEntryFill); // void gfdPostEffectEntryFill(gfdPostEffectFillParams_tag *pParams)
INCLUDE_ASM(gfdPostEffectEntryColorCorrect); // void gfdPostEffectEntryColorCorrect(gfdPostEffectColorCorrectParams_tag *pParams)
INCLUDE_ASM(gfdPostEffectEntryMonotone); // __int64 gfdPostEffectEntryMonotone(gfdPostEffectMonotoneParams_tag *)
INCLUDE_ASM(gfdDeviceRenderDrawLists);
INCLUDE_ASM(gfdDeviceRenderDrawListsRun); // void gfdDeviceRenderDrawListsRun(int, int)

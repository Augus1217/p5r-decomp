#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"

INCLUDE_ASM(gfdPostEffectEntryRadialBlur); // void gfdPostEffectEntryRadialBlur(gfdPostEffectRadialBlurParams *pParams)
INCLUDE_ASM(gfdPostEffectEntryStraightBlur); // void gfdPostEffectEntryStraightBlur(gfdPostEffectStraightBlurParams *pParams)
INCLUDE_ASM(gfdPostEffectEntryNoiseBlur); // void gfdPostEffectEntryNoiseBlur(gfdPostEffectNoiseBlurParams *pParams)
INCLUDE_ASM(gfdPostEffectEntryDistortBlur); // void gfdPostEffectEntryDistortBlur(gfdPostEffectDistortBlurParams *pParams)
INCLUDE_ASM(gfdPostEffectSubmitState); // void gfdPostEffectSubmitState(gfdPostEffectState *)
INCLUDE_ASM(gfdPostEffectSubmitArg); // void gfdPostEffectSubmitArg(gfdPostEffectSlotRef *)
INCLUDE_ASM(gfdPostEffectEntryFill); // void gfdPostEffectEntryFill(gfdPostEffectFillParams *pParams)
INCLUDE_ASM(gfdPostEffectEntryColorCorrect); // void gfdPostEffectEntryColorCorrect(gfdPostEffectColorCorrectParams *pParams)
INCLUDE_ASM(gfdPostEffectEntryMonotone); // __int64 gfdPostEffectEntryMonotone(gfdPostEffectMonotoneParams *)
INCLUDE_ASM(gfdDeviceRenderDrawLists); // void gfdDeviceRenderDrawLists(int)
INCLUDE_ASM(gfdDeviceRenderDrawListsRun); // void gfdDeviceRenderDrawListsRun(int, int)

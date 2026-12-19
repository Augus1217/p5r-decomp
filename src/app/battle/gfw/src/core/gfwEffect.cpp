#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(_ZN3gfw6EffectD1Ev);
INCLUDE_ASM(_ZN3gfw6EffectD0Ev);
INCLUDE_ASM(gfwEffectCreate);
INCLUDE_ASM(_ZN3gfw6Effect6CreateEPvjc);
INCLUDE_ASM(gfwEffectClone);
INCLUDE_ASM(gfwEffectIsReady);
INCLUDE_ASM(_ZNK3gfw6Effect14IsAnimationEndEv);
INCLUDE_ASM(_ZN3gfw6Effect7SetSizeERKNS_4Vec3E);
INCLUDE_ASM(_ZNK3gfw6Effect9IsVisibleEv);
INCLUDE_ASM(_ZN3gfw6Effect6FadeInEf);
INCLUDE_ASM(_ZN3gfw6Effect7FadeOutEf);
INCLUDE_ASM(_ZN3gfw6Effect9SetCulledEc);
INCLUDE_ASM(_ZN3gfw6Effect11SetRealTimeEc);
INCLUDE_ASM(_ZNK3gfw6Effect10IsRealTimeEv);
INCLUDE_ASM(_ZN3gfw6Effect5ResetEv);
INCLUDE_ASM(_ZN3gfw6Effect6UpdateEf);
INCLUDE_ASM(_ZN3gfw6Effect10StreamReadEP13gfdStream_tag);
INCLUDE_ASM(_ZN14btlResrcHolderD1Ev);
INCLUDE_ASM(_ZN14btlResrcHolderD0Ev);
INCLUDE_ASM(btlResrcUnitCreate);
INCLUDE_ASM(btlBattleStatusSet);
void btlBattleStatusSave(u32 *a0, btlEnvParamValue *a1)
{
    a1->isDirty = 1;
    a1->paramMin = a0[710];
    a1->paramMax = a0[711];
    a1->paramBase = a0[712];
    a1->paramStep = a0[713];
    a1->paramCur = a0[714];
    a1->paramNext = a0[715];
}

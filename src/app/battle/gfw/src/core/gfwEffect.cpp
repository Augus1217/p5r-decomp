#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

INCLUDE_ASM(_ZN3gfw6EffectD1Ev);
INCLUDE_ASM(_ZN3gfw6EffectD0Ev);
INCLUDE_ASM(gfwEffectCreate);
INCLUDE_ASM(_ZN3gfw6Effect6CreateEPvjc);
INCLUDE_ASM(gfwEffectClone);
INCLUDE_ASM(gfwEffectIsReady);
char gfw::Effect::IsAnimationEnd() const
{
    return gfdEPLCheckEnd(*reinterpret_cast<gfdEPL *const *>(&m_Color));
}

f32 gfw::Effect::SetSize(gfw::Vec3 const &scale)
{
    return gfdEPLGetScale(*reinterpret_cast<gfdEPLScaleState **>(&m_Color));
}

INCLUDE_ASM(_ZNK3gfw6Effect9IsVisibleEv);
INCLUDE_ASM(_ZN3gfw6Effect6FadeInEff);
INCLUDE_ASM(_ZN3gfw6Effect7FadeOutEf);
void gfw::Effect::SetCulled(char cull)
{
    gfdEPLSetVisible(*reinterpret_cast<gfdEPL **>(&m_Color), cull & 1);
}

void gfw::Effect::SetRealTime(char b)
{
    gfdEPLSetCulled(*reinterpret_cast<gfdEPLCullFlags **>(&m_Color), b & 1);
}

INCLUDE_ASM(_ZNK3gfw6Effect10IsRealTimeEv);
void gfw::Effect::Reset()
{
    gfdEPLReset(*reinterpret_cast<gfdEPL **>(&m_Color));
}

INCLUDE_ASM(_ZN3gfw6Effect6UpdateEf);
INCLUDE_ASM(_ZN3gfw6Effect10StreamReadEP13gfdStream_tag);
INCLUDE_ASM(_ZN14btlResrcHolderD1Ev);
INCLUDE_ASM(_ZN14btlResrcHolderD0Ev);
INCLUDE_ASM(btlResrcUnitCreate);
INCLUDE_ASM(btlBattleStatusSet);
void btlBattleStatusSave(btlEnvParam *pParam, btlEnvParamValue *a1)
{
    a1->isDirty = 1;
    a1->paramMin = pParam->statusSave[0];
    a1->paramMax = pParam->statusSave[1];
    a1->paramBase = pParam->statusSave[2];
    a1->paramStep = pParam->statusSave[3];
    a1->paramCur = pParam->statusSave[4];
    a1->paramNext = pParam->statusSave[5];
}

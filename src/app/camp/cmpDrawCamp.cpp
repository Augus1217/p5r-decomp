#include "include_asm.h"
#include "app/camp/cmpDrawCamp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpPersonaFront.h"

INCLUDE_ASM(cmpDrawTwoDigitNumber);
INCLUDE_ASM(cmpDrawPlayerStatus);
INCLUDE_ASM(cmpDrawBulletCount);
INCLUDE_ASM(cmpDrawEquipStats);
INCLUDE_ASM(cmpMenuSelectInit);
INCLUDE_ASM(cmpMenuSelectUpdate);
INCLUDE_ASM(cmpPartyPanelDrawSlotStats);
INCLUDE_ASM(cmpPartyEffectUpdate);
#ifdef NON_MATCHING
// 2/16 words differ
bool cmpPartyEffectDone(cmpPartyPanel *pPanel)
{
    gfdTask *pTask = gfdTaskFindByName("PARTYPNL_EFFECT_PROC");

    return pTask == nullptr || ((cmpParticleEffectState *)pTask->workData)->timer >= 3.0f;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
bool cmpPartyEffectDone(cmpPartyPanel *pPanel)
{
    gfdTask *pTask = gfdTaskFindByName("PARTYPNL_EFFECT_PROC");

    if (pTask == nullptr)
    {
        return true;
    }
    cmpParticleEffectState *pState = (cmpParticleEffectState *)pTask->workData;
    return pState->timer >= 3.0f;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
bool cmpPartyEffectDone(cmpPartyPanel *pPanel)
{
    gfdTask *pTask = gfdTaskFindByName("PARTYPNL_EFFECT_PROC");

    return pTask == nullptr || ((cmpParticleEffectState *)pTask->workData)->timer >= 3.0f;
}
#else
INCLUDE_ASM(cmpPartyEffectDone);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
void cmpPartyPnlEffectKill(void)
{
    gfdTask *pTask = gfdTaskFindByName("PARTYPNL_EFFECT_PROC");

    if (pTask != nullptr)
    {
        gfdTaskKill(pTask);
    }
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void cmpPartyPnlEffectKill(void)
{
    gfdTask *pTask = gfdTaskFindByName("PARTYPNL_EFFECT_PROC");

    if (pTask != nullptr)
    {
        gfdTaskKill(pTask);
    }
}
#else
INCLUDE_ASM(cmpPartyPnlEffectKill);
#endif

#endif

INCLUDE_ASM(cmpCharDrawUpdateSlot);
INCLUDE_ASM(cmpCharDrawUpdate);
INCLUDE_ASM(cmpCampDrawButton);
INCLUDE_ASM(cmpCampDrawButtonMasked);
INCLUDE_ASM(cmpCampDrawCharacter);
INCLUDE_ASM(cmpCharSpriteDraw);
INCLUDE_ASM(cmpCampDrawUpdate);
INCLUDE_ASM(cmpSlotCreate);
INCLUDE_ASM(j_gfdMemFree_0);
INCLUDE_ASM(cmpSlotShuffle);
INCLUDE_ASM(cmpSpriteListReset);
INCLUDE_ASM(cmpDetailTabUpdate);
INCLUDE_ASM(cmpCharPartDraw);
INCLUDE_ASM(cmpMaskedSpriteDraw);
INCLUDE_ASM(cmpParticleDraw);
INCLUDE_ASM(cmpDrawRotatedDigits3);
INCLUDE_ASM(cmpDrawSprGauge);
INCLUDE_ASM(cmpDrawSprGaugeScaled);
INCLUDE_ASM(_ZN12gameSkillObjC1EP21gameSkillObjOwner_tag);
INCLUDE_ASM(_ZN12gameSkillObjD1Ev);
INCLUDE_ASM(_ZN12gameSkillObjD0Ev);

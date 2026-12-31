#include "include_asm.h"
#include "app/battle/btlSound.h"
#include "app/sound/soundManager.h"
#include "app/battle/btlPackage.h"
#include "app/resource/resrcSound.h"
#include "app/sound/soundApp.h"

INCLUDE_ASM(btlSoundCheckPrepare);
INCLUDE_ASM(btlSoundUpdate);
INCLUDE_ASM(btlSkillSeLoad);
INCLUDE_ASM(_ZN3btl7SkillSE8PreparedEj);
INCLUDE_ASM(btlSoundAttachSkillSe);
INCLUDE_ASM(_ZN3btl7SkillSE6DetachEjN3gfw12SmartPointerINS_4UnitEEE);
INCLUDE_ASM(_ZN3btl7SkillSE8PlayCut1Ej);
void btl::SkillSE::StopCut1(u32 handle)
{
    u32 id = handle + 14;
    if ((chkCueIDSndMng(8, id, 0) & 1) == 0)
    {
        return;
    }
    stopSndMng(8, id, 0);
}


#ifdef NON_MATCHING
// 10/19 words differ
char btl::SkillSE::IsPlayingCut1(u32 handle)
{
    u32 id = handle + 14;
    if ((chkCueIDSndMng(8, id, 0) & 1) == 0)
    {
        return 0;
    }
    return chkPlayingSndMng(8, id, 0);
}

#else
INCLUDE_ASM(_ZN3btl7SkillSE13IsPlayingCut1Ej);
#endif

INCLUDE_ASM(_ZN3btl7SkillSE8PlayCut2EjN3gfw12SmartPointerINS_4UnitEEE);
void btlSoundStopSkillSeCut2(s32 handle, btlSoundUnitPointer *pUnit)
{
    gfw::SmartPointer<btl::Unit> &spUnit = *reinterpret_cast<gfw::SmartPointer<btl::Unit> *>(pUnit);
    auto isAttached = [](gfw::SmartPointer<btl::Unit> unit, s32 cut) -> bool {
        return (unit->m_ReferenceCounter & (16 << cut)) != 0;
    };
    if (!isAttached(spUnit, handle))
    {
        return;
    }
    sndAppPlayer *pPlayer;
    {
        gfw::SmartPointer<gfw::Actor> actor(spUnit->m_spActor);
        pPlayer = resrcSoundGetPlayer(actor->m_pResrc, handle + 11);
    }
    if (pPlayer != nullptr && soundAppPlayerCheckCueId(pPlayer, 1))
    {
        gfw::SmartPointer<gfw::Actor> actor(spUnit->m_spActor);
        resrcSoundPayerStop(actor->m_pResrc, handle + 11);
    }
}

INCLUDE_ASM(btlSoundIsPlayingSkillSeCut2);
INCLUDE_ASM(_ZN3btl7SkillSE8PlayCut3EjN3gfw12SmartPointerINS_4UnitEEE);
void btlSoundStopSkillSeCut3(s32 handle, btlSoundUnitPointer *pUnit)
{
    gfw::SmartPointer<btl::Unit> &spUnit = *reinterpret_cast<gfw::SmartPointer<btl::Unit> *>(pUnit);
    auto isAttached = [](gfw::SmartPointer<btl::Unit> unit, s32 cut) -> bool {
        return (unit->m_ReferenceCounter & (16 << cut)) != 0;
    };
    if (!isAttached(spUnit, handle))
    {
        return;
    }
    sndAppPlayer *pPlayer;
    {
        gfw::SmartPointer<gfw::Actor> actor(spUnit->m_spActor);
        pPlayer = resrcSoundGetPlayer(actor->m_pResrc, handle + 11);
    }
    if (pPlayer != nullptr && soundAppPlayerCheckCueId(pPlayer, 2))
    {
        gfw::SmartPointer<gfw::Actor> actor(spUnit->m_spActor);
        resrcSoundPayerStop(actor->m_pResrc, handle + 11);
    }
}

INCLUDE_ASM(btlSoundIsPlayingSkillSeCut3);
INCLUDE_ASM(_ZN3btl7SkillSE7ReleaseEj);
INCLUDE_ASM(_ZN3btl7SkillSE10InitializeEv);
INCLUDE_ASM(_ZN3btl7SkillSE8FinalizeEv);
INCLUDE_ASM(_ZN3btl11Alpha3Sound5SetupEv);
INCLUDE_ASM(_ZN3btl11Alpha3Sound8PreparedEv);
INCLUDE_ASM(_ZN3btl11Alpha3Sound7ReleaseEv);
INCLUDE_ASM(btlSoundGetTime);
INCLUDE_ASM(btlSoundPlayVoice);
INCLUDE_ASM(btlSoundStop);
INCLUDE_ASM(btlSoundEventBattleLoad);
INCLUDE_ASM(btlSoundIsLoaded);
INCLUDE_ASM(btlSoundLoad);
INCLUDE_ASM(btlSoundPlayCue);
INCLUDE_ASM(btlSoundRelease);

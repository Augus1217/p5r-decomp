#include "include_asm.h"
#include "app/battle/btlSound.h"
#include "app/sound/soundManager.h"
#include "app/battle/btlPackage.h"

INCLUDE_ASM(btlSoundCheckPrepare);
INCLUDE_ASM(btlSoundUpdate);
INCLUDE_ASM(btlSkillSeLoad);
INCLUDE_ASM(_ZN3btl7SkillSE8PreparedEj);
INCLUDE_ASM(btlSoundAttachSkillSe);
INCLUDE_ASM(_ZN3btl7SkillSE6DetachEjN3gfw12SmartPointerINS_4UnitEEE);
INCLUDE_ASM(_ZN3btl7SkillSE8PlayCut1Ej);
#ifdef NON_MATCHING
// 9/17 words differ
void btl::SkillSE::StopCut1(u32 handle)
{
    u32 id = handle + 14;
    if ((chkCueIDSndMng(8, id, 0) & 1) == 0)
    {
        return;
    }
    stopSndMng(8, id, 0);
}

#else
INCLUDE_ASM(_ZN3btl7SkillSE8StopCut1Ej);
#endif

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
INCLUDE_ASM(btlSoundStopSkillSeCut2);
INCLUDE_ASM(btlSoundIsPlayingSkillSeCut2);
INCLUDE_ASM(_ZN3btl7SkillSE8PlayCut3EjN3gfw12SmartPointerINS_4UnitEEE);
INCLUDE_ASM(btlSoundStopSkillSeCut3);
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

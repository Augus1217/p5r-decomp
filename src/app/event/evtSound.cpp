#include "include_asm.h"
#include "app/event/evtSound.h"
#include "app/sound/soundApp.h"
#include "app/sound/soundManager.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpConfig.h"

INCLUDE_ASM(evtSoundEplSetPadEnable);
INCLUDE_ASM(fldUpdateMovieFlag);
INCLUDE_ASM(addMeshTexture);
INCLUDE_ASM(fldEffectUpdate);
INCLUDE_ASM(fldDrawScreenBorder);
INCLUDE_ASM(fldDrawMenuItem);
INCLUDE_ASM(fldSpriteDraw);
INCLUDE_ASM(fldCanDrawMenu);
INCLUDE_ASM(fldMeshCalcScreenBox);
INCLUDE_ASM(fldMatrix4Mul);
void fldDrawScreenTexture(long double a0, f64 a1, f64 a2, f64 a3, f64 a4, long double a5, s64 a6, cmpDetailPageTexture *a7)
{
    cmpDrawTextureFillBlend(-1, a7->pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
}

INCLUDE_ASM(_ZN13evtSkipObjectD1Ev);
INCLUDE_ASM(_ZN13evtSkipObjectD0Ev);
INCLUDE_ASM(evtSoundGetListEnd);
INCLUDE_ASM(evtSoundMakeLsdPath);
INCLUDE_ASM(evtSoundRequestSetup);
#ifdef NON_MATCHING
// 5/7 words differ
s64 evtSoundRequestSetupFlags(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6)
{
    return evtSoundRequestSetup(a1, a2, a3 & 1, a4 & 1, a5 & 1, a6 & 1, 0, 0);
}

#else
INCLUDE_ASM(evtSoundRequestSetupFlags);
#endif

INCLUDE_ASM(evtSoundSyncSetup);
INCLUDE_ASM(evtSoundRelease);
INCLUDE_ASM(evtSoundStopAll);
INCLUDE_ASM(evtSoundFadeOutMainPlayer);
INCLUDE_ASM(evtSoundStopSE);
INCLUDE_ASM(evtSoundStopBGM);
INCLUDE_ASM(evtSoundFadeOutPlayers);
INCLUDE_ASM(evtSoundStopVoice);
INCLUDE_ASM(evtCtrlSetSoundPause);
#ifdef NON_MATCHING
// 1/8 words differ
s64 evtSetVolumeClamped(f32 a0)
{
    f32 volume = a0 < 1.0f ? a0 : 1.0f;
    if (a0 < 0.0f)
        volume = 0.0f;
    return setVolumeSndMng(0, 0, volume);
}

#else
INCLUDE_ASM(evtSetVolumeClamped);
#endif

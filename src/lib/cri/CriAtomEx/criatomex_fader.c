#include "include_asm.h"
#include "lib/cri/CriAtomEx/criatomex_fader.h"

INCLUDE_ASM(criAtomExFader_Create);
INCLUDE_ASM(criAtomExFader_Destroy);
INCLUDE_ASM(criAtomExPlayer_DetachFader);
INCLUDE_ASM(criAtomExFader_Setup);
INCLUDE_ASM(criAtomExFader_Pause);
INCLUDE_ASM(criAtomExFader_IsFading);
INCLUDE_ASM(criAtomExFader_IsReadyToFade);
INCLUDE_ASM(criAtomExFader_SetFadeInTime);
INCLUDE_ASM(criAtomExFader_GetFader);
INCLUDE_ASM(criAtomExFader_SetFadeOutTime);
INCLUDE_ASM(criAtomExFader_SetFadeLevel);
INCLUDE_ASM(criAtomExFader_GetOrAllocate);
INCLUDE_ASM(criAtomExFader_Allocate);
INCLUDE_ASM(criAtomExFader_FreeFader);
INCLUDE_ASM(criAtomExFader_Initialize);
INCLUDE_ASM(criAtomExFader_Finalize);
INCLUDE_ASM(criAtomExFader_StartXFade);
INCLUDE_ASM(criAtomExFader_StopXFade);
INCLUDE_ASM(criAtomExFader_UpdateParameter);
INCLUDE_ASM(criAtomExPlayer_StopWithoutLogging);
INCLUDE_ASM(criAtomExPlayer_IsPlaying);
INCLUDE_ASM(criAtomExFader_SetVolume);
INCLUDE_ASM(criAtomExFader_IsPlaying);
INCLUDE_ASM(criAtomEx_ResumeObjectPlayback);

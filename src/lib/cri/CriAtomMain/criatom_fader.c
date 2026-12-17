#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_fader.h"

INCLUDE_ASM(criAtomFader_Initialize); // void criAtomFader_Initialize()
INCLUDE_ASM(criAtomFader_Release); // void criAtomFader_Release(__int64, CriAtomFaderTag *)
INCLUDE_ASM(criAtomFader_Create); // CriAtomFaderTag *criAtomFader_Create(CriAtomFaderTag *)
INCLUDE_ASM(criAtomFader_Destroy); // void criAtomFader_Destroy(CriAtomFaderTag *)
INCLUDE_ASM(criAtomFader_Initialize_0); // __int64 criAtomFader_Initialize_0(unsigned __int64)
INCLUDE_ASM(criAtomFader_ExecuteMain); // void criAtomFader_ExecuteMain()
INCLUDE_ASM(criAtomFader_Update); // __int64 criAtomFader_Update(long double, __int64, __int64)
INCLUDE_ASM(criAtomFader_SetInterface); // void criAtomFader_SetInterface(CriAtomFaderTag *, CriAtomFaderInterfaceTag *)
INCLUDE_ASM(criAtomFader_Start); // void criAtomFader_Start(CriAtomFaderTag *)
INCLUDE_ASM(criAtomFader_Pause); // void criAtomFader_Pause(CriAtomFaderTag *, int)
INCLUDE_ASM(criAtomFader_GetStatus); // int criAtomFader_GetStatus(CriAtomFaderTag *)
INCLUDE_ASM(criAtomFader_GetVolume); // float criAtomFader_GetVolume(__int64)
INCLUDE_ASM(criAtomFader_SetFadeOutTime); // void criAtomFader_SetFadeOutTime(CriAtomFaderTag *, int)
INCLUDE_ASM(criAtomFader_SetFadeInTime); // void criAtomFader_SetFadeInTime(CriAtomFaderTag *, int)
INCLUDE_ASM(criAtomFader_SetFadeInStartOffset); // void criAtomFader_SetFadeInStartOffset(CriAtomFaderTag *, int)
INCLUDE_ASM(criAtomFader_SetFadeOutEndDelay); // void criAtomFader_SetFadeOutEndDelay(CriAtomFaderTag *, int)

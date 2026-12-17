#include "include_asm.h"
#include "app/shared/shdNet.h"

INCLUDE_ASM(shdNetScrStartConnect); // __int64 shdNetScrStartConnect(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(shdNetScrUpdate); // __int64 shdNetScrUpdate(gfdTask *, float)
INCLUDE_ASM(shdNetScrDelete); // __int64 shdNetScrDelete(gfdTask *)
INCLUDE_ASM(shdNetScrGetResult); // __int64 shdNetScrGetResult()
INCLUDE_ASM(shdNetScrRequestEnd); // void shdNetScrRequestEnd()
INCLUDE_ASM(shdNetScrStartSession); // __int64 shdNetScrStartSession(__int64 a1, __int64 a2)
INCLUDE_ASM(shdNetScrCheckResult); // __int64 shdNetScrCheckResult()
INCLUDE_ASM(shdNewsPaperHandleClose); // void shdNewsPaperHandleClose()
INCLUDE_ASM(shdNetScrShowResultAnim); // utlListNodeWork_s *shdNetScrShowResultAnim(char, shdNetScrAnimPair *, char)
INCLUDE_ASM(shdNetScrHideWaitAnim); // utlListNodeWork_s *shdNetScrHideWaitAnim(char msgId, utlListWork_s ***pObjs, char skipMsg)
INCLUDE_ASM(shdNetScrShowWaitAnim); // utlListNodeWork_s *shdNetScrShowWaitAnim(__int64 msgId, utlListWork_s ***pObjs, char skipMsg)
INCLUDE_ASM(shdFadeOverlayDraw); // __int64 shdFadeOverlayDraw(__int64, shdFadeOverlayDrawParam1 *)
INCLUDE_ASM(shdHelpTextDraw); // __int64 shdHelpTextDraw(__int64, shdHelpTextDrawParam1 *)
INCLUDE_ASM(shdSprHandleCreate); // __int64 shdSprHandleCreate(__int64 a1)
INCLUDE_ASM(btlPersonaStatusFill); // __int64 btlPersonaStatusFill(datPersonaWork *, _QWORD, btlPersonaStatusParam *, _QWORD)

#include "include_asm.h"
#include "app/event/evtLetterBoxFade.h"

INCLUDE_ASM(evtLetterBoxUpdateRequest); // __int64 evtLetterBoxUpdateRequest(evtTask_tag *)
INCLUDE_ASM(evtLetterBoxCheckState); // __int64 evtLetterBoxCheckState(evtTask_tag *)
INCLUDE_ASM(evtLetterBoxNoop); // void evtLetterBoxNoop(__int64)
INCLUDE_ASM(evtLetterBoxInitUpdateUser); // __int64 evtLetterBoxInitUpdateUser(__int64, evtCmdWork_tag *)
INCLUDE_ASM(evtLetterBoxParseUserArgs); // __int64 evtLetterBoxParseUserArgs(evtCmdWork_tag *, void *, __int64)
INCLUDE_ASM(evtMiscWriteTimedRecord); // void evtMiscWriteTimedRecord(void *, evtMiscTimedRecordTarget_tag *, char)
INCLUDE_ASM(evtMiscUpdateFade); // __int64 evtMiscUpdateFade(evtCommandArgEnv_tag *)
INCLUDE_ASM(evtMiscCheckFadeEnd); // __int64 evtMiscCheckFadeEnd(evtTask_tag *)
INCLUDE_ASM(evtLetterBoxNoopEnd); // void evtLetterBoxNoopEnd(__int64)
INCLUDE_ASM(evtMiscGetFadeType); // __int64 evtMiscGetFadeType(int *a1, char a2)
INCLUDE_ASM(evtLetterBoxInitFade); // void evtLetterBoxInitFade(evtFileWork_s *a1, evtLetterBoxInitParam_tag *)
INCLUDE_ASM(evtLetterBoxParseFadeArgs); // __int64 evtLetterBoxParseFadeArgs(evtCmdWork_tag *, void *, __int64)
INCLUDE_ASM(evtMiscWriteFadeRecord); // void evtMiscWriteFadeRecord(void *, evtMiscFadeRecordTarget_tag *, char)

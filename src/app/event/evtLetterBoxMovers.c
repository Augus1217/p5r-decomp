#include "include_asm.h"
#include "app/event/evtLetterBoxMovers.h"

INCLUDE_ASM(evtLetterBoxDestroyMovers); // void evtLetterBoxDestroyMovers(evtMoverPfx *)
INCLUDE_ASM(evtLetterBoxInitParams); // void evtLetterBoxInitParams(__int64, evtLetterBoxInitTarget *)
INCLUDE_ASM(evtLetterBoxParseFloatParams); // __int64 evtLetterBoxParseFloatParams(evtLetterBoxParseFloatState *, void *, __int64)
INCLUDE_ASM(evtMiscWriteObjectRecord); // void evtMiscWriteObjectRecord(void *, evtMiscObjectWriteSrc *, char)
INCLUDE_ASM(evtCommandRequestPfxWater); // __int64 evtCommandRequestPfxWater(evtCommandArgPfx *)
INCLUDE_ASM(evtLetterBoxUpdateMovers); // bool evtLetterBoxUpdateMovers(evtMoverPfx *)
INCLUDE_ASM(evtLetterBoxFinishMovers); // void evtLetterBoxFinishMovers(evtMoverPfx *)
INCLUDE_ASM(evtLetterBoxResetState); // void evtLetterBoxResetState(__int64, evtCmdWork *)
INCLUDE_ASM(evtLetterBoxParseFloatArgs); // __int64 evtLetterBoxParseFloatArgs(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtMiscWriteMoverRecord); // void evtMiscWriteMoverRecord(void *, evtMiscMoverWriteSrc *, char)

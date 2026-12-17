#include "include_asm.h"
#include "app/event/evtLetterBoxMovers.h"

INCLUDE_ASM(evtLetterBoxDestroyMovers); // void evtLetterBoxDestroyMovers(evtMoverPfx_tag *)
INCLUDE_ASM(evtLetterBoxInitParams); // void evtLetterBoxInitParams(__int64, evtLetterBoxInitTarget_tag *)
INCLUDE_ASM(evtLetterBoxParseFloatParams); // __int64 evtLetterBoxParseFloatParams(evtLetterBoxParseFloatState_tag *, void *, __int64)
INCLUDE_ASM(evtMiscWriteObjectRecord); // void evtMiscWriteObjectRecord(void *, evtMiscObjectWriteSrc_tag *, char)
INCLUDE_ASM(evtCommandRequestPfxWater); // __int64 evtCommandRequestPfxWater(evtCommandArgPfx_tag *)
INCLUDE_ASM(evtLetterBoxUpdateMovers); // bool evtLetterBoxUpdateMovers(evtMoverPfx_tag *)
INCLUDE_ASM(evtLetterBoxFinishMovers); // void evtLetterBoxFinishMovers(evtMoverPfx_tag *)
INCLUDE_ASM(evtLetterBoxResetState); // void evtLetterBoxResetState(__int64, evtCmdWork_tag *)
INCLUDE_ASM(evtLetterBoxParseFloatArgs); // __int64 evtLetterBoxParseFloatArgs(evtCmdWork_tag *, void *, __int64)
INCLUDE_ASM(evtMiscWriteMoverRecord); // void evtMiscWriteMoverRecord(void *, evtMiscMoverWriteSrc_tag *, char)

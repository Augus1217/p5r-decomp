#include "include_asm.h"
#include "app/event/evtWipeLocal.h"

INCLUDE_ASM(evtWipeRequest); // __int64 evtWipeRequest(evtCommandArgSky *)
INCLUDE_ASM(evtWipeUpdateFrame); // __int64 evtWipeUpdateFrame(evtWipeFrameParam *)
INCLUDE_ASM(evtNopVoidA); // void evtNopVoidA(__int64)
INCLUDE_ASM(evtNopVoidB); // void evtNopVoidB(__int64)
INCLUDE_ASM(evtResetLocal); // void evtResetLocal(__int64, evtCommonWork *)
INCLUDE_ASM(evtLocalLoad); // __int64 evtLocalLoad(evtLoadState *, void *, __int64)
INCLUDE_ASM(evtLocalStore); // void evtLocalStore(void *, evtLocalStoreCmd *, unsigned __int8)
INCLUDE_ASM(evtWipeStart); // __int64 evtWipeStart(evtCommandArgSky *)
INCLUDE_ASM(evtWipeUpdateInterp); // __int64 evtWipeUpdateInterp(evtWipeFrameParam *)

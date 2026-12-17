#include "include_asm.h"
#include "app/event/evtWipeLocal.h"

INCLUDE_ASM(evtWipeRequest); // __int64 evtWipeRequest(evtCommandArgSky_tag *)
INCLUDE_ASM(evtWipeUpdateFrame); // __int64 evtWipeUpdateFrame(evtWipeFrameParam_tag *)
INCLUDE_ASM(evtNopVoidA); // void evtNopVoidA(__int64)
INCLUDE_ASM(evtNopVoidB); // void evtNopVoidB(__int64)
INCLUDE_ASM(evtResetLocal); // void evtResetLocal(__int64, evtCommonWork_tag *)
INCLUDE_ASM(evtLocalLoad); // __int64 evtLocalLoad(evtLoadState_tag *, void *, __int64)
INCLUDE_ASM(evtLocalStore); // void evtLocalStore(void *, evtLocalStoreCmd_tag *, unsigned __int8)
INCLUDE_ASM(evtWipeStart); // __int64 evtWipeStart(evtCommandArgSky_tag *)
INCLUDE_ASM(evtWipeUpdateInterp); // __int64 evtWipeUpdateInterp(evtWipeFrameParam_tag *)

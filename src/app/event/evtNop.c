#include "include_asm.h"
#include "app/event/evtNop.h"

INCLUDE_ASM(evtNopVoidC); // void evtNopVoidC(__int64)
INCLUDE_ASM(evtNopVoidD); // void evtNopVoidD(__int64)
INCLUDE_ASM(evtSpriteInit); // void evtSpriteInit(__int64, evtCommonWork_tag *)
INCLUDE_ASM(evtLocalLoadMixed); // __int64 evtLocalLoadMixed(evtLoadMixedState_tag *, void *, __int64)
INCLUDE_ASM(evtLocalStoreMixed); // void evtLocalStoreMixed(void *, evtLocalStoreMixedCmd_tag *, unsigned __int8)
INCLUDE_ASM(evtNopReturnZero); // __int64 evtNopReturnZero()
INCLUDE_ASM(evtCommandUpdateFreeAction); // __int64 evtCommandUpdateFreeAction(evtCommandArgEnv_tag *)
INCLUDE_ASM(evtNopVoidE); // void evtNopVoidE(__int64)
INCLUDE_ASM(evtSpriteDestroy); // void evtSpriteDestroy(evtSpriteDestroyParam_tag *)
INCLUDE_ASM(evtFlashDraw); // void evtFlashDraw(__int64, evtFlashDrawParam_tag *)
INCLUDE_ASM(evtFieldInit); // void evtFieldInit(__int64, evtCmdWork_tag *)
INCLUDE_ASM(evtConfigLoad); // __int64 evtConfigLoad(evtCmdWork_tag *, void *, __int64)
INCLUDE_ASM(evtConfigStore); // void evtConfigStore(void *, evtConfigStoreCmd_tag *, unsigned __int8)
INCLUDE_ASM(evtCopyShorts); // __int64 evtCopyShorts(evtFileTaskContext_tag *)
INCLUDE_ASM(evtFieldReset); // void evtFieldReset(__int64, evtCmdWork_tag *)

#include "include_asm.h"
#include "app/event/evtNop.h"

void evtNopVoidC(s64 s64)
{
}
void evtNopVoidD(s64 s64)
{
}
INCLUDE_ASM(evtSpriteInit); // void evtSpriteInit(__int64, evtCommonWork *)
INCLUDE_ASM(evtLocalLoadMixed); // __int64 evtLocalLoadMixed(evtLoadMixedState *, void *, __int64)
INCLUDE_ASM(evtLocalStoreMixed); // void evtLocalStoreMixed(void *, evtLocalStoreMixedCmd *, unsigned __int8)
INCLUDE_ASM(evtNopReturnZero); // __int64 evtNopReturnZero()
INCLUDE_ASM(evtCommandUpdateFreeAction); // __int64 evtCommandUpdateFreeAction(evtCommandArgEnv *)
void evtNopVoidE(s64 s64)
{
}
INCLUDE_ASM(evtSpriteDestroy); // void evtSpriteDestroy(evtSpriteDestroyParam *)
INCLUDE_ASM(evtFlashDraw); // void evtFlashDraw(__int64, evtFlashDrawParam *)
INCLUDE_ASM(evtFieldInit); // void evtFieldInit(__int64, evtCmdWork *)
INCLUDE_ASM(evtConfigLoad); // __int64 evtConfigLoad(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtConfigStore); // void evtConfigStore(void *, evtConfigStoreCmd *, unsigned __int8)
INCLUDE_ASM(evtCopyShorts); // __int64 evtCopyShorts(evtFileTaskContext *)
INCLUDE_ASM(evtFieldReset); // void evtFieldReset(__int64, evtCmdWork *)

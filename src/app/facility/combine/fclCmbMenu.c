#include "include_asm.h"
#include "app/facility/combine/fclCmbMenu.h"

INCLUDE_ASM(fclCmbMenuGetInputRef); // sub_960054_ret_t *fclCmbMenuGetInputRef(__int64 a1)
INCLUDE_ASM(fclCmbEntryListCreate); // ilist_s *fclCmbEntryListCreate(_QWORD)
INCLUDE_ASM(fclCmbMenuSetCallback); // void fclCmbMenuSetCallback(fclTargetRef *, int, __int64, __int64, int)
INCLUDE_ASM(fclCmbMenuStart); // fclCmbMenuStart_ret_t *fclCmbMenuStart(gfdTask *a1, unsigned int a2)
INCLUDE_ASM(fclCmbListMain); // __int64 fclCmbListMain(gfdTask *a1)
INCLUDE_ASM(fclMessageListTaskDestroy); // __int64 fclMessageListTaskDestroy(gfdTask *)
INCLUDE_ASM(fclCmbMenuSetCursorById); // __int64 fclCmbMenuSetCursorById(fclTargetRef *, int)
INCLUDE_ASM(fclCmbTargetSetIndex); // void fclCmbTargetSetIndex(fclTargetRef *, __int16)
INCLUDE_ASM(fclCmbMenuSetLoop); // void fclCmbMenuSetLoop(fclTargetRef *, char)
INCLUDE_ASM(fclCmbMenuSetLock); // void fclCmbMenuSetLock(fclTargetRef *)
INCLUDE_ASM(fclCmbMenuPushState); // void fclCmbMenuPushState(fclTargetRef *)

#include "include_asm.h"
#include "app/facility/combine/fclCmbMenu.h"

INCLUDE_ASM(fclCmbMenuGetInputRef); // sub_960054_ret_t *fclCmbMenuGetInputRef(__int64 a1)
INCLUDE_ASM(fclCmbEntryListCreate); // ilist_s *fclCmbEntryListCreate(_QWORD)
INCLUDE_ASM(fclCmbMenuSetCallback); // void fclCmbMenuSetCallback(fclTargetRef_tag *, int, __int64, __int64, int)
INCLUDE_ASM(fclCmbMenuStart); // fclCmbMenuStart_ret_t *fclCmbMenuStart(gfdTask_tag *a1, unsigned int a2)
INCLUDE_ASM(fclCmbListMain); // __int64 fclCmbListMain(gfdTask_tag *a1)
INCLUDE_ASM(fclMessageListTaskDestroy); // __int64 fclMessageListTaskDestroy(gfdTask_tag *)
INCLUDE_ASM(fclCmbMenuSetCursorById); // __int64 fclCmbMenuSetCursorById(fclTargetRef_tag *, int)
INCLUDE_ASM(fclCmbTargetSetIndex); // void fclCmbTargetSetIndex(fclTargetRef_tag *, __int16)
INCLUDE_ASM(fclCmbMenuSetLoop); // void fclCmbMenuSetLoop(fclTargetRef_tag *, char)
INCLUDE_ASM(fclCmbMenuSetLock); // void fclCmbMenuSetLock(fclTargetRef_tag *)
INCLUDE_ASM(fclCmbMenuPushState); // void fclCmbMenuPushState(fclTargetRef_tag *)

#include "include_asm.h"
#include "app/camp/cmpMenu.h"

INCLUDE_ASM(cmpMenuTaskInit); // void cmpMenuTaskInit(cmpMenuBase_tag *, __int64)
INCLUDE_ASM(cmpMenuBaseFinalize); // __int64 cmpMenuBaseFinalize(cmpMenuBase_tag *)
INCLUDE_ASM(cmpMenuTaskStartStub); // __int64 cmpMenuTaskStartStub(cmpMenuTaskHead_tag *a1, __int64 a2, __int64 a3)
INCLUDE_ASM(cmpMenuTaskStart); // void cmpMenuTaskStart(cmpMenuTask_tag *, char *, cmpMenuInitParam_tag *)
INCLUDE_ASM(cmpMenuLayoutSet); // void cmpMenuLayoutSet(cmpMenuLayout_tag *, unsigned int)
INCLUDE_ASM(cmpTaskRefGet); // gfdTask_tag *__usercall cmpTaskRefGet(gfdTask_tag *result, unsigned int **a2)

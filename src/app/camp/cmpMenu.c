#include "include_asm.h"
#include "app/camp/cmpMenu.h"

INCLUDE_ASM(cmpMenuTaskInit); // void cmpMenuTaskInit(cmpMenuBase *, __int64)
INCLUDE_ASM(cmpMenuBaseFinalize); // __int64 cmpMenuBaseFinalize(cmpMenuBase *)
INCLUDE_ASM(cmpMenuTaskStartStub); // __int64 cmpMenuTaskStartStub(cmpMenuTaskHead *a1, __int64 a2, __int64 a3)
INCLUDE_ASM(cmpMenuTaskStart); // void cmpMenuTaskStart(cmpMenuTask *, char *, cmpMenuInitParam *)
INCLUDE_ASM(cmpMenuLayoutSet); // void cmpMenuLayoutSet(cmpMenuLayout *, unsigned int)
INCLUDE_ASM(cmpTaskRefGet); // gfdTask *__usercall cmpTaskRefGet(gfdTask *result, unsigned int **a2)

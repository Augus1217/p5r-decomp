#include "include_asm.h"
#include "app/camp/cmpStateBase.h"

INCLUDE_ASM(cmpStateBaseSet); // void cmpStateBaseSet(_cmpStateBase_t *pWork, int state, int frame)
INCLUDE_ASM(cmpStateBaseReset); // void cmpStateBaseReset(_cmpStateBase_t *pWork, int state, int frame)
INCLUDE_ASM(cmpStateBaseUpdateRate); // __int64 cmpStateBaseUpdateRate(cmpStateBaseWork_tag *, float a2)
INCLUDE_ASM(cmpStateBaseCalcRate); // float cmpStateBaseCalcRate(cmpStateBaseWork_tag *, int a2, float a3, float a4)
INCLUDE_ASM(cmpSystemMenuInit); // void cmpSystemMenuInit(cmpSystemMenuObject_tag *, __int64)
INCLUDE_ASM(cmpObjectGroupRelease); // unsigned int *cmpObjectGroupRelease(cmpSystemMenuObject_tag *)
INCLUDE_ASM(cmpObjectGroupDelete); // unsigned int *cmpObjectGroupDelete(cmpObjectGroup_tag *a1)

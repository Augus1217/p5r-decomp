#include "include_asm.h"
#include "app/camp/cmpSeqBase.h"

INCLUDE_ASM(cmpSeqBaseStart); // char cmpSeqBaseStart(_cmpSeqBase_t *pWork, float time)
INCLUDE_ASM(cmpSeqBaseEnd); // char cmpSeqBaseEnd(_cmpSeqBase_t *pWork, float time)
INCLUDE_ASM(cmpSeqBaseImdStart); // char cmpSeqBaseImdStart(_cmpSeqBase_t *pWork, float time)
INCLUDE_ASM(cmpSeqBaseImdEnd); // char cmpSeqBaseImdEnd(_cmpSeqBase_t *pWork, float time)
INCLUDE_ASM(cmpSeqBaseForceEnd); // char cmpSeqBaseForceEnd(_cmpSeqBase_t *pWork, float time)
INCLUDE_ASM(cmpSeqBaseUpdateRate); // int cmpSeqBaseUpdateRate(_cmpSeqBase_t *pWork, float rate)
INCLUDE_ASM(cmpSeqBaseGetState); // int cmpSeqBaseGetState(_cmpSeqBase_t *pWork)
INCLUDE_ASM(cmpSeqBaseCalcRate); // float cmpSeqBaseCalcRate(cmpSeqBaseWork_tag *, int, float, float)
INCLUDE_ASM(cmpSeqBaseSync); // char cmpSeqBaseSync(_cmpSeqBase_t *pWork)
INCLUDE_ASM(cmpSeqBaseSetNotWait); // void cmpSeqBaseSetNotWait(_cmpSeqBase_t *pWork, char flag)

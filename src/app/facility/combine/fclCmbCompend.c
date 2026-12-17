#include "include_asm.h"
#include "app/facility/combine/fclCmbCompend.h"

INCLUDE_ASM(fclCmbCpdStart); // __int64 fclCmbCpdStart(gfdTask *a1)
INCLUDE_ASM(fclCmbRootMenuUpdate); // __int64 fclCmbRootMenuUpdate(gfdTask *a1, long double a2)
INCLUDE_ASM(fclCombineTopEnd); // __int64 fclCombineTopEnd(gfdTask *)
INCLUDE_ASM(fclCmbCpdListUpdate); // __int64 fclCmbCpdListUpdate(gfdTask *a1)
INCLUDE_ASM(fclCmbCpdAnimStart); // unsigned int *fclCmbCpdAnimStart(unsigned int *result, __int16 a2)
INCLUDE_ASM(fclCmbCpdInputUpdate); // __int64 fclCmbCpdInputUpdate(__int64, fclCmbCpdWork *, int, int, int, int)
INCLUDE_ASM(fclCmbCpdCreateBookList); // void fclCmbCpdCreateBookList(_fclCmbCpdBookList_t *pList, int type)
INCLUDE_ASM(fclCmbCpdFadeStart); // __int64 fclCmbCpdFadeStart(fclCmbCpdWork *, __int64)

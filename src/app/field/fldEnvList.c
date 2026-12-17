#include "include_asm.h"
#include "app/field/fldEnvList.h"

INCLUDE_ASM(fldLocalSwapEnvHeader); // unsigned __int16 *fldLocalSwapEnvHeader(struct fldEnvHeader *h)
INCLUDE_ASM(fldEnvParamCalcDivBase); // __int64 fldEnvParamCalcDivBase(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(fldLocalFindEnvCell); // __int64 fldLocalFindEnvCell(unsigned __int16 *cell, unsigned __int16 *pos, _WORD *out)
INCLUDE_ASM(fldLocalSwapEventHeader); // unsigned __int16 *fldLocalSwapEventHeader(struct fldEventHeader *h)
INCLUDE_ASM(fldEnvListGetSphereNumber); // void fldEnvListGetSphereNumber(unsigned __int16 *pMajor, unsigned __int16 *pMinor, char weather, unsigned __int8 tm, unsigned __int8 season)
INCLUDE_ASM(fldLocalLookupFlagKey); // __int64 fldLocalLookupFlagKey(const char *name)
INCLUDE_ASM(fldLocalSwapRecord); // unsigned __int16 *fldLocalSwapRecord(struct fldRecord *r)

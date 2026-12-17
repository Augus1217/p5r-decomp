#include "include_asm.h"
#include "app/field/fldFSM.h"

INCLUDE_ASM(fldFSMInit); // void fldFSMInit(fldFSM_t *pFSM, void *pTable, unsigned __int16 count, void *pData)
INCLUDE_ASM(fldFSMSetData); // void fldFSMSetData(fldFSMWork *, __int64)
INCLUDE_ASM(fldFSMSetState); // void fldFSMSetState(fldFSM_t *pFSM, unsigned __int16 state)
INCLUDE_ASM(fldFsmGetState); // __int64 fldFsmGetState(fldFSM_t *a1)
INCLUDE_ASM(fldFsmGetPreState); // __int64 fldFsmGetPreState(fldFSM_t *a1)
INCLUDE_ASM(fldFSMTranslation); // bool fldFSMTranslation(fldFsmCtrl *)
INCLUDE_ASM(fldFSMUpdate); // int fldFSMUpdate(fldFSM_t *pFSM, long double deltaTime)

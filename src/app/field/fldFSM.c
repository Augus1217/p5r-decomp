#include "include_asm.h"
#include "app/field/fldFSM.h"

INCLUDE_ASM(fldFSMInit); // void fldFSMInit(fldFSM_tag *pFSM, void *pTable, unsigned __int16 count, void *pData)
INCLUDE_ASM(fldFSMSetData); // void fldFSMSetData(fldFSMWork_tag *, __int64)
INCLUDE_ASM(fldFSMSetState); // void fldFSMSetState(fldFSM_tag *pFSM, unsigned __int16 state)
INCLUDE_ASM(fldFsmGetState); // __int64 fldFsmGetState(fldFSM_tag *a1)
INCLUDE_ASM(fldFsmGetPreState); // __int64 fldFsmGetPreState(fldFSM_tag *a1)
INCLUDE_ASM(fldFSMTranslation); // bool fldFSMTranslation(fldFsmCtrl_tag *)
INCLUDE_ASM(fldFSMUpdate); // int fldFSMUpdate(fldFSM_tag *pFSM, long double deltaTime)

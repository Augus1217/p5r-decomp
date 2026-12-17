#include "include_asm.h"
#include "app/field/fldFPA.h"

INCLUDE_ASM(fldFPAGetFileName); // void fldFPAGetFileName(char *pFileName, unsigned __int16 major, unsigned __int16 minor)
INCLUDE_ASM(fldFPAHandleCreate); // fldFPAHandle_tag *fldFPAHandleCreate(void *pData)
INCLUDE_ASM(fldFPAHandleDestroy); // void fldFPAHandleDestroy(fldFPAHandle_tag *pHandle)
INCLUDE_ASM(fldFPAHandleClone); // __int64 fldFPAHandleClone(gameDialogBase *pSrc)

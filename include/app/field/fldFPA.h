#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldFPAGetFileName(char *pFileName, u16 major, u16 minor);
fldFPAHandle_t *fldFPAHandleCreate(void *pData);
void fldFPAHandleDestroy(fldFPAHandle_t *pHandle);
#ifdef __cplusplus
s64 fldFPAHandleClone(gameDialogBase *pSrc);
#else
s64 fldFPAHandleClone(void *pSrc);
#endif
#ifdef __cplusplus
}
#endif

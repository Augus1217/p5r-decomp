#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldFPAGetFileName(char *pFileName, u16 major, u16 minor);
fldFPAHandle_tag *fldFPAHandleCreate(void *pData);
void fldFPAHandleDestroy(fldFPAHandle_tag *pHandle);
s64 fldFPAHandleClone(gameDialogBase *pSrc);
#ifdef __cplusplus
}
#endif

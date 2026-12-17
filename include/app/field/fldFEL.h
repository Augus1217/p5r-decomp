#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldFELGetFileName(char *pFileName, u16 major, u16 minor);
fldFELHandle_tag *fldFELHandleCreate(void *pData);
#ifdef __cplusplus
}
#endif

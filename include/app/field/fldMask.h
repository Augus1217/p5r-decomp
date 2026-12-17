#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldMaskFree(fldMaskData_t *pData);
fldMaskData_t *fldMaskClone(fldMaskData_t *pData);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldMaskFree(fldMaskData_tag *pData);
fldMaskData_tag *fldMaskClone(fldMaskData_tag *pData);
#ifdef __cplusplus
}
#endif

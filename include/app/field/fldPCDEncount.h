#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 fldPCDEncountIndexNoneGet(void);
s32 fldPCDIndexNoneGet(void);
s32 fldEnemyGetEncountMode(void);
s32 fldPCDZeroGet(void);
s32 fldPCDItemAttachStub(void);
s32 fldPCDInfoResSetupStub(void);
s32 fldMiscReturnTrue(void);
s32 fldNoop(gfdTask *pTask);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcNpcExistGetValue(s64 a1, s64 a2);
s64 appResrcNpcExistUpdateGlobals(s64 a1);
s32 appResrcTbl365GetBit(s64 a1, s64 a2);
s64 appResrcNpcExistTableOpen(void);
s32 appResrcNpcExistTableRead(void);
s64 appResrcTbl365Open(void);
extern appNpcExistFile appResrcNpcExistFileName HIDDEN;
extern appTbl365File appResrcTbl365FileName HIDDEN;
extern u32 appResrcNpcExistBits[54750] HIDDEN;
extern appStorageDevice_s *appResrcNpcExistPak HIDDEN;
extern appStorageDevice_s *appResrcTbl365Pak HIDDEN;
#ifdef __cplusplus
}
#endif

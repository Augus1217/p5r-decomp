#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void appResrcGetFileName(char *pFileName, u32 type, u32 major, u32 minor);
void appResrcGetFileName2(char *pFileName, u32 type, u32 major, u32 minor, u32 sub);
s64 appResrcIsIdInTable(s64 a1);
s64 appResrcIsIdInRangeSetA(s64 a1);
s64 appResrcIsIdInRangeSetB(s64 a1);
char appResrcCheckExistenceFile(char *pFileName);
#ifdef __cplusplus
}
#endif

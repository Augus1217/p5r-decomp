#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void appResrcGetFileName(char *pFileName, u32 type, u32 major, u32 minor);
void appResrcGetFileName2(char *pFileName, u32 type, u32 major, u32 minor, u32 sub);
s32 appResrcIsIdInTable(u32 id);
s32 appResrcIsIdInRangeSetA(s32 id);
s64 appResrcIsIdInRangeSetB(s64 a1);
char appResrcCheckExistenceFile(char *pFileName);
extern u16 appResrcFileTypeTable[12] HIDDEN;
extern u16 appResrcIdTable[1] HIDDEN;
#ifdef __cplusplus
}
#endif

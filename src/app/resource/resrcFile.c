#include "include_asm.h"
#include "app/resource/resrcFile.h"

INCLUDE_ASM(appResrcGetFileName); // void appResrcGetFileName(char *pFileName, unsigned int type, unsigned int major, unsigned int minor)
INCLUDE_ASM(appResrcGetFileName2); // void appResrcGetFileName2(char *pFileName, unsigned int type, unsigned int major, unsigned int minor, unsigned int sub)
INCLUDE_ASM(appResrcIsIdInTable); // __int64 appResrcIsIdInTable(__int64 a1)
INCLUDE_ASM(appResrcIsIdInRangeSetA); // __int64 appResrcIsIdInRangeSetA(__int64 a1)
INCLUDE_ASM(appResrcIsIdInRangeSetB); // __int64 appResrcIsIdInRangeSetB(__int64 a1)
INCLUDE_ASM(appResrcCheckExistenceFile); // char appResrcCheckExistenceFile(char *pFileName)

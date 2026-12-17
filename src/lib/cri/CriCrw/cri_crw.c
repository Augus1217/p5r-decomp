#include "include_asm.h"
#include "lib/cri/CriCrw/cri_crw.h"

INCLUDE_ASM(criCrw_Strcpy); // char *criCrw_Strcpy(char *, size_t, const char *)
INCLUDE_ASM(criCrw_Strcat); // char *criCrw_Strcat(char *, size_t, const char *)
INCLUDE_ASM(criCrw_Strlen); // int criCrw_Strlen(char *)
INCLUDE_ASM(criCrw_Sprintf); // void criCrw_Sprintf(__int64, __int64, const char *, ...)
INCLUDE_ASM(criCrw_Memcpy); // void *criCrw_Memcpy(void *, size_t, void *, size_t)
INCLUDE_ASM(j_j_memset_got); // void *j_j_memset_got(void *, int, size_t)
INCLUDE_ASM(criMem_Zero); // void *criMem_Zero(void *buf, size_t size)

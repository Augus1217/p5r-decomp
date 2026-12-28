#include "include_asm.h"
#include "lib/cri/CriCrw/cri_crw.h"

INCLUDE_ASM(criCrw_Strcpy);
INCLUDE_ASM(criCrw_Strcat);
INCLUDE_ASM(criCrw_Strlen);
INCLUDE_ASM(criCrw_Sprintf);
INCLUDE_ASM(criCrw_Memcpy);
void *j_j_memset_got(void * p, s32 c, size_t size)
{
    j_memset_got(p, c, size);
}

void *criMem_Zero(void * p, size_t size)
{
    j_memset_got(p, 0, size);
}

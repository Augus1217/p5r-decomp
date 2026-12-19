#include "include_asm.h"
#include "app/unknown/utlMember.h"

#ifdef NON_MATCHING
// 5/7 words differ
s64 utlMemberPtrCall(s64 a0, char **a1, void *a2)
{
    char *pFunc = a1[0];
    s64 adjust = (s64)a1[1];
    char *pThis = (char *)a0 + (adjust >> 1);

    if ((adjust & 1) != 0) {
        pFunc = *(char **)(pFunc + *(s64 *)pThis);
    }
    return ((s64 (*)(char *, void *))pFunc)(pThis, a2);
}

#else
INCLUDE_ASM(utlMemberPtrCall);
#endif

#include "include_asm.h"
#include "app/unknown/utlMember.h"

#ifdef NON_MATCHING
// 5/7 words differ
s64 utlMemberPtrCall(s64 pObj, char **pMemberPtr, void *pArg)
{
    char *pFunc = pMemberPtr[0];
    s64 adjust = (s64)pMemberPtr[1];
    char *pThis = (char *)pObj + (adjust >> 1);

    if ((adjust & 1) != 0) {
        pFunc = *(char **)(pFunc + *(s64 *)pThis);
    }
    return ((s64 (*)(char *, void *))pFunc)(pThis, pArg);
}

#else
INCLUDE_ASM(utlMemberPtrCall);
#endif

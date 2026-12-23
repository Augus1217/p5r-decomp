#include "include_asm.h"
#include "app/kernel/appArg.h"

INCLUDE_ASM(main);
INCLUDE_ASM(appKeyHelpInit);
INCLUDE_ASM(appArgParse);
INCLUDE_ASM(appArgParseString);
INCLUDE_ASM(appArgParseStringPair);
INCLUDE_ASM(appArgParsePlatform);
#ifdef NON_MATCHING
// 5/17 words differ
s64 appArgParseDataBin(s64 a0, void *a1, s32 a2, s64 a3)
{
    char **argv = (char **)a1;
    s32 *pIndex = (s32 *)(a3 + 8);
    s32 count = j_sscanf_got(argv[a2 + 1], "DATA%02d.bin", pIndex);

    if (count != 1)
    {
        *pIndex = 0;
    }
    return count;
}
#else
INCLUDE_ASM(appArgParseDataBin);
#endif

INCLUDE_ASM(appInvokeMainWithHostArgs);

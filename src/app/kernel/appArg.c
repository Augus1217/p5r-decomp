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
s64 appArgParseDataBin(s64 a0, void *pArgv, s32 index, s64 pArgs)
{
    char **argv = (char **)pArgv;
    s32 *pIndex = (s32 *)(pArgs + 8);
    s32 count = j_sscanf_got(argv[index + 1], "DATA%02d.bin", pIndex);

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

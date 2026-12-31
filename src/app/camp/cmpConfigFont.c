#include "include_asm.h"
#include "app/camp/cmpConfigFont.h"

INCLUDE_ASM(cmpConfigTaskDestroy);
s32 cmpConfigIsRunning(void)
{
    return btlNetLoginState.isLoggedIn;
}

#ifdef NON_MATCHING
// 1/8 words differ
s32 cmpConfigGetSequenceValue(void)
{
    return btlNetLoginState.isLoggedIn ? 0 : btlNetLoginState.status;
}

#else
INCLUDE_ASM(cmpConfigGetSequenceValue);
#endif

INCLUDE_ASM(appDisconnectDispTaskStart);
INCLUDE_ASM(cmpConfigTaskUpdate);
INCLUDE_ASM(khFontTestFreeTaskWork);
INCLUDE_ASM(khFontTestResetNewsPaperState);

#include "include_asm.h"
#include "common.h"
#include "app/kernel/initRead.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 14/24 words differ
void callInitRead(void *pData)
{
    void *pWork = gfdMemCalloc(1, 16);
    gfdTaskStartCore(NULL, "InitRead", 0, 0, 0, 0, initReadTaskUpdate, NULL, initReadShutdown, pWork, NULL);
}
#else
INCLUDE_ASM(callInitRead);
#endif

INCLUDE_ASM(checkInitRead);
INCLUDE_ASM(exitInitRead);
INCLUDE_ASM(initReadTaskUpdate);
INCLUDE_ASM(initReadShutdown);
void appSetLangId(s32 langId)
{
    *appLangIdPtr = langId;
}

extern s32 appLangId;

s32 appGetLangId(void)
{
    return appLangId;
}

#ifdef NON_MATCHING
// 3/6 words differ
bool appIsLangIdLatin(void)
{
    return *appLangIdPtr < 6u || *appLangIdPtr == 6;
}
#else
INCLUDE_ASM(appIsLangIdLatin);
#endif

INCLUDE_ASM(appGetLangTableEntry);
INCLUDE_ASM(nnMain);

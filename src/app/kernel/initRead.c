#include "include_asm.h"
#include "common.h"
#include "app/kernel/initRead.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"

#ifdef NON_MATCHING
// 14/24 words differ
void callInitRead(void *pData)
{
    void *pWork = gfdMemCalloc(1, 16);
    gfdTaskStartCore(NULL, "InitRead", 0, 0, 0, 0, initReadTaskUpdate, NULL, initReadShutdown, pWork, NULL);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void callInitRead(void *pData)
{
    void *pWork = gfdMemCalloc(1, 16);

    gfdTaskStartCore(NULL, "InitRead", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))initReadTaskUpdate, NULL, initReadShutdown, pWork, NULL);
}

#else
INCLUDE_ASM(callInitRead);
#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
char checkInitRead(void)
{
    return gfdTaskFindByName("InitRead") != NULL;
}

#else
INCLUDE_ASM(checkInitRead);
#endif

#ifdef NON_MATCHING
// 2/8 words differ
void exitInitRead(void)
{
    gfdTaskKill(gfdTaskFindByName("InitRead"));
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void exitInitRead(void)
{
    gfdTaskKill(gfdTaskFindByName("InitRead"));
}
#else
INCLUDE_ASM(exitInitRead);
#endif

#endif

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
#ifdef NON_MATCHING
// 4/12 words differ
bool appIsLangIdLatin(void)
{
    u32 langId = *appLangIdPtr;
    bool latin = true;

    if (langId >= 6)
    {
        latin = langId == 6;
    }
    return latin;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
bool appIsLangIdLatin(void)
{
    switch (*appLangIdPtr)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        return true;
    case 6:
        return true;
    default:
        return false;
    }
}

#else
INCLUDE_ASM(appIsLangIdLatin);
#endif

#endif

#endif

void *appGetLangTableEntry(s32 langId)
{
    if (langId > 10)
    {
        return NULL;
    }
    return (void *)appLangTable[langId];
}

INCLUDE_ASM(nnMain);

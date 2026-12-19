#include "include_asm.h"
#include "common.h"

INCLUDE_ASM(callInitRead);
INCLUDE_ASM(checkInitRead);
INCLUDE_ASM(exitInitRead);
INCLUDE_ASM(initReadTaskUpdate);
INCLUDE_ASM(initReadShutdown);
INCLUDE_ASM(appSetLangId);

extern s32 appLangId;

s32 appGetLangId(void)
{
    return appLangId;
}

INCLUDE_ASM(appIsLangIdLatin);
INCLUDE_ASM(appGetLangTableEntry);
INCLUDE_ASM(nnMain);

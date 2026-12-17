#include "include_asm.h"
#include "common.h"

INCLUDE_ASM(callInitRead); // void callInitRead(void *pData)
INCLUDE_ASM(checkInitRead); // char checkInitRead()
INCLUDE_ASM(exitInitRead); // void exitInitRead()
INCLUDE_ASM(initReadTaskUpdate); // __int64 initReadTaskUpdate(gfdTask_tag *a1)
INCLUDE_ASM(initReadShutdown); // __int64 initReadShutdown(gfdTask_tag *)
INCLUDE_ASM(appSetLangId); // void appSetLangId(__int64)
extern s32 appLangId;

s32 appGetLangId(void)
{
    return appLangId;
}
INCLUDE_ASM(appIsLangIdLatin); // __int64 appIsLangIdLatin()
INCLUDE_ASM(appGetLangTableEntry); // __int64 appGetLangTableEntry(__int64 a1)
INCLUDE_ASM(nnMain); // __int64 nnMain()

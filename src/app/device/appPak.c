#include "include_asm.h"
#include "app/device/appPak.h"

INCLUDE_ASM(appPakFileGetLoadState);

void gameTitleStubNop()
{
}

s32 cmpPressAnyGetLayout()
{
    return 1;
}

void gameAppUpdateStubA()
{
}

void gameAppUpdateStubB()
{
}

void appPakEmptyStub()
{
}

INCLUDE_ASM(appPakSlotAcquire);
INCLUDE_ASM(appPakSlotTryReserve);
INCLUDE_ASM(appPakFileSlotStart);
INCLUDE_ASM(appPakFileBusyBegin);
INCLUDE_ASM(appPakFileSlotEnd);

void appPakReadNoop()
{
}

INCLUDE_ASM(appPakLoadThreadMain);
INCLUDE_ASM(appPakRequestUpdateLoad);
INCLUDE_ASM(appPakFileListAddEntries);
INCLUDE_ASM(appPakFileListAdd);

void appPakInitNoop()
{
}

s32 appPakIsInstalled()
{
    return 1;
}

void appPakUpdateNoop()
{
}

INCLUDE_ASM(appPakIsDownloading);

void appPakTermNoop()
{
}

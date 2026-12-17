#include "include_asm.h"
#include "app/device/appPak.h"

INCLUDE_ASM(appPakFileGetLoadState); // __int64 appPakFileGetLoadState(char *)
void gameTitleStubNop()
{
}
s64 cmpPressAnyGetLayout()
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
INCLUDE_ASM(appPakSlotAcquire); // __int64 appPakSlotAcquire(int a1, _DWORD *a2, int *a3)
INCLUDE_ASM(appPakSlotTryReserve); // __int64 appPakSlotTryReserve(__int64 a1)
INCLUDE_ASM(appPakFileSlotStart); // __int64 appPakFileSlotStart(__int64 a1)
INCLUDE_ASM(appPakFileBusyBegin); // __int64 appPakFileBusyBegin()
INCLUDE_ASM(appPakFileSlotEnd); // __int64 appPakFileSlotEnd(__int64 a1)
void appPakReadNoop()
{
}
INCLUDE_ASM(appPakLoadThreadMain); // __int64 appPakLoadThreadMain()
INCLUDE_ASM(appPakRequestUpdateLoad); // void appPakRequestUpdateLoad(appPakLoadRequestNode *)
INCLUDE_ASM(appPakFileListAddEntries); // __n128 appPakFileListAddEntries(appPakLoadRequestNode *)
INCLUDE_ASM(appPakFileListAdd); // __int64 appPakFileListAdd(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
void appPakInitNoop()
{
}
s64 appPakIsInstalled()
{
    return 1;
}
void appPakUpdateNoop()
{
}
INCLUDE_ASM(appPakIsDownloading); // __int64 appPakIsDownloading()
void appPakTermNoop()
{
}

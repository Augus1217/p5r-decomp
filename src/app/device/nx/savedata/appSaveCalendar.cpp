#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCalendar.h"

INCLUDE_ASM(_ZN15appSaveCalendar9SetBufferElm);
u64 appSaveCalendar::GetSize()
{
    return 8;
}

INCLUDE_ASM(_ZN15appSaveCalendar5StoreEv);
INCLUDE_ASM(_ZN15appSaveCalendar4LoadEv);
INCLUDE_ASM(_ZN15appSaveCalendar8PostLoadEv);

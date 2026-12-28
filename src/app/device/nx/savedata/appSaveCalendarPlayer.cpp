#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCalendarPlayer.h"

INCLUDE_ASM(_ZN21appSaveCalendarPlayer9SetBufferEPvm);
s64 appSaveCalendarPlayer::GetSize()
{
    return 7;
}

INCLUDE_ASM(_ZN21appSaveCalendarPlayer4SaveEv);
INCLUDE_ASM(_ZN21appSaveCalendarPlayer4LoadEv);
INCLUDE_ASM(_ZN21appSaveCalendarPlayer10SwapEndianEv);

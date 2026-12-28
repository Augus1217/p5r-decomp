#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSlotView.h"

INCLUDE_ASM(_ZN15appSaveSlotView9SetBufferEPvm);
s64 appSaveSlotView::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN15appSaveSlotView8IsLoadedEv);
INCLUDE_ASM(_ZN15appSaveSlotView7IsValidEv);
INCLUDE_ASM(_ZN15appSaveSlotView7ReleaseEv);

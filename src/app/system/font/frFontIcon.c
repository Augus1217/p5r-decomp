#include "include_asm.h"
#include "app/system/font/frFontIcon.h"

INCLUDE_ASM(frFontIconGetItemIconIndex);
#ifdef NON_MATCHING
// 12/14 words differ
char frFontIconCheckItemEquip(s32 a_ItemID)
{
    s32 iconIndex = frFontIconGetItemIconIndex(a_ItemID, 0);

    return (u32)(iconIndex - 15) < 0x13 || (u32)(iconIndex - 65) < 0xB;
}
#else
INCLUDE_ASM(frFontIconCheckItemEquip);
#endif

INCLUDE_ASM(frFontIconGetSkillIconIndex);
INCLUDE_ASM(frFontIconGetIndex);
INCLUDE_ASM(frFontIconGetCode);
INCLUDE_ASM(frFontIconGetTexParam);
INCLUDE_ASM(frFontIconGetSprite);
INCLUDE_ASM(frFontIconGetWidth);
INCLUDE_ASM(frFontIconGetHeight);
INCLUDE_ASM(frFontIconSlot);
INCLUDE_ASM(frFontIconAltSlot);
INCLUDE_ASM(frFontIconReadTaskStart);
INCLUDE_ASM(frFontIconReadTaskUpdate);
INCLUDE_ASM(frFontIconReadTaskShutdown);

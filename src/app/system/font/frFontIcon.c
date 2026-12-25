#include "include_asm.h"
#include "app/system/font/frFontIcon.h"
#include "app/data/datSkill.h"
#include "app/data/datTable.h"

INCLUDE_ASM(frFontIconGetItemIconIndex);
char frFontIconCheckItemEquip(s32 a_ItemID)
{
    s32 iconIndex = frFontIconGetItemIconIndex(a_ItemID, 0);

    return (u32)(iconIndex - 15) < 0x13 || (u32)(iconIndex - 65) < 0xB;
}

#ifdef NON_MATCHING
// 9/32 words differ
s32 frFontIconGetSkillIconIndex(s32 a_SkillID)
{
    if (a_SkillID < 0) {
        return -1;
    }
    if (datSkillGetType(a_SkillID) == 1) {
        return 13;
    }
    u64 attr = (s8)datSkillGetTable(a_SkillID)->attr;
    if (attr <= 20) {
        return FR_FONT_SKILL_ICON_TABLE[attr];
    }
    return 12;
}
#else
INCLUDE_ASM(frFontIconGetSkillIconIndex);
#endif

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

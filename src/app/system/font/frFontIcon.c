#include "include_asm.h"
#include "app/system/font/frFontIcon.h"
#include "app/data/datSkill.h"
#include "app/data/datTable.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(frFontIconGetItemIconIndex);
char frFontIconCheckItemEquip(s32 a_ItemID)
{
    s32 iconIndex = frFontIconGetItemIconIndex(a_ItemID, 0);

    return (u32)(iconIndex - 15) < 0x13 || (u32)(iconIndex - 65) < 0xB;
}

#ifdef NON_MATCHING
// 9/32 words differ
s32 frFontIconGetSkillIconIndex(s32 skillId)
{
    if (skillId < 0) {
        return -1;
    }
    if (datSkillGetType(skillId) == 1) {
        return 13;
    }
    u64 attr = datSkillGetTable(skillId)->attr;
    if (attr <= 20) {
        return FR_FONT_SKILL_ICON_TABLE[attr];
    }
    return 12;
}

#else
#ifdef NON_MATCHING
// 9/32 words differ
s32 frFontIconGetSkillIconIndex(s32 skillId)
{
    if (skillId < 0)
    {
        return -1;
    }
    if (datSkillGetType(skillId) == 1)
    {
        return 13;
    }
    u64 attr = datSkillGetTable(skillId)->attr;
    if (attr > 20)
    {
        return 12;
    }
    return FR_FONT_SKILL_ICON_TABLE[attr];
}

#else
#ifdef NON_MATCHING
// 9/32 words differ
s32 frFontIconGetSkillIconIndex(s32 skillId)
{
    if (skillId < 0) {
        return -1;
    }
    if (datSkillGetType(skillId) == 1) {
        return 13;
    }
    s64 attr = datSkillGetTable(skillId)->attr;
    if ((u64)attr <= 20) {
        return FR_FONT_SKILL_ICON_TABLE[attr];
    }
    return 12;
}

#else
#ifdef NON_MATCHING
// 9/32 words differ
s32 frFontIconGetSkillIconIndex(s32 skillId)
{
    if (skillId < 0)
    {
        return -1;
    }
    if (datSkillGetType(skillId) == 1)
    {
        return 13;
    }
    s64 attr = datSkillGetTable(skillId)->attr;
    if ((u64)attr <= 20)
    {
        return FR_FONT_SKILL_ICON_TABLE[attr];
    }
    return 12;
}

#else
#ifdef NON_MATCHING
// 9/32 words differ
s32 frFontIconGetSkillIconIndex(s32 skillId)
{
    u16 id;
    s8 attr;

    if (skillId < 0)
    {
        return -1;
    }
    id = skillId;
    if (datSkillGetType(skillId) == 1)
    {
        return 13;
    }
    attr = datSkillGetTable(id)->attr;
    if ((u64)attr > 20)
    {
        return 12;
    }
    return FR_FONT_SKILL_ICON_TABLE[attr];
}
#else
INCLUDE_ASM(frFontIconGetSkillIconIndex);
#endif

#endif

#endif

#endif

#endif

s32 frFontIconGetIndex(u16 a_Code)
{
    s32 i;

    for (i = 0; i < 160; i++) {
        if (s_ICON_DATA[i].code_ == a_Code) {
            return i;
        }
    }
    return -1;
}

u16 frFontIconGetCode(s32 a_IconIndex)
{
    if ((u32)a_IconIndex > 159) {
        return 0xFFFF;
    }
    return s_ICON_DATA[a_IconIndex].code_;
}

INCLUDE_ASM(frFontIconGetTexParam);
INCLUDE_ASM(frFontIconGetSprite);
INCLUDE_ASM(frFontIconGetWidth);
INCLUDE_ASM(frFontIconGetHeight);
INCLUDE_ASM(frFontIconSlot);
INCLUDE_ASM(frFontIconAltSlot);
gfdTask *frFontIconReadTaskStart(gfdTask *a_ParentTaskID)
{
    gfdTask *pTask = gfdTaskStartCore(a_ParentTaskID, "FR_FONT_ICON_READ", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))frFontIconReadTaskUpdate, NULL, frFontIconReadTaskShutdown, NULL, NULL);

    if (frFontIconTexture != NULL)
    {
        gfdTextureReleaseInside(frFontIconTexture);
        frFontIconTexture = NULL;
    }
    frFontIconLoaded = false;
    return pTask;
}

INCLUDE_ASM(frFontIconReadTaskUpdate);
void frFontIconReadTaskShutdown()
{
}

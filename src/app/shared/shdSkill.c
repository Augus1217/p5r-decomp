#include "include_asm.h"
#include "app/shared/shdSkill.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(shdSkillNameDraw);
INCLUDE_ASM(shdSkillGetSkill);
INCLUDE_ASM(shdSkillListSetData);
INCLUDE_ASM(shdSkillEffectInit);
INCLUDE_ASM(shdSkillEffectUpdate);
void shdSkillEffectUpdateEnd(shdSkillEffect2 *a0, long double a1)
{
    shdSkillEffectUpdate(a0);
    a0->flags |= 0x20;
}

void shdSkillEffectSetSlot(shdSkillDispWork *a0, s16 a1)
{
    s16 flag;
    if (a0->state == 3) {
        if (a1 > 7) {
            flag = 128;
        } else {
            flag = 64;
            a0->mode = a1;
        }
        a0->flags |= flag;
    }
}

INCLUDE_ASM(shdSkillMenuUpdate);
INCLUDE_ASM(shdSkillTweenUpdate);
INCLUDE_ASM(shdSkillScrollUpdate);
INCLUDE_ASM(shdSkillParticleUpdate);
INCLUDE_ASM(shdSkillEffectStart);
void shdSkillEffectStartEx(shdSkillEffect *a0, s16 a1, s16 a2, s32 a3)
{
    shdSkillEffectStart(a0, a1, a2, a3);
    a0->flags |= 0x20;
}

void shdSkillPersonaSetSlot(shdSkillDispListWork *a0, s16 a1)
{
    s16 flag;
    if (a0->state == 6) {
        if (a1 > 7) {
            flag = 128;
        } else {
            if (a1 < 0) {
                a1 = a0->curIndex;
            }
            flag = 64;
            a0->prevIndex = a1;
        }
        a0->dirtyFlags |= flag;
    }
}

INCLUDE_ASM(shdSkillSelectUpdate);
INCLUDE_ASM(shdSkillListInitDispData);
INCLUDE_ASM(shdPersonaSkillWindowInit);
INCLUDE_ASM(shdPersonaParamPanelAnim);
INCLUDE_ASM(shdSkillListSetSlotEnable);
INCLUDE_ASM(shdSkillListDrawDispDataByMode);
INCLUDE_ASM(shdSkillListDrawDispData);
INCLUDE_ASM(shdSkillIconSpriteDraw);
INCLUDE_ASM(shdSkillDrawIcon);
INCLUDE_ASM(shdSkillDrawQueue);
void shdSkillIconTaskDraw(f64 a0, f64 a1, long double a2, s64 a3, shdSkillIconDraw *a4)
{
    shdSkillDrawIcon(a4->color, a4->skillId, a4->posX, a4->posY, a4->scaleX, a4->scaleY, a4->depth);
    gfdMemFree(a4);
}

INCLUDE_ASM(shdSkillDrawInfoPanel);
INCLUDE_ASM(shdSkillDrawNumber);
INCLUDE_ASM(shdPersonaPanelUpdateCursor);
void shdPersonaSetCheckFlag(shdPersonaCheckFlagHolder *a0, char a1)
{
    a0->flags = a0->flags & 0xFE | a1 & 1;
}

void shdPersonaSetFlag(shdPersonaPanelData *a0, bool a1)
{
    u8 bit = 0;
    if (a1) {
        bit = 2;
    }
    a0->flags = a0->flags & 0xFD | bit;
}

INCLUDE_ASM(shdPersonaPanelGetWork);
INCLUDE_ASM(shdSkillListGetCursorFromSkillID);
s32 shdSkillListGetCount(shdSkillDispEntry *a0)
{
    return (u16)a0->skillId;
}

INCLUDE_ASM(shdSkillListSkillInsert);
INCLUDE_ASM(shdPersonaSkillListSetSkillId);
INCLUDE_ASM(shdPersonaPanelWorkReplaceSkill);
INCLUDE_ASM(shdSkillSwapSlotId);
s32 shdSkillListGetNextCount(shdSkillNextList *a0)
{
    return (u16)a0->num;
}

s32 shdSkillListGetTopCount(shdSkillTopList *a0)
{
    return (u16)a0->num;
}

INCLUDE_ASM(shdSkillListTopNextSkillDelete);
INCLUDE_ASM(shdPersonaSkillShuffleSelect);
INCLUDE_ASM(shdPersonaSkillEffectSetParam);
INCLUDE_ASM(shdPersonaSkillEffectUpdate);
INCLUDE_ASM(shdSkillPanelFrameDraw);
INCLUDE_ASM(shdSkillListDrawCursorGlow);
INCLUDE_ASM(shdSkillListDrawNumber);

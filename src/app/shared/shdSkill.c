#include "include_asm.h"
#include "app/shared/shdSkill.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(shdSkillNameDraw);
INCLUDE_ASM(shdSkillGetSkill);
INCLUDE_ASM(shdSkillListSetData);
INCLUDE_ASM(shdSkillEffectInit);
INCLUDE_ASM(shdSkillEffectUpdate);
void shdSkillEffectUpdateEnd(shdSkillEffect2 *pEffect, long double a1)
{
    shdSkillEffectUpdate(pEffect);
    pEffect->flags |= 0x20;
}

void shdSkillEffectSetSlot(shdSkillDispWork *pWork, s16 slot)
{
    s16 flag;
    if (pWork->state == 3) {
        if (slot > 7) {
            flag = 128;
        } else {
            flag = 64;
            pWork->mode = slot;
        }
        pWork->flags |= flag;
    }
}

INCLUDE_ASM(shdSkillMenuUpdate);
INCLUDE_ASM(shdSkillTweenUpdate);
INCLUDE_ASM(shdSkillScrollUpdate);
INCLUDE_ASM(shdSkillParticleUpdate);
INCLUDE_ASM(shdSkillEffectStart);
void shdSkillEffectStartEx(shdSkillEffect *pEffect, s16 a1, s16 a2, s32 a3)
{
    shdSkillEffectStart(pEffect, a1, a2, a3);
    pEffect->flags |= 0x20;
}

void shdSkillPersonaSetSlot(shdSkillDispListWork *pWork, s16 slot)
{
    s16 flag;
    if (pWork->state == 6) {
        if (slot > 7) {
            flag = 128;
        } else {
            if (slot < 0) {
                slot = pWork->curIndex;
            }
            flag = 64;
            pWork->prevIndex = slot;
        }
        pWork->dirtyFlags |= flag;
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
void shdSkillIconTaskDraw(f64 a0, f64 a1, long double a2, s64 a3, shdSkillIconDraw *pIcon)
{
    shdSkillDrawIcon(pIcon->color, pIcon->skillId, pIcon->posX, pIcon->posY, pIcon->scaleX, pIcon->scaleY, pIcon->depth);
    gfdMemFree(pIcon);
}

INCLUDE_ASM(shdSkillDrawInfoPanel);
INCLUDE_ASM(shdSkillDrawNumber);
INCLUDE_ASM(shdPersonaPanelUpdateCursor);
void shdPersonaSetCheckFlag(shdPersonaCheckFlagHolder *pHolder, char bCheck)
{
    pHolder->flags = pHolder->flags & 0xFE | bCheck & 1;
}

void shdPersonaSetFlag(shdPersonaPanelData *pPanel, bool bEnable)
{
    u8 bit = 0;
    if (bEnable) {
        bit = 2;
    }
    pPanel->flags = pPanel->flags & 0xFD | bit;
}

INCLUDE_ASM(shdPersonaPanelGetWork);
INCLUDE_ASM(shdSkillListGetCursorFromSkillID);
s32 shdSkillListGetCount(shdSkillDispEntry *pEntry)
{
    return (u16)pEntry->skillId;
}

INCLUDE_ASM(shdSkillListSkillInsert);
INCLUDE_ASM(shdPersonaSkillListSetSkillId);
INCLUDE_ASM(shdPersonaPanelWorkReplaceSkill);
INCLUDE_ASM(shdSkillSwapSlotId);
s32 shdSkillListGetNextCount(shdSkillNextList *pList)
{
    return (u16)pList->num;
}

s32 shdSkillListGetTopCount(shdSkillTopList *pList)
{
    return (u16)pList->num;
}

INCLUDE_ASM(shdSkillListTopNextSkillDelete);
INCLUDE_ASM(shdPersonaSkillShuffleSelect);
INCLUDE_ASM(shdPersonaSkillEffectSetParam);
INCLUDE_ASM(shdPersonaSkillEffectUpdate);
INCLUDE_ASM(shdSkillPanelFrameDraw);
INCLUDE_ASM(shdSkillListDrawCursorGlow);
INCLUDE_ASM(shdSkillListDrawNumber);

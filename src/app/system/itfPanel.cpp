#include "include_asm.h"
#include "app/system/itfPanel.h"

INCLUDE_ASM(itfPanelMapItemPose);
INCLUDE_ASM(itfSelectParticleTaskStart);
INCLUDE_ASM(itfSelectParticleTaskUpdate);
INCLUDE_ASM(itfTaskFinish);
s32 itfPanelMapGetEnabled()
{
    return 1;
}

void itfPanelMapRequestOpen(itfPanelMapRef *a0)
{
    *(u16 *)a0->pRefData->unk0 |= 2;
}

bool itfPanelMapRefCheckOverflow(itfPanelMapRef *a0)
{
    return a0->pRefData->state > 4;
}

#ifdef NON_MATCHING
// 11/29 words differ
void itfPanelMapSetSelectIndex(itfPanelMapRef *a0, s32 a1, s32 a2)
{
    itfPanelMapWork *pWork = (itfPanelMapWork *)a0->pRefData;
    pWork->unk14 = a1;
    s32 oldIndex = pWork->poseRow;
    if (oldIndex != a2)
    {
        s32 last = pWork->cursorIndex - 1;
        s32 diff = a2 - oldIndex;
        s32 dir;
        if (diff == last)
        {
            dir = 3;
        }
        else if (diff + last == 0)
        {
            dir = 4;
        }
        else if (diff > 0)
        {
            dir = 1;
        }
        else if (diff < 0)
        {
            dir = 2;
        }
        else
        {
            goto skip;
        }
        pWork->moveStep = dir;
skip:
        pWork->animTarget = 3.0f;
        pWork->animValue = 0.0f;
        pWork->poseRow = a2;
    }
}
#else
INCLUDE_ASM(itfPanelMapSetSelectIndex);
#endif

INCLUDE_ASM(itfPanelMapRefSetFrame);
INCLUDE_ASM(itfPanelMapRefSetSelect);
void itfPanelMapRequestClose(itfPanelMapRef *a0)
{
    *(u16 *)a0->pRefData->unk0 |= 4;
}

INCLUDE_ASM(itfPanelMapSelectTaskAbsent);
INCLUDE_ASM(itfPanelMapSetSelectNo);
INCLUDE_ASM(itfMsgProgWindowCreate);
void *itfPanelMapGetPersonaStatusSlot(void *a1)
{
    return (u8 *)a1 + 88;
}

INCLUDE_ASM(itfPanelMapGetTaskContextSlot);
INCLUDE_ASM(itfPanelMapObjectSetupInput);
INCLUDE_ASM(itfPanelMapViewUpdateButtons);
INCLUDE_ASM(_ZN13itfItemSelectD1Ev);
INCLUDE_ASM(_ZN13itfItemSelect6DeleteEv);
INCLUDE_ASM(_ZN13itfItemSelect11GetTypeInfoEv);

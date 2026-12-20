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

INCLUDE_ASM(itfPanelMapRequestOpen);
bool itfPanelMapRefCheckOverflow(itfPanelMapRef *a0)
{
    return a0->pRefData->state > 4;
}

INCLUDE_ASM(itfPanelMapSetSelectIndex);
INCLUDE_ASM(itfPanelMapRefSetFrame);
INCLUDE_ASM(itfPanelMapRefSetSelect);
INCLUDE_ASM(itfPanelMapRequestClose);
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

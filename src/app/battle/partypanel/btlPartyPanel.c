#include "include_asm.h"
#include "app/battle/partypanel/btlPartyPanel.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(btlPartyPanelCreate);
INCLUDE_ASM(btlPartyPanelInitJitter);
INCLUDE_ASM(UpdateTask);
INCLUDE_ASM(btlPartyPanelDraw);
INCLUDE_ASM(btlPartyPanelDestroyTask);
INCLUDE_ASM(btlPartyPanelCreateTask);
INCLUDE_ASM(btlPartyPanelRelease);
INCLUDE_ASM(btlCharaGaugeAdd);
INCLUDE_ASM(btlCharaGaugeRemove);
INCLUDE_ASM(btlCharaGaugeChange);
INCLUDE_ASM(btlGaugeSlotStart);
INCLUDE_ASM(btlGaugeAnimate);
INCLUDE_ASM(btlGaugeEndTurn);
void btlPanelSetActive(btlState *pState, bool bActive)
{
    btlPartyPanelWork *pPanel = (btlPartyPanelWork *)pState->pData;

    if (bActive && !pPanel->unk9)
    {
        pPanel->unk2c = 0;
        btlPartyPanelInitJitter(pPanel);
    }
    pPanel->unk9 = bActive;
}

s64 btlPanelIsActive(btlPanelQueryArg *pArg)
{
    return pArg->pState->isActive;
}

INCLUDE_ASM(btlPanelSetPos);
s64 btlResultGetValue(btlResultQueryArg *pArg)
{
    btlCampRootResultData *pResultData = pArg->pResultData;

    if (pResultData != NULL) {
        return pResultData->pResult;
    }
    return 0;
}

void btlStateSetLimit(btlState *pState, s32 limit)
{
    pState->pData->param = limit;
}

void btlFlagSetBit(btlFlagSetArg *pArg, bool value)
{
    pArg->pState->isSet = value & 1;
}

INCLUDE_ASM(btlSlotReset);
INCLUDE_ASM(btlSlotsRandomize);
INCLUDE_ASM(btlGaugeSlotReset);
INCLUDE_ASM(btlSlotSetFlag);
INCLUDE_ASM(btlFlagsClear);
INCLUDE_ASM(btlPanelSetStyle);
void btlResetBlockInit(btlResetInitArg *pInit)
{
    btlResetBlock *pBlock = pInit->pBlock;

    gfdDevMemSetZero(&pBlock->unk0[3376], 24);
    pBlock->bDirty = 1;
    pBlock->state = 1;
}

void btlStateReset(btlState *pState)
{
    btlStateData *pData = pState->pData;

    pData->state = 0;
    gfdDevMemSetZero(pData[1].workBuf, 0x18);
}

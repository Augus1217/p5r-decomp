#include "include_asm.h"
#include "app/battle/partypanel/btlParty.h"
#include "app/kernel/fldInput.h"

void btlGuiInputDisable(btlGuiInput *a0)
{
    if (a0->inputEnabled) {
        fldInputHandleEnable((fldInputHandle *)a0->inputHandle);
    }
}

void btlGuiInputEnable(btlGuiInput *a0)
{
    if (a0->inputEnabled) {
        fldInputHandleDisable((fldInputHandle *)a0->inputHandle);
    }
}

INCLUDE_ASM(btlGaugePanelFlush);
INCLUDE_ASM(btlPanelInputDisable);
INCLUDE_ASM(btlPanelInputEnable);
INCLUDE_ASM(_ZN14btlTalkMessage7GetNameEv);
INCLUDE_ASM(btlPartyGaugeStart);
INCLUDE_ASM(btlPartyGaugeUpdate);
INCLUDE_ASM(btlPartyGaugeTaskEnd);
INCLUDE_ASM(btlGetCharaGaugeValue);
INCLUDE_ASM(btlGetCharaGaugeMax);
INCLUDE_ASM(btlGaugeStep);

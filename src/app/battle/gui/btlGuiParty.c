#include "include_asm.h"
#include "app/battle/gui/btlGuiParty.h"

INCLUDE_ASM(btlGuiPartyPanelDraw); // __int64 btlGuiPartyPanelDraw(__int64, btlGuiPartyPanel *)
INCLUDE_ASM(btlGuiPartyPanelFrameDraw); // void btlGuiPartyPanelFrameDraw(btlGuiPartyPanelState *, int, unsigned __int8)
INCLUDE_ASM(btlBadStatusGetColor); // void btlBadStatusGetColor(__int64, int *)
INCLUDE_ASM(datGetCharaGaugeRatio); // float datGetCharaGaugeRatio(datCharaGaugeState *state, __int64 slot)
INCLUDE_ASM(btlGuiPartyMemberDraw); // btlGuiPartyMemberPanel *btlGuiPartyMemberDraw(btlGuiPartyMemberPanel *result, unsigned int a2)
INCLUDE_ASM(btlGuiPartySlotGetPos); // void btlGuiPartySlotGetPos(btlGuiPartyPanelState *, unsigned __int16, unsigned int, float *, float *)

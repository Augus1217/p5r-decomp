#include "include_asm.h"
#include "app/battle/gui/btlGuiParty.h"

INCLUDE_ASM(btlGuiPartyPanelDraw); // __int64 btlGuiPartyPanelDraw(__int64, btlGuiPartyPanel_tag *)
INCLUDE_ASM(btlGuiPartyPanelFrameDraw); // void btlGuiPartyPanelFrameDraw(btlGuiPartyPanelState_tag *, int, unsigned __int8)
INCLUDE_ASM(btlBadStatusGetColor); // void btlBadStatusGetColor(__int64, int *)
INCLUDE_ASM(datGetCharaGaugeRatio); // float datGetCharaGaugeRatio(datCharaGaugeState_tag *state, __int64 slot)
INCLUDE_ASM(btlGuiPartyMemberDraw); // btlGuiPartyMemberPanel_tag *btlGuiPartyMemberDraw(btlGuiPartyMemberPanel_tag *result, unsigned int a2)
INCLUDE_ASM(btlGuiPartySlotGetPos); // void btlGuiPartySlotGetPos(btlGuiPartyPanelState_tag *, unsigned __int16, unsigned int, float *, float *)

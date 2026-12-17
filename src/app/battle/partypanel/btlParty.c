#include "include_asm.h"
#include "app/battle/partypanel/btlParty.h"

INCLUDE_ASM(btlGuiInputDisable); // void btlGuiInputDisable(btlGuiInput_tag *)
INCLUDE_ASM(btlGuiInputEnable); // void btlGuiInputEnable(btlGuiInput_tag *)
INCLUDE_ASM(btlGaugePanelFlush); // __int64 btlGaugePanelFlush(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(btlPanelInputDisable); // __int64 btlPanelInputDisable(__int64 a1, __int64 a2)
INCLUDE_ASM(btlPanelInputEnable); // __int64 btlPanelInputEnable(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN14btlTalkMessage7GetNameEv); // const char *btlTalkMessage::GetName(btlTalkMessage *this)
INCLUDE_ASM(btlPartyGaugeStart); // __int64 btlPartyGaugeStart(gfdTask_tag *a1)
INCLUDE_ASM(btlPartyGaugeUpdate); // __int64 btlPartyGaugeUpdate(gfdTask_tag *a1, long double a2)
INCLUDE_ASM(btlPartyGaugeTaskEnd); // __int64 btlPartyGaugeTaskEnd(gfdTask_tag *)
INCLUDE_ASM(btlGetCharaGaugeValue); // __int64 btlGetCharaGaugeValue(btlGaugeList_tag *, __int64)
INCLUDE_ASM(btlGetCharaGaugeMax); // __int64 btlGetCharaGaugeMax(btlGaugeList_tag *, __int64)
INCLUDE_ASM(btlGaugeStep); // __int64 btlGaugeStep(btlPartyGauge_tag *, btlGaugeValue_tag *, datUnit_tag *, long double)

#include "include_asm.h"
#include "app/battle/partypanel/btlParty.h"

INCLUDE_ASM(btlGuiInputDisable); // void btlGuiInputDisable(btlGuiInput *)
INCLUDE_ASM(btlGuiInputEnable); // void btlGuiInputEnable(btlGuiInput *)
INCLUDE_ASM(btlGaugePanelFlush); // __int64 btlGaugePanelFlush(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(btlPanelInputDisable); // __int64 btlPanelInputDisable(__int64 a1, __int64 a2)
INCLUDE_ASM(btlPanelInputEnable); // __int64 btlPanelInputEnable(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN14btlTalkMessage7GetNameEv); // const char *btlTalkMessage::GetName(btlTalkMessage *this)
INCLUDE_ASM(btlPartyGaugeStart); // __int64 btlPartyGaugeStart(gfdTask *a1)
INCLUDE_ASM(btlPartyGaugeUpdate); // __int64 btlPartyGaugeUpdate(gfdTask *a1, long double a2)
INCLUDE_ASM(btlPartyGaugeTaskEnd); // __int64 btlPartyGaugeTaskEnd(gfdTask *)
INCLUDE_ASM(btlGetCharaGaugeValue); // __int64 btlGetCharaGaugeValue(btlGaugeList *, __int64)
INCLUDE_ASM(btlGetCharaGaugeMax); // __int64 btlGetCharaGaugeMax(btlGaugeList *, __int64)
INCLUDE_ASM(btlGaugeStep); // __int64 btlGaugeStep(btlPartyGauge *, btlGaugeValue *, datUnit *, long double)

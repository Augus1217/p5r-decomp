#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlOrder.h"
#include "app/field/fldMisc.h"

extern "C" {
u32 btlGuiGetNoisyNameMask(datUnit *pUnit, s32 bIsPersona);
void btlPackageSyncRenderCamera(s64 a0, btl::Package *a1);
utlListNodeWork_s *btlSoundPlayerSetBgmAsync(btlSoundPlayer *a0, s32 a1, s32 a2, long double a3);
utlListNodeWork_s *btlGuiFreeMatching(btlGuiListOwner *a0);
void btlGuiSystemCallType11(btlGuiApplyOwner *a0, s64 a1);
s64 btlGuiSystemEnableType11(btl::Gui *a1);
bool btlGuiIsIdle(btlGuiIdleOwner *a0);
u32 btlGetCommandPanelColor(s32 index);
}

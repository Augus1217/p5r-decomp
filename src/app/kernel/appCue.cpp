#include "include_asm.h"
#include "app/kernel/appCue.h"
#include "app/utility/utlFrame.h"

INCLUDE_ASM(_ZN12gameNotifier7OnResetEv);
INCLUDE_ASM(_ZN12gameNotifier6NotifyEv);
INCLUDE_ASM(datGlobalGameDataCreate);
INCLUDE_ASM(datGlobalGameDataDestroy);
INCLUDE_ASM(appCueTableInit);
INCLUDE_ASM(appCueTableUpdateFlags);
INCLUDE_ASM(appCueTableApplyCue);
INCLUDE_ASM(datCollectionFlagUpdate);
INCLUDE_ASM(datCollectionFlagUpdateByName);
INCLUDE_ASM(subCheckMessageStart);
INCLUDE_ASM(subCheckMessageUpdate);
INCLUDE_ASM(gameFreeWorkDataAndClear);
INCLUDE_ASM(subAudienceIsActive);
INCLUDE_ASM(subAudienceIsReady);

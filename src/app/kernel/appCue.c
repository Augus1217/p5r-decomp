#include "include_asm.h"
#include "app/kernel/appCue.h"

INCLUDE_ASM(_ZN12gameNotifier7OnResetEv); // void gameNotifier::OnReset(gameNotifier *this)
INCLUDE_ASM(_ZN12gameNotifier6NotifyEv); // __int64 gameNotifier::Notify(gameNotifier *this)
INCLUDE_ASM(datGlobalGameDataCreate); // __int64 datGlobalGameDataCreate()
INCLUDE_ASM(datGlobalGameDataDestroy); // __int64 datGlobalGameDataDestroy()
INCLUDE_ASM(appCueTableInit); // __int64 appCueTableInit()
INCLUDE_ASM(appCueTableUpdateFlags); // __int64 appCueTableUpdateFlags(appResrcHold_tag *)
INCLUDE_ASM(appCueTableApplyCue); // __int64 appCueTableApplyCue(appResrcHold_tag *, __int64 a2, __int64 a3)
INCLUDE_ASM(datCollectionFlagUpdate); // void datCollectionFlagUpdate(fldCrowdUnitPartList_tag *, int)
INCLUDE_ASM(datCollectionFlagUpdateByName); // void datCollectionFlagUpdateByName(__int64 a1, __int64 a2)
INCLUDE_ASM(subCheckMessageStart); // _DWORD *subCheckMessageStart(gfdTask_tag *)
INCLUDE_ASM(subCheckMessageUpdate); // __int64 subCheckMessageUpdate(gfdTask_tag *)
INCLUDE_ASM(gameFreeWorkDataAndClear); // __int64 gameFreeWorkDataAndClear(gfdTask_tag *)
INCLUDE_ASM(subAudienceIsActive); // __int64 subAudienceIsActive()
INCLUDE_ASM(subAudienceIsReady); // __int64 subAudienceIsReady()

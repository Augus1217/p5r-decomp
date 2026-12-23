#include "include_asm.h"
#include "app/data/datUnitFlutter.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldMission_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(datUnitMissionAcceUpdate);
INCLUDE_ASM(fldSlotLayoutApply);
INCLUDE_ASM(fldQuestEntryBuild);
INCLUDE_ASM(datUnitSetSeenFlags);
INCLUDE_ASM(datUnitNop);
INCLUDE_ASM(fldPanelClearWantedPntWork);
INCLUDE_ASM(fldFlutterInit);
INCLUDE_ASM(appFldPanelGeomAnimTaskStart);
INCLUDE_ASM(fldFlutterUpdate);
INCLUDE_ASM(fldTaskFreeWork_0);
INCLUDE_ASM(fldGetTableEntry);
INCLUDE_ASM(fldDummySetValue);

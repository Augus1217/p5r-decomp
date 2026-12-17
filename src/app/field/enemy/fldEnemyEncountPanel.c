#include "include_asm.h"
#include "app/field/enemy/fldEnemyEncountPanel.h"

INCLUDE_ASM(fldEnemyEncountCheckReady); // __int64 fldEnemyEncountCheckReady()
INCLUDE_ASM(fldFlagPanelSetValue); // void fldFlagPanelSetValue(fldFlagPanel_tag *, __int16)
INCLUDE_ASM(fldEnemyEncountSetCapture); // void fldEnemyEncountSetCapture(fldEnemyCaptureLink_tag *)
INCLUDE_ASM(fldStepPanelIsPast); // bool fldStepPanelIsPast(fldStepPanel_tag *)
INCLUDE_ASM(fldEnemyEncountUpdateCapture); // void fldEnemyEncountUpdateCapture(fldEnemyCaptureLink_tag *)
INCLUDE_ASM(fldStepPanelSetState); // void fldStepPanelSetState(fldStepPanel_tag *)
INCLUDE_ASM(fldEnemyEncountCheckNoPanel); // __int64 fldEnemyEncountCheckNoPanel()
INCLUDE_ASM(fldCameraParamRelease); // gfdNode_tag *fldCameraParamRelease(fldCameraParam_tag *)
INCLUDE_ASM(fldMeshTaskUpdateRelease); // __int64 fldMeshTaskUpdateRelease(gfdTask_tag *a1)
INCLUDE_ASM(fldLmapRender); // __int64 fldLmapRender(__int64, fldLmapDrawWork_tag *)

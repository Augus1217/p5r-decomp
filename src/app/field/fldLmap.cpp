#include "include_asm.h"
#include "app/field/fldLmap.h"

void fldLmapNoOp(void)
{
}

INCLUDE_ASM(fldLmapStageDataReleaseRefs);
INCLUDE_ASM(fldLmapInputSetupOpenNewSpot);
INCLUDE_ASM(evtTaskSetupInputSwitches);
INCLUDE_ASM(fldLmapInputSetupDragArea);
INCLUDE_ASM(fldLmapInputSetupArrows);
INCLUDE_ASM(fldPanelLmapStationMarkerUpdate);
INCLUDE_ASM(fldPanelLmapMarkerGroupUpdate);
INCLUDE_ASM(fldLmapStart);
INCLUDE_ASM(fldLmapUpdate);
INCLUDE_ASM(fldLmapRequestFree);
INCLUDE_ASM(fldLmapStartWithParam);
INCLUDE_ASM(fldLmapTaskStart);
INCLUDE_ASM(fldLmapCheckAllFlagsSet);
INCLUDE_ASM(j_fldLmapTaskStart);
INCLUDE_ASM(fldLmapTaskStartLocked);
INCLUDE_ASM(fldLmapStartWithFlag);
INCLUDE_ASM(fldLmapGetTask);
INCLUDE_ASM(fldLmapIsFadeDone);
INCLUDE_ASM(fldLmapEnd);
INCLUDE_ASM(fldLmapGetEndState);
INCLUDE_ASM(fldLmapSetPos);
INCLUDE_ASM(fldLmapGetRouteValue);
INCLUDE_ASM(fldLmapIsBusy);
INCLUDE_ASM(fldLmapSetHold);
INCLUDE_ASM(fldLmapIsInputOpen);
INCLUDE_ASM(fldLmapSetRequest);
INCLUDE_ASM(fldLmapReset);
INCLUDE_ASM(fldLmapSpotInit);
INCLUDE_ASM(fldPanelLmapClearFlag);
INCLUDE_ASM(fldLmapGetSelectId);
INCLUDE_ASM(fldLmapCheckSpotTrophy);
INCLUDE_ASM(_ZN7fldProcD1Ev);
INCLUDE_ASM(fldGameClassDelete);
INCLUDE_ASM(fldPanelMapGetLmapData);
INCLUDE_ASM(fldPanelMapLmapLoad);
INCLUDE_ASM(fldLmapLoadStep);
INCLUDE_ASM(fldLmapSpotScaleReset);
INCLUDE_ASM(fldLmapSpotLinkUpdate);
INCLUDE_ASM(fldLmapOpenSpotUpdate);
INCLUDE_ASM(fldLmapPosOffsetUpdate);
INCLUDE_ASM(fldLmapPosScaleUpdate);
INCLUDE_ASM(fldLmapRoadmapTweenUpdateAll);
INCLUDE_ASM(fldLmapIconUpdate);
INCLUDE_ASM(fldLmapParticleUpdate);
INCLUDE_ASM(fldLmapRouteUpdate);
INCLUDE_ASM(fldLmapCameraTargetSet);
INCLUDE_ASM(fldLmapCameraUpdate);
INCLUDE_ASM(fldLmapArrowPulseUpdate);
INCLUDE_ASM(fldPanelLmapDraw);
INCLUDE_ASM(fldLmapIconDraw);

void fldLmapFtdSetupLine(void)
{
}

INCLUDE_ASM(fldLmapFtdSetupStation);
INCLUDE_ASM(fldLmapFtdSetupFare);

void fldLmapFtdSetupCorpName(void)
{
}

INCLUDE_ASM(fldLmapLineInit);
INCLUDE_ASM(fldLmapViewSet);
INCLUDE_ASM(fldLmapRotationMatrixBuild);
INCLUDE_ASM(fldCameraMatrixMultiplyDstLast);
INCLUDE_ASM(fldLmapStickScrollUpdate);
INCLUDE_ASM(fldLmapScrollTargetSet);
INCLUDE_ASM(fldPanelRoadmapTweenUpdate);
INCLUDE_ASM(fldPanelMapTextureSet);
INCLUDE_ASM(fldLmapSpotSetMode);

#include "include_asm.h"
#include "app/field/fldStage.h"

INCLUDE_ASM(fldStageGetWorkSize); // __int64 fldStageGetWorkSize()
INCLUDE_ASM(fldWipeTimewarpLoad); // gfdNode_tag *fldWipeTimewarpLoad(fldWipeTimewarp_tag *, long double)
INCLUDE_ASM(fldStageIsPrepared); // __int64 fldStageIsPrepared(fldStagePrep_tag *)
INCLUDE_ASM(fldStageInit); // __int64 fldStageInit(fldStage_tag *)
INCLUDE_ASM(fldStageSetup); // void fldStageSetup(fldStageSetup_tag *, float)
INCLUDE_ASM(fldStageStart); // __int64 fldStageStart(fldStageStart_tag *, float)
INCLUDE_ASM(fldStageIsDone); // bool fldStageIsDone(fldStageDone_tag *)
INCLUDE_ASM(fldStageUpdate); // _QWORD *fldStageUpdate(fldStageRun_tag *, char, float)
INCLUDE_ASM(fldFadeDraw_0); // void fldFadeDraw_0(__int64, fldFadeDrawFlipParam_tag *, long double)
INCLUDE_ASM(fldStageRelease); // gfdNode_tag *fldStageRelease(fldStageRes_tag *)
INCLUDE_ASM(fldMeshNodeRelease); // gfdNode_tag *fldMeshNodeRelease(fldMeshNode_tag *)
INCLUDE_ASM(fldStageIsPlaying); // bool fldStageIsPlaying(fldStagePlay_tag *)

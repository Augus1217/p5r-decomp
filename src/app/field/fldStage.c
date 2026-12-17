#include "include_asm.h"
#include "app/field/fldStage.h"

INCLUDE_ASM(fldStageGetWorkSize); // __int64 fldStageGetWorkSize()
INCLUDE_ASM(fldWipeTimewarpLoad); // gfdNode *fldWipeTimewarpLoad(fldWipeTimewarp *, long double)
INCLUDE_ASM(fldStageIsPrepared); // __int64 fldStageIsPrepared(fldStagePrep *)
INCLUDE_ASM(fldStageInit); // __int64 fldStageInit(fldStage *)
INCLUDE_ASM(fldStageSetup); // void fldStageSetup(fldStageSetup_t *, float)
INCLUDE_ASM(fldStageStart); // __int64 fldStageStart(fldStageStart_t *, float)
INCLUDE_ASM(fldStageIsDone); // bool fldStageIsDone(fldStageDone *)
INCLUDE_ASM(fldStageUpdate); // _QWORD *fldStageUpdate(fldStageRun *, char, float)
INCLUDE_ASM(fldFadeDraw_0); // void fldFadeDraw_0(__int64, fldFadeDrawFlipParam *, long double)
INCLUDE_ASM(fldStageRelease); // gfdNode *fldStageRelease(fldStageRes *)
INCLUDE_ASM(fldMeshNodeRelease); // gfdNode *fldMeshNodeRelease(fldMeshNode *)
INCLUDE_ASM(fldStageIsPlaying); // bool fldStageIsPlaying(fldStagePlay *)

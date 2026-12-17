#include "include_asm.h"
#include "target/core/src/graphics/gfdMorph.h"

INCLUDE_ASM(gfdMorphControllerRelease); // void gfdMorphControllerRelease(gfdMorphController *pMorphCtrl)
INCLUDE_ASM(gfdMorphControllerClone); // gfdMorphController *gfdMorphControllerClone(gfdMorphController *pSrc)
INCLUDE_ASM(gfdMorphControllerStreamRead); // void *gfdMorphControllerStreamRead(gfdStream *pStream)
INCLUDE_ASM(gfdMorphControllerStreamWrite); // int gfdMorphControllerStreamWrite(gfdStream *pStream, gfdMorphWeightStream *)
INCLUDE_ASM(gfdMorphTargetRelease); // __int64 gfdMorphTargetRelease(gfdMorphTarget *)
INCLUDE_ASM(gfdMorphTargetSetInitialShape); // __int64 gfdMorphTargetSetInitialShape(gfdMorphTarget *, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(gfdMorphTargetStreamRead); // gfdMorphTarget *gfdMorphTargetStreamRead(gfdStream *)
INCLUDE_ASM(gfdMorphTargetStreamWrite); // __int64 gfdMorphTargetStreamWrite(gfdStream *, gfdMorphTarget *)
INCLUDE_ASM(gfdMorphTargetAddRef); // __int64 gfdMorphTargetAddRef(gfdMorphTarget *)

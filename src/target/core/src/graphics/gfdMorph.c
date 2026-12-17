#include "include_asm.h"
#include "target/core/src/graphics/gfdMorph.h"

INCLUDE_ASM(gfdMorphControllerRelease); // void gfdMorphControllerRelease(gfdMorphController_tag *pMorphCtrl)
INCLUDE_ASM(gfdMorphControllerClone); // gfdMorphController_tag *gfdMorphControllerClone(gfdMorphController_tag *pSrc)
INCLUDE_ASM(gfdMorphControllerStreamRead); // void *gfdMorphControllerStreamRead(gfdStream_tag *pStream)
INCLUDE_ASM(gfdMorphControllerStreamWrite); // int gfdMorphControllerStreamWrite(gfdStream_tag *pStream, gfdMorphWeightStream_tag *)
INCLUDE_ASM(gfdMorphTargetRelease); // __int64 gfdMorphTargetRelease(gfdMorphTarget_tag *)
INCLUDE_ASM(gfdMorphTargetSetInitialShape); // __int64 gfdMorphTargetSetInitialShape(gfdMorphTarget_tag *, _QWORD, _QWORD, _QWORD)
INCLUDE_ASM(gfdMorphTargetStreamRead); // gfdMorphTarget_tag *gfdMorphTargetStreamRead(gfdStream_tag *)
INCLUDE_ASM(gfdMorphTargetStreamWrite); // __int64 gfdMorphTargetStreamWrite(gfdStream_tag *, gfdMorphTarget_tag *)
INCLUDE_ASM(gfdMorphTargetAddRef); // __int64 gfdMorphTargetAddRef(gfdMorphTarget_tag *)

#include "include_asm.h"
#include "target/core/src/kernel/gfdKey.h"

INCLUDE_ASM(gfdKeyMOTIONStreamRead); // void gfdKeyMOTIONStreamRead(gfdStream_tag *pStream, gfdKeyMotionEntry_tag *)
INCLUDE_ASM(gfdKeyMOTIONStreamWrite); // int gfdKeyMOTIONStreamWrite(gfdStream_tag *pStream, gfdKeyMotionEntry_tag *)
INCLUDE_ASM(gfdGetFloatMaxAlt); // double gfdGetFloatMaxAlt()
INCLUDE_ASM(gfdHalfQuatSlerp); // void gfdHalfQuatSlerp(gfdHalfVec_tag *, gfdPoseHalf_tag *, gfdPoseHalf_tag *, float)
INCLUDE_ASM(gfdHalfPosRotSlerp); // float gfdHalfPosRotSlerp(float *a1, gfdHalfTransform_tag *a2, gfdHalfTransform_tag *a3, float a4)
INCLUDE_ASM(gfdHalfVecExpand); // unsigned int *gfdHalfVecExpand(gfdFloatVec_tag *, gfdPoseHalf_tag *)

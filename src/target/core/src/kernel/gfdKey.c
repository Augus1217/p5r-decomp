#include "include_asm.h"
#include "target/core/src/kernel/gfdKey.h"

INCLUDE_ASM(gfdKeyMOTIONStreamRead); // void gfdKeyMOTIONStreamRead(gfdStream *pStream, gfdKeyMotionEntry *)
INCLUDE_ASM(gfdKeyMOTIONStreamWrite); // int gfdKeyMOTIONStreamWrite(gfdStream *pStream, gfdKeyMotionEntry *)
INCLUDE_ASM(gfdGetFloatMaxAlt); // double gfdGetFloatMaxAlt()
INCLUDE_ASM(gfdHalfQuatSlerp); // void gfdHalfQuatSlerp(gfdHalfVec *, gfdPoseHalf *, gfdPoseHalf *, float)
INCLUDE_ASM(gfdHalfPosRotSlerp); // float gfdHalfPosRotSlerp(float *a1, gfdHalfTransform *a2, gfdHalfTransform *a3, float a4)
INCLUDE_ASM(gfdHalfVecExpand); // unsigned int *gfdHalfVecExpand(gfdFloatVec *, gfdPoseHalf *)

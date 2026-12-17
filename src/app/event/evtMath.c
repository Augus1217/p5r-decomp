#include "include_asm.h"
#include "app/event/evtMath.h"

INCLUDE_ASM(evtMathGetCublicBezierCurveLength); // float evtMathGetCublicBezierCurveLength(gfdCommonVec3 *a_pS, gfdCommonVec3 *a_p1, gfdCommonVec3 *a_p2, gfdCommonVec3 *a_pE, unsigned int a_DivideNum)
INCLUDE_ASM(evtMathBuildRelayPath); // __int64 evtMathBuildRelayPath(evtMathRelayPath *, int, float *, float *, float *, float *)
INCLUDE_ASM(evtMathGetRelayPointPos); // __int64 evtMathGetRelayPointPos(evtMathVec3 *, void *, int, float)
INCLUDE_ASM(evtMathGetRotateYawDeg); // char evtMathGetRotateYawDeg(float *a_pRotYawDeg, _VmathVector3 *a_pPos0, _VmathVector3 *a_pPos1)
INCLUDE_ASM(evtMathMatrix3GetEulerZYX); // void evtMathMatrix3GetEulerZYX(float *a_pX, float *a_pY, float *a_pZ, VmathMatrix3 *a_pRotationMatrix)
INCLUDE_ASM(evtMathGetYawPitch); // void evtMathGetYawPitch(float *, float *, evtMathYawPitchSource *)
INCLUDE_ASM(evtMathNormalizeAngleDeg); // float evtMathNormalizeAngleDeg(float a1)

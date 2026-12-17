#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationEffector.h"

INCLUDE_ASM(gfdAnimEffectorCreate); // gfdAnimEffector *gfdAnimEffectorCreate()
INCLUDE_ASM(gfdAnimEffectorRelease); // void gfdAnimEffectorRelease(gfdAnimEffector *pAnimEffector)
INCLUDE_ASM(gfdAnimEffectorSetEffect); // void gfdAnimEffectorSetEffect(gfdAnimEffector *pAnimEffector, unsigned int track, gfdAnimationEffect *pAnimEffect)
INCLUDE_ASM(gfdAnimEffectorDetachLoopEffect); // void gfdAnimEffectorDetachLoopEffect(gfdAnimEffector *pAnimEffector, unsigned int track)
INCLUDE_ASM(gfdAnimEffectorRemoveEffect); // void gfdAnimEffectorRemoveEffect(gfdAnimEffector *pAnimEffector, gfdAnimEffectorEffect *pEffect)
INCLUDE_ASM(gfdAnimEffectorDetachAllEffect); // void gfdAnimEffectorDetachAllEffect(gfdAnimEffector *pAnimEffector, unsigned int track)
INCLUDE_ASM(gfdAnimEffectorStartNeck); // gfdAnimEffector *gfdAnimEffectorStartNeck(gfdAnimEffector *)
INCLUDE_ASM(gfdAnimEffectorSetAnimationNeck); // gfdAnimEffector *gfdAnimEffectorSetAnimationNeck(gfdAnimEffector *)
INCLUDE_ASM(gfdAnimEffectorStopNeck); // gfdAnimEffector *gfdAnimEffectorStopNeck(gfdAnimEffector *)
INCLUDE_ASM(gfdAnimEffectorUpdateNeck); // void gfdAnimEffectorUpdateNeck(gfdAnimEffector *pAnimEffector, float deltaTime)
INCLUDE_ASM(gfdAnimEffectorMakeNeckInterpolator); // char gfdAnimEffectorMakeNeckInterpolator(gfdAnimInterpolator *pAnimInterp, gfdAnimEffector *pAnimEffector, unsigned int slot, long double up_down, long double left_right)

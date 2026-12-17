#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationEffector.h"

INCLUDE_ASM(gfdAnimEffectorCreate); // gfdAnimEffector_tag *gfdAnimEffectorCreate()
INCLUDE_ASM(gfdAnimEffectorRelease); // void gfdAnimEffectorRelease(gfdAnimEffector_tag *pAnimEffector)
INCLUDE_ASM(gfdAnimEffectorSetEffect); // void gfdAnimEffectorSetEffect(gfdAnimEffector_tag *pAnimEffector, unsigned int track, gfdAnimationEffect_tag *pAnimEffect)
INCLUDE_ASM(gfdAnimEffectorDetachLoopEffect); // void gfdAnimEffectorDetachLoopEffect(gfdAnimEffector_tag *pAnimEffector, unsigned int track)
INCLUDE_ASM(gfdAnimEffectorRemoveEffect); // void gfdAnimEffectorRemoveEffect(gfdAnimEffector_tag *pAnimEffector, gfdAnimEffectorEffect_tag *pEffect)
INCLUDE_ASM(gfdAnimEffectorDetachAllEffect); // void gfdAnimEffectorDetachAllEffect(gfdAnimEffector_tag *pAnimEffector, unsigned int track)
INCLUDE_ASM(gfdAnimEffectorStartNeck); // gfdAnimEffector_tag *gfdAnimEffectorStartNeck(gfdAnimEffector_tag *)
INCLUDE_ASM(gfdAnimEffectorSetAnimationNeck); // gfdAnimEffector_tag *gfdAnimEffectorSetAnimationNeck(gfdAnimEffector_tag *)
INCLUDE_ASM(gfdAnimEffectorStopNeck); // gfdAnimEffector_tag *gfdAnimEffectorStopNeck(gfdAnimEffector_tag *)
INCLUDE_ASM(gfdAnimEffectorUpdateNeck); // void gfdAnimEffectorUpdateNeck(gfdAnimEffector_tag *pAnimEffector, float deltaTime)
INCLUDE_ASM(gfdAnimEffectorMakeNeckInterpolator); // char gfdAnimEffectorMakeNeckInterpolator(gfdAnimInterpolator_tag *pAnimInterp, gfdAnimEffector_tag *pAnimEffector, unsigned int slot, long double up_down, long double left_right)

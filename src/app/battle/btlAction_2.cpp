#include "include_asm.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN3btl6Action5SetAIEN3gfw12SmartPointerINS_2AIEEE);
INCLUDE_ASM(btlSmartPointerAssignAI);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_5SceneEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_6CameraEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4UnitEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl9AnimationEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_6EffectEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl6ActionEED0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ActionEEEE9RemovePosERPv);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5debug4DataEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl6action11Participate3BEDEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5Skill8TimelineEED0Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event8CutsceneEED0Ev);
INCLUDE_ASM(_ZN3btl6action11Participate2AIEPNS_7PackageE);
INCLUDE_ASM(_ZN16btlActionPersona13IsUnitFlagSetEi);
INCLUDE_ASM(_ZN16btlActionPersona16GetUnitTranslateEv);
INCLUDE_ASM(_ZN3btl6action11Participate14AISelectActionEPNS_7PackageE);
INCLUDE_ASM(btlActionChooseAiSkill);
INCLUDE_ASM(btlActionGetEnemyTablePair);
INCLUDE_ASM(_ZN3btl6action11Participate11AttackSkillEPNS_7PackageE);
INCLUDE_ASM(btlParticipateSetupAttackCamera);
INCLUDE_ASM(btlParticipateUpdateSkillCamera);
INCLUDE_ASM(btlParticipateSetupEnemyAttackCamera);
INCLUDE_ASM(btlActionSetAttackCamera);
INCLUDE_ASM(btlActionCheckAttackTarget);
INCLUDE_ASM(_ZN16btlActionPersona18IsUnitAnimationEndEv);
INCLUDE_ASM(btlActionPlayAttackSkillHit);
INCLUDE_ASM(btlActionUpdateAttackSkillHit);
INCLUDE_ASM(_ZN16btlActionPersona27GetUnitAnimationCurrentTimeEv);
INCLUDE_ASM(btlActionSetupAttackSkillCamera);
INCLUDE_ASM(btlActionApplySkillResult);
INCLUDE_ASM(btlActionSetActorCulled);
INCLUDE_ASM(btlAttackPlayEffect);
INCLUDE_ASM(btlParticipatePlaySkillEffect);
INCLUDE_ASM(btlActionUpdateGunSelect);
INCLUDE_ASM(_ZN3btl6action11Participate16ConcertedPursuitEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate19ConcertedPursuitGunEPNS_7PackageE);
INCLUDE_ASM(btlActionRunPackageEvent);
INCLUDE_ASM(_ZN3btl6action11Participate18ConcertedBadStatusEPNS_7PackageE);
INCLUDE_ASM(btlParticipatePersonaCutinRun);
INCLUDE_ASM(_ZN17btlGuiWarningListD1Ev);
INCLUDE_ASM(btlParticipateChantSkillRun);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_7TextureEED1Ev);
#ifdef NON_MATCHING
// 44/44 words differ
void btlMatrix4Multiply(f32 *a1, _VmathMatrix4 *a2, f32 *a3)
{
    f32 b0 = a3[0];
    f32 b1 = a3[1];
    f32 b2 = a3[2];
    f32 b3 = a3[3];
    f32 x0 = a2->col0.x;
    f32 y0 = a2->col0.y;
    f32 z0 = a2->col0.z;
    f32 w0 = a2->col0.w;
    f32 x1 = a2->col1.x;
    f32 y1 = a2->col1.y;
    f32 z1 = a2->col1.z;
    f32 w1 = a2->col1.w;
    f32 x2 = a2->col2.x;
    f32 y2 = a2->col2.y;
    f32 z2 = a2->col2.z;
    f32 w2 = a2->col2.w;
    f32 x3 = a2->col3.x;
    f32 y3 = a2->col3.y;
    f32 z3 = a2->col3.z;
    f32 w3 = a2->col3.w;
    f32 r0 = x0 * b0 + x1 * b1 + x2 * b2 + x3 * b3;
    f32 r1 = b0 * y0 + b1 * y1 + b2 * y2 + b3 * y3;
    f32 r2 = b0 * z0 + b1 * z1 + b2 * z2 + b3 * z3;
    f32 r3 = b0 * w0 + b1 * w1 + b2 * w2 + b3 * w3;
    f32 c0 = a3[4];
    f32 c1 = a3[5];
    f32 c2 = a3[6];
    f32 c3 = a3[7];
    f32 r4 = x0 * c0 + x1 * c1 + x2 * c2 + x3 * c3;
    f32 r5 = y0 * c0 + y1 * c1 + y2 * c2 + y3 * c3;
    f32 r6 = z0 * c0 + z1 * c1 + z2 * c2 + z3 * c3;
    f32 r7 = w0 * c0 + w1 * c1 + w2 * c2 + w3 * c3;
    f32 d0 = a3[8];
    f32 d1 = a3[9];
    f32 d2 = a3[10];
    f32 d3 = a3[11];
    f32 r8 = x0 * d0 + x1 * d1 + x2 * d2 + x3 * d3;
    f32 r9 = y0 * d0 + y1 * d1 + y2 * d2 + y3 * d3;
    f32 r10 = z0 * d0 + z1 * d1 + z2 * d2 + z3 * d3;
    f32 r11 = w0 * d0 + w1 * d1 + w2 * d2 + w3 * d3;
    f32 e0 = a3[12];
    f32 e1 = a3[13];
    f32 e2 = a3[14];
    f32 e3 = a3[15];
    f32 r12 = x0 * e0 + x1 * e1 + x2 * e2 + x3 * e3;
    f32 r13 = y0 * e0 + y1 * e1 + y2 * e2 + y3 * e3;
    f32 r14 = z0 * e0 + z1 * e1 + z2 * e2 + z3 * e3;
    f32 r15 = w0 * e0 + w1 * e1 + w2 * e2 + w3 * e3;
    a1[0] = r0;
    a1[1] = r1;
    a1[4] = r4;
    a1[5] = r5;
    a1[6] = r6;
    a1[7] = r7;
    a1[8] = r8;
    a1[9] = r9;
    a1[10] = r10;
    a1[11] = r11;
    a1[2] = r2;
    a1[3] = r3;
    a1[12] = r12;
    a1[13] = r13;
    a1[14] = r14;
    a1[15] = r15;
}

#else
INCLUDE_ASM(btlMatrix4Multiply);
#endif

INCLUDE_ASM(btlParticipateAttackSkillRun);
INCLUDE_ASM(btlTemptationCutsceneStart);
INCLUDE_ASM(_ZN17btlGuiWarningListD0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerINS_6EffectEEEE7NewItemEv);
INCLUDE_ASM(_ZN17btlGuiWarningList10DeleteListEP21btlGuiWarningNode_tag);
INCLUDE_ASM(btlAiRunCorrespondList);
INCLUDE_ASM(btlSmartPointerAssignCamera);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_7TextureEED0Ev);
INCLUDE_ASM(btlActionCheckHitArea);
INCLUDE_ASM(_ZN3btl6action11Participate15ChantSkillBeginEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate13ChantSkillEndEPNS_7PackageE);
INCLUDE_ASM(_ZN16btlActionPersona19IsUnitAnimationLoopEv);
INCLUDE_ASM(_ZN3btl6action11Participate12PrepareSkillEPNS_7PackageE);
INCLUDE_ASM(btlParticipateWaitTimelineReady);
INCLUDE_ASM(btlActionCalcAiScore);
INCLUDE_ASM(btlActionApplyDamage);

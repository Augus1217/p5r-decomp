#pragma once

#include "types.h"
#include "forward.h"

struct btlEventCutsceneParam_tag
{
    u8 unk0[672];
    s64 playMode;
    u8 unk2a8[16];
    s32 frameIndex;
    u8 unk2bc[2016];
    s32 unka9c;
    u8 unkaa0[44];
    s32 unkacc;
    u8 unkad0[2704];
    s64 unk1560;
};
SIZE_ASSERT(btlEventCutsceneParam_tag, 5480);
OFFSET_ASSERT(btlEventCutsceneParam_tag, unk0, 0);
OFFSET_ASSERT(btlEventCutsceneParam_tag, playMode, 672);
OFFSET_ASSERT(btlEventCutsceneParam_tag, unk2a8, 680);
OFFSET_ASSERT(btlEventCutsceneParam_tag, frameIndex, 696);
OFFSET_ASSERT(btlEventCutsceneParam_tag, unk2bc, 700);
OFFSET_ASSERT(btlEventCutsceneParam_tag, unka9c, 2716);
OFFSET_ASSERT(btlEventCutsceneParam_tag, unkaa0, 2720);
OFFSET_ASSERT(btlEventCutsceneParam_tag, unkacc, 2764);
OFFSET_ASSERT(btlEventCutsceneParam_tag, unkad0, 2768);
OFFSET_ASSERT(btlEventCutsceneParam_tag, unk1560, 5472);

struct datSkillAttackContext_tag
{
    u8 unk0[672];
    s64 ctxState;
    u8 unk2a8[16];
    s32 ctxMode;
    u8 unk2bc[700];
    s64 pUnit;
};
SIZE_ASSERT(datSkillAttackContext_tag, 1408);
OFFSET_ASSERT(datSkillAttackContext_tag, unk0, 0);
OFFSET_ASSERT(datSkillAttackContext_tag, ctxState, 672);
OFFSET_ASSERT(datSkillAttackContext_tag, unk2a8, 680);
OFFSET_ASSERT(datSkillAttackContext_tag, ctxMode, 696);
OFFSET_ASSERT(datSkillAttackContext_tag, unk2bc, 700);
OFFSET_ASSERT(datSkillAttackContext_tag, pUnit, 1400);

struct datSkillAttackTarget_tag
{
    u8 unk0[28800];
    s32 targetCount;
    u8 unk7084[4];
};
SIZE_ASSERT(datSkillAttackTarget_tag, 28808);
OFFSET_ASSERT(datSkillAttackTarget_tag, unk0, 0);
OFFSET_ASSERT(datSkillAttackTarget_tag, targetCount, 28800);
OFFSET_ASSERT(datSkillAttackTarget_tag, unk7084, 28804);

struct datSkillConditionFlags_tag
{
    u8 condBits;
    u8 unk1[27];
    f32 spRatio;
};
SIZE_ASSERT(datSkillConditionFlags_tag, 32);
OFFSET_ASSERT(datSkillConditionFlags_tag, condBits, 0);
OFFSET_ASSERT(datSkillConditionFlags_tag, unk1, 1);
OFFSET_ASSERT(datSkillConditionFlags_tag, spRatio, 28);

union datSkillEfficacy_tag_0_u
{
    u8 b[672];
    s32 d[168];
};
SIZE_ASSERT(datSkillEfficacy_tag_0_u, 672);
OFFSET_ASSERT(datSkillEfficacy_tag_0_u, b, 0);
OFFSET_ASSERT(datSkillEfficacy_tag_0_u, d, 0);

struct datSkillEfficacy_tag
{
    datSkillEfficacy_tag_0_u list;
    s32 flags;
    s16 hit;
    s16 damage;
    s16 count;
    u8 more;
    u8 unk2ab[1];
    s32 drainHp;
    s32 drainSp;
    s16 endureID;
    u8 program;
    u8 unk2b7[1];
    s32 supportFlags;
};
SIZE_ASSERT(datSkillEfficacy_tag, 700);
OFFSET_ASSERT(datSkillEfficacy_tag, list, 0);
OFFSET_ASSERT(datSkillEfficacy_tag, flags, 672);
OFFSET_ASSERT(datSkillEfficacy_tag, hit, 676);
OFFSET_ASSERT(datSkillEfficacy_tag, damage, 678);
OFFSET_ASSERT(datSkillEfficacy_tag, count, 680);
OFFSET_ASSERT(datSkillEfficacy_tag, more, 682);
OFFSET_ASSERT(datSkillEfficacy_tag, unk2ab, 683);
OFFSET_ASSERT(datSkillEfficacy_tag, drainHp, 684);
OFFSET_ASSERT(datSkillEfficacy_tag, drainSp, 688);
OFFSET_ASSERT(datSkillEfficacy_tag, endureID, 692);
OFFSET_ASSERT(datSkillEfficacy_tag, program, 694);
OFFSET_ASSERT(datSkillEfficacy_tag, unk2b7, 695);
OFFSET_ASSERT(datSkillEfficacy_tag, supportFlags, 696);

struct datSkillConfiguration_tag
{
    datSkillEfficacy_tag efficacy;
    datSkillEfficacy_tag reflection;
    void *pUnit;
    u8 unk580[32];
};
SIZE_ASSERT(datSkillConfiguration_tag, 1440);
OFFSET_ASSERT(datSkillConfiguration_tag, efficacy, 0);
OFFSET_ASSERT(datSkillConfiguration_tag, reflection, 700);
OFFSET_ASSERT(datSkillConfiguration_tag, pUnit, 1400);
OFFSET_ASSERT(datSkillConfiguration_tag, unk580, 1408);

struct datSkillMatchCondition_tag
{
    u8 unk0[4];
    s32 reqId;
    s32 reqValue;
    s32 reqMin;
    s32 reqMax;
    s32 reqFlags;
    s32 reqKind;
    u8 unk1c[8];
    s32 reqExtra;
};
SIZE_ASSERT(datSkillMatchCondition_tag, 40);
OFFSET_ASSERT(datSkillMatchCondition_tag, unk0, 0);
OFFSET_ASSERT(datSkillMatchCondition_tag, reqId, 4);
OFFSET_ASSERT(datSkillMatchCondition_tag, reqValue, 8);
OFFSET_ASSERT(datSkillMatchCondition_tag, reqMin, 12);
OFFSET_ASSERT(datSkillMatchCondition_tag, reqMax, 16);
OFFSET_ASSERT(datSkillMatchCondition_tag, reqFlags, 20);
OFFSET_ASSERT(datSkillMatchCondition_tag, reqKind, 24);
OFFSET_ASSERT(datSkillMatchCondition_tag, unk1c, 28);
OFFSET_ASSERT(datSkillMatchCondition_tag, reqExtra, 36);

struct datSkillMultipleConfiguration_tag
{
    datSkillConfiguration_tag targets[20];
    s32 count;
    u8 unk7084[4];
};
SIZE_ASSERT(datSkillMultipleConfiguration_tag, 28808);
OFFSET_ASSERT(datSkillMultipleConfiguration_tag, targets, 0);
OFFSET_ASSERT(datSkillMultipleConfiguration_tag, count, 28800);
OFFSET_ASSERT(datSkillMultipleConfiguration_tag, unk7084, 28804);

#ifdef __cplusplus
extern "C" {
#endif
void datSkillClearConfiguration(datSkillConfiguration_tag *pConfiguration);
void datSkillClearEfficacy(btlEventCutsceneParam_tag *a0);
void datSkillClearMultipleConfiguration(datSkillMultipleConfiguration_tag *pConfiguration);
char datSkillIsValid(datSkillEfficacy_tag *pEfficacy);
u32 datSkillCheckSupportEffectiveness(datUnit_tag *pUnit, u32 support);
s64 datSkillCalcEfficacyMultiple(datSkillAttackContext_tag *a0, datSkillAttackTarget_tag *a1, u32 a3, u32 a4, datSkillConditionFlags_tag *a5);
char datSkillIsNormalAttack(u32 skillID);
s64 datSkillCanApplyBad(s64 a0, datUnit_tag *a1, datUnit_tag *a2, u32 a3, u32 a4, u32 a5);
char datSkillIsDrain(u16 skillID, u8 type);
u32 datSkillCheckEffectiveness(datUnit_tag *pTarget, datSkillEfficacy_tag *pEfficacy, char full);
char datSkillAffect(datUnit_tag *pTarget, datSkillEfficacy_tag *pEfficacy, u32 index);
s64 datSkillHasConditionFlagA(s64 skillId);
s64 datSkillHasConditionFlagB(s64 skillId);
s64 datSkillIsExtraEffectGroup(s64 skillId);
s64 datSkillHasSupport(s64 skillId);
bool datSkillHasNoCondition(u16 skillId);
s64 datSkillIsHealing(s64 a1, s64 a1_);
char datSkillIsDamage(u32 skillID, u8 type);
char datSkillIsFixDamage(u16 skillID, u8 type);
bool datSkillIsBadStatus(u16 skillId);
char datSkillIsCanUseCamp(u32 skillID);
char datSkillIsPhysical(datUnit_tag *pUnit, u32 skillID);
u32 datSkillGetDamageStat(u16 skillId);
u8 datSkillGetType(u32 skillID);
u8 datSkillGetTargetType(u32 skillID);
u8 datSkillGetTargetArea(u32 skillID);
u8 datSkillGetTargetRule(u32 skillID);
bool datSkillIsSupport(u16 skillId);
s64 datUnitCanReceiveTechnical(datUnit_tag *a0, u64 a1);
bool datSkillMatchArg(datSkillMatchCondition_tag *a0, u16 a1);
u32 *datUnitFindTechnicalAilment(datUnit_tag *a1, u32 a1_);
#ifdef __cplusplus
}
#endif

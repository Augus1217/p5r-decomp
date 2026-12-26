#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1568.
typedef struct btlEventCutsceneParam_tag
{
    u8 unk0[672]; ///< 0x0
    s64 playMode; ///< 0x2A0
    u8 unk2a8[16]; ///< 0x2A8
    s32 frameIndex; ///< 0x2B8
    u8 unk2bc[2016]; ///< 0x2BC
    s32 unka9c; ///< 0xA9C
    u8 unkaa0[44]; ///< 0xAA0
    s32 unkacc; ///< 0xACC
    u8 unkad0[2704]; ///< 0xAD0
    s64 unk1560; ///< 0x1560
} btlEventCutsceneParam;
SIZE_ASSERT(btlEventCutsceneParam, 5480);
OFFSET_ASSERT(btlEventCutsceneParam, unk0, 0);
OFFSET_ASSERT(btlEventCutsceneParam, playMode, 672);
OFFSET_ASSERT(btlEventCutsceneParam, unk2a8, 680);
OFFSET_ASSERT(btlEventCutsceneParam, frameIndex, 696);
OFFSET_ASSERT(btlEventCutsceneParam, unk2bc, 700);
OFFSET_ASSERT(btlEventCutsceneParam, unka9c, 2716);
OFFSET_ASSERT(btlEventCutsceneParam, unkaa0, 2720);
OFFSET_ASSERT(btlEventCutsceneParam, unkacc, 2764);
OFFSET_ASSERT(btlEventCutsceneParam, unkad0, 2768);
OFFSET_ASSERT(btlEventCutsceneParam, unk1560, 5472);

/// Size 0x580.
typedef struct datSkillAttackContext_tag
{
    u8 unk0[672]; ///< 0x0
    s64 ctxState; ///< 0x2A0
    u8 unk2a8[16]; ///< 0x2A8
    s32 ctxMode; ///< 0x2B8
    u8 unk2bc[700]; ///< 0x2BC
    s64 pUnit; ///< 0x578
} datSkillAttackContext;
SIZE_ASSERT(datSkillAttackContext, 1408);
OFFSET_ASSERT(datSkillAttackContext, unk0, 0);
OFFSET_ASSERT(datSkillAttackContext, ctxState, 672);
OFFSET_ASSERT(datSkillAttackContext, unk2a8, 680);
OFFSET_ASSERT(datSkillAttackContext, ctxMode, 696);
OFFSET_ASSERT(datSkillAttackContext, unk2bc, 700);
OFFSET_ASSERT(datSkillAttackContext, pUnit, 1400);

/// Size 0x7088.
typedef struct datSkillAttackTarget_tag
{
    u8 unk0[28800]; ///< 0x0
    s32 targetCount; ///< 0x7080
    u8 unk7084[4]; ///< 0x7084
} datSkillAttackTarget;
SIZE_ASSERT(datSkillAttackTarget, 28808);
OFFSET_ASSERT(datSkillAttackTarget, unk0, 0);
OFFSET_ASSERT(datSkillAttackTarget, targetCount, 28800);
OFFSET_ASSERT(datSkillAttackTarget, unk7084, 28804);

/// Size 0x20.
typedef struct datSkillConditionFlags_tag
{
    u8 condBits; ///< 0x0
    s8 condFlag; ///< 0x1
    u8 unk2[2]; ///< 0x2
    f32 dmgScale; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 hitScale; ///< 0xC
    f32 critScale; ///< 0x10
    s32 bonusAdd; ///< 0x14
    f32 minHp; ///< 0x18
    f32 spRatio; ///< 0x1C
} datSkillConditionFlags;
SIZE_ASSERT(datSkillConditionFlags, 32);
OFFSET_ASSERT(datSkillConditionFlags, condBits, 0);
OFFSET_ASSERT(datSkillConditionFlags, condFlag, 1);
OFFSET_ASSERT(datSkillConditionFlags, unk2, 2);
OFFSET_ASSERT(datSkillConditionFlags, dmgScale, 4);
OFFSET_ASSERT(datSkillConditionFlags, unk8, 8);
OFFSET_ASSERT(datSkillConditionFlags, hitScale, 12);
OFFSET_ASSERT(datSkillConditionFlags, critScale, 16);
OFFSET_ASSERT(datSkillConditionFlags, bonusAdd, 20);
OFFSET_ASSERT(datSkillConditionFlags, minHp, 24);
OFFSET_ASSERT(datSkillConditionFlags, spRatio, 28);

/// Size 0x2A0.
union datSkillEfficacy_tag_0_u
{
    u8 b[672]; ///< 0x0
    s32 d[168]; ///< 0x0
};
SIZE_ASSERT(datSkillEfficacy_tag_0_u, 672);
OFFSET_ASSERT(datSkillEfficacy_tag_0_u, b, 0);
OFFSET_ASSERT(datSkillEfficacy_tag_0_u, d, 0);

/// Size 0x2BC.
typedef struct datSkillEfficacy_tag
{
    datSkillEfficacy_tag_0_u list; ///< 0x0
    s32 flags; ///< 0x2A0
    s16 hit; ///< 0x2A4
    s16 damage; ///< 0x2A6
    s16 count; ///< 0x2A8
    u8 more; ///< 0x2AA
    u8 unk2ab[1]; ///< 0x2AB
    s32 drainHp; ///< 0x2AC
    s32 drainSp; ///< 0x2B0
    s16 endureID; ///< 0x2B4
    u8 program; ///< 0x2B6
    u8 unk2b7[1]; ///< 0x2B7
    s32 supportFlags; ///< 0x2B8
} datSkillEfficacy;
SIZE_ASSERT(datSkillEfficacy, 700);
OFFSET_ASSERT(datSkillEfficacy, list, 0);
OFFSET_ASSERT(datSkillEfficacy, flags, 672);
OFFSET_ASSERT(datSkillEfficacy, hit, 676);
OFFSET_ASSERT(datSkillEfficacy, damage, 678);
OFFSET_ASSERT(datSkillEfficacy, count, 680);
OFFSET_ASSERT(datSkillEfficacy, more, 682);
OFFSET_ASSERT(datSkillEfficacy, unk2ab, 683);
OFFSET_ASSERT(datSkillEfficacy, drainHp, 684);
OFFSET_ASSERT(datSkillEfficacy, drainSp, 688);
OFFSET_ASSERT(datSkillEfficacy, endureID, 692);
OFFSET_ASSERT(datSkillEfficacy, program, 694);
OFFSET_ASSERT(datSkillEfficacy, unk2b7, 695);
OFFSET_ASSERT(datSkillEfficacy, supportFlags, 696);

/// Size 0x5A0.
typedef struct datSkillConfiguration_tag
{
    datSkillEfficacy efficacy; ///< 0x0
    datSkillEfficacy reflection; ///< 0x2BC
    void *pUnit; ///< 0x578
    u8 unk580[8]; ///< 0x580
    f32 targetScale; ///< 0x588
    u8 unk58c[8]; ///< 0x58C
    s32 targetPoint; ///< 0x594
    u8 unk598[8]; ///< 0x598
} datSkillConfiguration;
SIZE_ASSERT(datSkillConfiguration, 1440);
OFFSET_ASSERT(datSkillConfiguration, efficacy, 0);
OFFSET_ASSERT(datSkillConfiguration, reflection, 700);
OFFSET_ASSERT(datSkillConfiguration, pUnit, 1400);
OFFSET_ASSERT(datSkillConfiguration, unk580, 1408);
OFFSET_ASSERT(datSkillConfiguration, targetScale, 1416);
OFFSET_ASSERT(datSkillConfiguration, unk58c, 1420);
OFFSET_ASSERT(datSkillConfiguration, targetPoint, 1428);
OFFSET_ASSERT(datSkillConfiguration, unk598, 1432);

/// Size 0x28.
typedef struct datSkillMatchCondition_tag
{
    u8 unk0[4]; ///< 0x0
    s32 reqId; ///< 0x4
    s32 reqValue; ///< 0x8
    s32 reqMin; ///< 0xC
    s32 reqMax; ///< 0x10
    s32 reqFlags; ///< 0x14
    s32 reqKind; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 reqExtra; ///< 0x24
} datSkillMatchCondition;
SIZE_ASSERT(datSkillMatchCondition, 40);
OFFSET_ASSERT(datSkillMatchCondition, unk0, 0);
OFFSET_ASSERT(datSkillMatchCondition, reqId, 4);
OFFSET_ASSERT(datSkillMatchCondition, reqValue, 8);
OFFSET_ASSERT(datSkillMatchCondition, reqMin, 12);
OFFSET_ASSERT(datSkillMatchCondition, reqMax, 16);
OFFSET_ASSERT(datSkillMatchCondition, reqFlags, 20);
OFFSET_ASSERT(datSkillMatchCondition, reqKind, 24);
OFFSET_ASSERT(datSkillMatchCondition, unk1c, 28);
OFFSET_ASSERT(datSkillMatchCondition, reqExtra, 36);

/// Size 0x7088.
typedef struct datSkillMultipleConfiguration_tag
{
    datSkillConfiguration targets[20]; ///< 0x0
    s32 count; ///< 0x7080
    u8 unk7084[4]; ///< 0x7084
} datSkillMultipleConfiguration;
SIZE_ASSERT(datSkillMultipleConfiguration, 28808);
OFFSET_ASSERT(datSkillMultipleConfiguration, targets, 0);
OFFSET_ASSERT(datSkillMultipleConfiguration, count, 28800);
OFFSET_ASSERT(datSkillMultipleConfiguration, unk7084, 28804);

#ifdef __cplusplus
extern "C" {
#endif
void datSkillClearConfiguration(datSkillConfiguration *pConfiguration);
void datSkillClearEfficacy(btlEventCutsceneParam *pBtlEventCutsceneParam);
void datSkillClearMultipleConfiguration(datSkillMultipleConfiguration *pConfiguration);
char datSkillIsValid(datSkillEfficacy *pEfficacy);
u32 datSkillCheckSupportEffectiveness(datUnit *pUnit, u32 support);
s64 datSkillCalcEfficacyMultiple(datSkillAttackContext *a0, datSkillAttackTarget *a1, u32 a3, u32 a4, datSkillConditionFlags *a5);
char datSkillIsNormalAttack(u32 skillID);
s32 datSkillCanApplyBad(s64 a0, datUnit *a1, datUnit *a2, u32 a3, u32 a4, u32 a5);
char datSkillIsDrain(u16 skillID, u8 type);
u32 datSkillCheckEffectiveness(datUnit *pTarget, datSkillEfficacy *pEfficacy, char full);
char datSkillAffect(datUnit *pTarget, datSkillEfficacy *pEfficacy, u32 index);
s64 datSkillHasConditionFlagA(s64 skillId);
s64 datSkillHasConditionFlagB(s64 skillId);
s32 datSkillIsExtraEffectGroup(s64 skillId);
s32 datSkillHasSupport(s64 skillId);
bool datSkillHasNoCondition(u16 skillId);
s32 datSkillIsHealing(s64 a1, s64 a2);
char datSkillIsDamage(u32 skillID, u8 type);
char datSkillIsFixDamage(u16 skillID, u8 type);
bool datSkillIsBadStatus(u16 skillId);
char datSkillIsCanUseCamp(u32 skillID);
char datSkillIsPhysical(datUnit *pUnit, u32 skillID);
u32 datSkillGetDamageStat(u16 skillId);
u8 datSkillGetType(u32 skillID);
u8 datSkillGetTargetType(u32 skillID);
u8 datSkillGetTargetArea(u32 skillID);
u8 datSkillGetTargetRule(u32 skillID);
bool datSkillIsSupport(u16 skillId);
s32 datUnitCanReceiveTechnical(datUnit *pUnit, u32 matchArg);
bool datSkillMatchArg(datSkillMatchCondition *pCondition, u16 skillId);
u32 *datUnitFindTechnicalAilment(datUnit *pUnit, u32 matchArg);
#ifdef __cplusplus
}
#endif

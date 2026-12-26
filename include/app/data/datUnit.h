#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"

/// Size 0x10.
typedef struct datAffectSupport_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} datAffectSupport_t;
SIZE_ASSERT(datAffectSupport_t, 16);
OFFSET_ASSERT(datAffectSupport_t, unk0, 0);
OFFSET_ASSERT(datAffectSupport_t, unk8, 8);

/// Size 0x10.
struct datGetSkillList_ret_t
{
    s16 skillHead; ///< 0x0
    s16 skillTail; ///< 0x2
    s16 skillSpec; ///< 0x4
    s16 skillPassive; ///< 0x6
    s16 skillActive; ///< 0x8
    s16 skillSub; ///< 0xA
    s16 skillUlt; ///< 0xC
    s16 skillLearn; ///< 0xE
};
SIZE_ASSERT(datGetSkillList_ret_t, 16);
OFFSET_ASSERT(datGetSkillList_ret_t, skillHead, 0);
OFFSET_ASSERT(datGetSkillList_ret_t, skillTail, 2);
OFFSET_ASSERT(datGetSkillList_ret_t, skillSpec, 4);
OFFSET_ASSERT(datGetSkillList_ret_t, skillPassive, 6);
OFFSET_ASSERT(datGetSkillList_ret_t, skillActive, 8);
OFFSET_ASSERT(datGetSkillList_ret_t, skillSub, 10);
OFFSET_ASSERT(datGetSkillList_ret_t, skillUlt, 12);
OFFSET_ASSERT(datGetSkillList_ret_t, skillLearn, 14);

/// Size 0x38.
typedef struct datUnitCheckResult_tag
{
    datUnit_8A4FA0_ret_t_0_t *unk0; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 unk28; ///< 0x28
    datUnit_8A4FA0_ret_t_30_t *unk30; ///< 0x30
} datUnitCheckResult;
SIZE_ASSERT(datUnitCheckResult, 56);
OFFSET_ASSERT(datUnitCheckResult, unk0, 0);
OFFSET_ASSERT(datUnitCheckResult, unk8, 8);
OFFSET_ASSERT(datUnitCheckResult, unk28, 40);
OFFSET_ASSERT(datUnitCheckResult, unk30, 48);

/// Size 0x8.
typedef struct datUnitDropItem_tag
{
    s32 enemyId; ///< 0x0
    u8 isSet; ///< 0x4
    u8 unk5[3]; ///< 0x5
} datUnitDropItem;
SIZE_ASSERT(datUnitDropItem, 8);
OFFSET_ASSERT(datUnitDropItem, enemyId, 0);
OFFSET_ASSERT(datUnitDropItem, isSet, 4);
OFFSET_ASSERT(datUnitDropItem, unk5, 5);

/// Size 0xA.
typedef struct datUnitItem_tag
{
    s16 equip[5]; ///< 0x0
} datUnitItem;
SIZE_ASSERT(datUnitItem, 10);
OFFSET_ASSERT(datUnitItem, equip, 0);

/// Size 0x244.
typedef struct datUnitPersona_tag
{
    s16 equip; ///< 0x0
    u8 unk2[2]; ///< 0x2
    datPersonaWork stock[12]; ///< 0x4
} datUnitPersona;
SIZE_ASSERT(datUnitPersona, 580);
OFFSET_ASSERT(datUnitPersona, equip, 0);
OFFSET_ASSERT(datUnitPersona, unk2, 2);
OFFSET_ASSERT(datUnitPersona, stock, 4);

/// Size 0x18.
typedef struct datUnitStatus_tag
{
    s32 hp; ///< 0x0
    s32 sp; ///< 0x4
    s32 bad; ///< 0x8
    s16 level; ///< 0xC
    u8 unke[2]; ///< 0xE
    s32 exp; ///< 0x10
    s16 affinity; ///< 0x14
    u8 unk16[2]; ///< 0x16
} datUnitStatus;
SIZE_ASSERT(datUnitStatus, 24);
OFFSET_ASSERT(datUnitStatus, hp, 0);
OFFSET_ASSERT(datUnitStatus, sp, 4);
OFFSET_ASSERT(datUnitStatus, bad, 8);
OFFSET_ASSERT(datUnitStatus, level, 12);
OFFSET_ASSERT(datUnitStatus, unke, 14);
OFFSET_ASSERT(datUnitStatus, exp, 16);
OFFSET_ASSERT(datUnitStatus, affinity, 20);
OFFSET_ASSERT(datUnitStatus, unk16, 22);

/// Size 0x10.
typedef struct datUnitSupportTableRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} datUnitSupportTableRecord;
SIZE_ASSERT(datUnitSupportTableRecord, 16);
OFFSET_ASSERT(datUnitSupportTableRecord, unk0, 0);
OFFSET_ASSERT(datUnitSupportTableRecord, unk8, 8);

/// Size 0x1C.
typedef struct datUnitSupport_tag
{
    s32 valid; ///< 0x0
    s32 appointment; ///< 0x4
    u8 point[10]; ///< 0x8
    u8 turn[10]; ///< 0x12
} datUnitSupport;
SIZE_ASSERT(datUnitSupport, 28);
OFFSET_ASSERT(datUnitSupport, valid, 0);
OFFSET_ASSERT(datUnitSupport, appointment, 4);
OFFSET_ASSERT(datUnitSupport, point, 8);
OFFSET_ASSERT(datUnitSupport, turn, 18);

/// Size 0x10.
struct datUnit_8A4FA0_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(datUnit_8A4FA0_ret_t_0_t, 16);
OFFSET_ASSERT(datUnit_8A4FA0_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(datUnit_8A4FA0_ret_t_0_t, unk8, 8);

/// Size 0x10.
struct datUnit_8A4FA0_ret_t_30_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(datUnit_8A4FA0_ret_t_30_t, 16);
OFFSET_ASSERT(datUnit_8A4FA0_ret_t_30_t, unk0, 0);
OFFSET_ASSERT(datUnit_8A4FA0_ret_t_30_t, unk8, 8);

/// Size 0x4.
typedef struct gfdReference_tag
{
    s32 count; ///< 0x0
} gfdReference;
SIZE_ASSERT(gfdReference, 4);
OFFSET_ASSERT(gfdReference, count, 0);

/// Size 0x2A0.
typedef struct datUnit_tag
{
    s32 flags; ///< 0x0
    s16 genus; ///< 0x4
    u8 subGenus[2]; ///< 0x6
    s32 id; ///< 0x8
    datUnitStatus status; ///< 0xC
    datUnitSupport support; ///< 0x24
    datUnitPersona persona; ///< 0x40
    datUnitItem item; ///< 0x284
    s16 observation; ///< 0x28E
    s16 voltage; ///< 0x290
    s16 operation; ///< 0x292
    s16 message; ///< 0x294
    s16 messageArg; ///< 0x296
    gfdReference ref; ///< 0x298
    s16 refArg; ///< 0x29C
    s16 refFlags; ///< 0x29E
} datUnit;
SIZE_ASSERT(datUnit, 672);
OFFSET_ASSERT(datUnit, flags, 0);
OFFSET_ASSERT(datUnit, genus, 4);
OFFSET_ASSERT(datUnit, subGenus, 6);
OFFSET_ASSERT(datUnit, id, 8);
OFFSET_ASSERT(datUnit, status, 12);
OFFSET_ASSERT(datUnit, support, 36);
OFFSET_ASSERT(datUnit, persona, 64);
OFFSET_ASSERT(datUnit, item, 644);
OFFSET_ASSERT(datUnit, observation, 654);
OFFSET_ASSERT(datUnit, voltage, 656);
OFFSET_ASSERT(datUnit, operation, 658);
OFFSET_ASSERT(datUnit, message, 660);
OFFSET_ASSERT(datUnit, messageArg, 662);
OFFSET_ASSERT(datUnit, ref, 664);
OFFSET_ASSERT(datUnit, refArg, 668);
OFFSET_ASSERT(datUnit, refFlags, 670);

#ifdef __cplusplus
extern "C" {
#endif
s32 datIsHero(datUnit *a0);
bool datIsEnemy(datUnit *pUnit);
bool datIsPersona(datUnit *pUnit);
s32 datUnitGetEnemyFlags(datUnit *a1);
u16 datGetGenus(datUnit *pUnit);
u32 datGetID(datUnit *pUnit);
u16 datGetLevel(datUnit *pUnit);
s32 datGetHP(datUnit *a0);
s32 datGetSP(datUnit *a0);
s64 datSetLevel(datUnit *a1, u32 a2);
s32 datSetHP(datUnit *pUnit, s32 hp);
s32 datSetSP(datUnit *pUnit, s32 sp);
s32 datGetMaxHP(datUnit *pUnit);
u16 datGetEquipItemAddEffectCount(datUnit *pUnit, u32 id);
char datHaveSkill(datUnit *pUnit, u32 id);
s32 datGetMaxSP(datUnit *a0);
datUnit *datUnitAddRefArg(datUnit *a0, u64 a1);
s32 datUnitGetRefArg(datUnit *a1);
datUnit *datUnitAddRefFlags(datUnit *result, s16 a1);
s32 datUnitGetRefFlags(datUnit *a1);
s32 datAddHP(datUnit *pUnit, s32 add);
s32 datAddSP(datUnit *pUnit, s32 add);
u32 datSetBadStatus(datUnit *pUnit, u32 bad);
s32 datGetBadStatus(datUnit *a0);
u32 datGetBadStatusAll(datUnit *pUnit);
u32 datClearBadStatus(datUnit *pUnit, u32 bad);
bool datCheckBadStatus(datUnit *pUnit, u32 bad);
s32 datUnitGetSupportSlotCount(void);
datGetSkillList_ret_t *datGetSkillList(datUnit *a0);
u16 datGetEquipItem(datUnit *pUnit, u16 type);
u16 datGetParam(datUnit *pUnit, u16 type);
u32 datUnitGetParam(datUnit *a0, u32 paramID);
u32 datGetAffinity(datUnit *pUnit, s16 attr);
s32 datIsDefense(datUnit *a0);
char datGetSupportPoint(datUnit *pUnit, u8 type);
char datIsEquipItemAddEffect(datUnit *pUnit, u32 id);
s64 datUnitGetSkillAttrs(datUnit *a1);
s64 datAddSupportPoint(datUnit *a0, u64 a1, u64 a2, u64 a3);
void datClearSupport(datUnit *pUnit, u8 type);
s64 datClearSupportAll(datUnit *a0);
void datClearSupportAppointment(datUnit *pUnit, u8 type);
void datResetSupportAppointment(datUnit *pUnit);
s32 datUnitIsAppointed(datUnit *pUnit, char bitIndex);
s64 datUnitDecrementSupportTurns(datUnit *a0);
void datUpdateSupport(datUnit *pUnit);
u32 datGetSupportExpire(datUnit *pUnit);
s32 datUnitHasActiveSupport(s64 a1, s64 a2);
datUnitCheckResult *datUnitCheckSupportAny(datUnit *a0, u64 a1, long double a2);
bool datUnitCheckSupportEffect(datUnit *pUnit, u32 support, u32 flags);
s32 datUnitCheckSupportAppoint(datUnit *a0, u64 a1);
bool datUnitHasSupportChange(datUnit *a1);
s32 datUnitCheckSupportMask(void *a1, s64 a2);
s32 datUnitCheckSupportRank(datUnit *a0, u64 a1);
s32 datUnitCheckSupportTurn(datUnit *a0, u64 a1);
bool datUnitCheckSupportTurnTable(datUnit *pUnit, u32 support, u32 flags);
s64 datAffectSupport(datUnit *a0, u64 a1, u64 a2, u64 a3);
s64 datUnitApplySupportFlags(datUnit *result, s32 a1, char a3, s64 a4);
char datIsDown(datUnit *pUnit);
void datSetDefense(datUnit *pUnit);
void datClearDefense(datUnit *pUnit);
char datIsPossibleEquipItem(datUnit *pUnit, u16 itemID);
void datSetEquipItem(datUnit *a0, u16 a1, s16 a2);
s64 datGetEquipWeaponParam(datUnit *a1, char a2);
s32 datGetEquipGunParam(datUnit *a1, char a2);
s32 datGetEquipArmorParam(datUnit *a1, u8 a2);
s32 datUnitIsEquipSkill(datUnit *a1, u16 a2, s32 a3);
s32 datIsEquipItemAddEffectArea(datUnit *a1, u16 a2, u32 a3, u32 a4);
s64 datFullRecovery(datUnit *a0);
u32 *datUnitResetSupport(datUnit *result);
s64 datRevive(datUnit *a0);
char datIsEnableMove(datUnit *pUnit, u32 type);
s32 datGetDropExp(datUnit *a0);
s32 datGetDropMoney(datUnit *a0);
char datGetDropItem(datUnitDropItem *pOut, datUnit *pUnit);
void datSetObservation(datUnit *pUnit, u16 value);
void datSetVoltage(datUnit *pUnit, s16 value);
void datSetOperation(datUnit *pUnit, u16 op);
u16 datGetOperation(datUnit *pUnit);
u16 datGetBulletCount(datUnit *pUnit);
s64 datUnitAddBullet(datUnit *a0, u64 a1);
s64 datUnitConsumeMessage(datUnit *result, u16 a1);
u16 datGetObservation(datUnit *pUnit);
s64 datUnitFillBullet(datUnit *a0);
bool datUnitIsPersonaId7(datUnit *a1);
bool datUnitIsPersonaId4(datUnit *a1);
s32 datUnitIsTargetable(datUnit *a1);
datUnit *datUnitCreate(u16 genus, u32 id);
void datUnitRelease(datUnit *pUnit);
u32 datUnitAddRef(datUnit *pUnit);
datUnit *datUnitClone(datUnit *pSrc);
s32 datUnitIsBoss(datUnit *a1);
s32 datUnitGetFusionResult(s64 a1, s64 a2, s64 a3);
extern datUnitSupportTableRecord datUnitSupportTable HIDDEN;
extern datAffectSupport_t DAT_AFFECT_SUPPORT_ID_TABLE HIDDEN;
#ifdef __cplusplus
}
#endif

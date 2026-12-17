#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"

struct datGetLevel_ret_t
{
    datGetLevel_ret_t_0_t *unk0;
};
SIZE_ASSERT(datGetLevel_ret_t, 8);
OFFSET_ASSERT(datGetLevel_ret_t, unk0, 0);

struct datGetLevel_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(datGetLevel_ret_t_0_t, 16);
OFFSET_ASSERT(datGetLevel_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(datGetLevel_ret_t_0_t, unk8, 8);

struct datGetSkillList_ret_t
{
    s16 skillHead;
    s16 skillTail;
    s16 skillSpec;
    s16 skillPassive;
    s16 skillActive;
    s16 skillSub;
    s16 skillUlt;
    s16 skillLearn;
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

struct datUnitCheckResult_tag
{
    datUnit_8A4FA0_ret_t_0_t *unk0;
    u8 unk8[32];
    s64 unk28;
    datUnit_8A4FA0_ret_t_30_t *unk30;
};
SIZE_ASSERT(datUnitCheckResult_tag, 56);
OFFSET_ASSERT(datUnitCheckResult_tag, unk0, 0);
OFFSET_ASSERT(datUnitCheckResult_tag, unk8, 8);
OFFSET_ASSERT(datUnitCheckResult_tag, unk28, 40);
OFFSET_ASSERT(datUnitCheckResult_tag, unk30, 48);

struct datUnitDropItem_tag
{
    s32 enemyId;
    u8 isSet;
    u8 unk5[3];
};
SIZE_ASSERT(datUnitDropItem_tag, 8);
OFFSET_ASSERT(datUnitDropItem_tag, enemyId, 0);
OFFSET_ASSERT(datUnitDropItem_tag, isSet, 4);
OFFSET_ASSERT(datUnitDropItem_tag, unk5, 5);

struct datUnitItem_tag
{
    s16 equip[5];
};
SIZE_ASSERT(datUnitItem_tag, 10);
OFFSET_ASSERT(datUnitItem_tag, equip, 0);

struct datUnitPersona_tag
{
    s16 equip;
    u8 unk2[2];
    datPersonaWork_tag stock[12];
};
SIZE_ASSERT(datUnitPersona_tag, 580);
OFFSET_ASSERT(datUnitPersona_tag, equip, 0);
OFFSET_ASSERT(datUnitPersona_tag, unk2, 2);
OFFSET_ASSERT(datUnitPersona_tag, stock, 4);

struct datUnitStatus_tag
{
    s32 hp;
    s32 sp;
    s32 bad;
    s16 level;
    u8 unke[2];
    s32 exp;
    s16 affinity;
    u8 unk16[2];
};
SIZE_ASSERT(datUnitStatus_tag, 24);
OFFSET_ASSERT(datUnitStatus_tag, hp, 0);
OFFSET_ASSERT(datUnitStatus_tag, sp, 4);
OFFSET_ASSERT(datUnitStatus_tag, bad, 8);
OFFSET_ASSERT(datUnitStatus_tag, level, 12);
OFFSET_ASSERT(datUnitStatus_tag, unke, 14);
OFFSET_ASSERT(datUnitStatus_tag, exp, 16);
OFFSET_ASSERT(datUnitStatus_tag, affinity, 20);
OFFSET_ASSERT(datUnitStatus_tag, unk16, 22);

struct datUnitSupport_tag
{
    s32 valid;
    s32 appointment;
    u8 point[10];
    u8 turn[10];
};
SIZE_ASSERT(datUnitSupport_tag, 28);
OFFSET_ASSERT(datUnitSupport_tag, valid, 0);
OFFSET_ASSERT(datUnitSupport_tag, appointment, 4);
OFFSET_ASSERT(datUnitSupport_tag, point, 8);
OFFSET_ASSERT(datUnitSupport_tag, turn, 18);

struct datUnit_8A4FA0_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(datUnit_8A4FA0_ret_t_0_t, 16);
OFFSET_ASSERT(datUnit_8A4FA0_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(datUnit_8A4FA0_ret_t_0_t, unk8, 8);

struct datUnit_8A4FA0_ret_t_30_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(datUnit_8A4FA0_ret_t_30_t, 16);
OFFSET_ASSERT(datUnit_8A4FA0_ret_t_30_t, unk0, 0);
OFFSET_ASSERT(datUnit_8A4FA0_ret_t_30_t, unk8, 8);

struct gfdReference_tag
{
    s32 count;
};
SIZE_ASSERT(gfdReference_tag, 4);
OFFSET_ASSERT(gfdReference_tag, count, 0);

struct datUnit_tag
{
    s32 flags;
    s16 genus;
    u8 subGenus[2];
    s32 id;
    datUnitStatus_tag status;
    datUnitSupport_tag support;
    datUnitPersona_tag persona;
    datUnitItem_tag item;
    s16 observation;
    s16 voltage;
    s16 operation;
    s16 message;
    s16 messageArg;
    gfdReference_tag ref;
    s16 refArg;
    s16 refFlags;
};
SIZE_ASSERT(datUnit_tag, 672);
OFFSET_ASSERT(datUnit_tag, flags, 0);
OFFSET_ASSERT(datUnit_tag, genus, 4);
OFFSET_ASSERT(datUnit_tag, subGenus, 6);
OFFSET_ASSERT(datUnit_tag, id, 8);
OFFSET_ASSERT(datUnit_tag, status, 12);
OFFSET_ASSERT(datUnit_tag, support, 36);
OFFSET_ASSERT(datUnit_tag, persona, 64);
OFFSET_ASSERT(datUnit_tag, item, 644);
OFFSET_ASSERT(datUnit_tag, observation, 654);
OFFSET_ASSERT(datUnit_tag, voltage, 656);
OFFSET_ASSERT(datUnit_tag, operation, 658);
OFFSET_ASSERT(datUnit_tag, message, 660);
OFFSET_ASSERT(datUnit_tag, messageArg, 662);
OFFSET_ASSERT(datUnit_tag, ref, 664);
OFFSET_ASSERT(datUnit_tag, refArg, 668);
OFFSET_ASSERT(datUnit_tag, refFlags, 670);

#ifdef __cplusplus
extern "C" {
#endif
s64 datIsHero(datUnit_tag *a0);
datIsEnemy_ret_t *datIsEnemy(datUnit_tag *a0);
bool datIsPersona(datUnit_tag *a1);
s64 datUnitGetEnemyFlags(datUnit_tag *a1);
s64 datGetGenus(datUnit_tag *a0);
__n128 datGetID(datUnit_tag *a0);
datGetLevel_ret_t *datGetLevel(datUnit_tag *a0);
s64 datGetHP(datUnit_tag *a0);
s64 datGetSP(datUnit_tag *a0);
s64 datSetLevel(datUnit_tag *a1, u32 a1_);
s32 datSetHP(datUnit_tag *pUnit, s32 hp);
s32 datSetSP(datUnit_tag *pUnit, s32 sp);
s64 datGetMaxHP(datUnit_tag *a0);
u16 datGetEquipItemAddEffectCount(datUnit_tag *pUnit, u32 id);
char datHaveSkill(datUnit_tag *pUnit, u32 id);
s64 datGetMaxSP(datUnit_tag *a0);
datUnit_tag *datUnitAddRefArg(datUnit_tag *a0, u64 a1);
s64 datUnitGetRefArg(datUnit_tag *a1);
datUnit_tag *datUnitAddRefFlags(datUnit_tag *result, s16 a1);
s64 datUnitGetRefFlags(datUnit_tag *a1);
s32 datAddHP(datUnit_tag *pUnit, s32 add);
s32 datAddSP(datUnit_tag *pUnit, s32 add);
u32 datSetBadStatus(datUnit_tag *pUnit, u32 bad);
s64 datGetBadStatus(datUnit_tag *a0);
u32 datGetBadStatusAll(datUnit_tag *pUnit);
u32 datClearBadStatus(datUnit_tag *pUnit, u32 bad);
char datCheckBadStatus(datUnit_tag *pUnit, u32 bad);
s64 datUnitGetSupportSlotCount(void);
datGetSkillList_ret_t *datGetSkillList(datUnit_tag *a0);
u16 datGetEquipItem(datUnit_tag *pUnit, u16 type);
u16 datGetParam(datUnit_tag *pUnit, u16 type);
u32 datUnitGetParam(datUnit_tag *a0, u32 paramID);
u32 datGetAffinity(datUnit_tag *pUnit, s16 attr);
s64 datIsDefense(datUnit_tag *a0);
char datGetSupportPoint(datUnit_tag *pUnit, u8 type);
char datIsEquipItemAddEffect(datUnit_tag *pUnit, u32 id);
s64 datUnitGetSkillAttrs(datUnit_tag *a1);
s64 datAddSupportPoint(datUnit_tag *a0, u64 a1, u64 a2, u64 a3);
void datClearSupport(datUnit_tag *pUnit, u8 type);
s64 datClearSupportAll(datUnit_tag *a0);
void datClearSupportAppointment(datUnit_tag *pUnit, u8 type);
void datResetSupportAppointment(datUnit_tag *pUnit);
s64 datUnitIsAppointed(datUnit_tag *a1, char a1_);
s64 datUnitDecrementSupportTurns(datUnit_tag *a0);
void datUpdateSupport(datUnit_tag *pUnit);
u32 datGetSupportExpire(datUnit_tag *pUnit);
s64 datUnitHasActiveSupport(s64 a1, s64 a1_);
datUnitCheckResult_tag *datUnitCheckSupportAny(datUnit_tag *a0, u64 a1, long double a2);
s64 datUnitCheckSupportEffect(datUnit_tag *a0, u64 a1, u64 a2);
s64 datUnitCheckSupportAppoint(datUnit_tag *a0, u64 a1);
bool datUnitHasSupportChange(datUnit_tag *a1);
s64 datUnitCheckSupportMask(void *a1, s64 a1_);
s64 datUnitCheckSupportRank(datUnit_tag *a0, u64 a1);
s64 datUnitCheckSupportTurn(datUnit_tag *a0, u64 a1);
s64 datUnitCheckSupportTurnTable(datUnit_tag *a0, u64 a1, u64 a2);
s64 datAffectSupport(datUnit_tag *a0, u64 a1, u64 a2, u64 a3);
s64 datUnitApplySupportFlags(datUnit_tag *result, s32 a1, char a3, s64 a4);
char datIsDown(datUnit_tag *pUnit);
void datSetDefense(datUnit_tag *pUnit);
void datClearDefense(datUnit_tag *pUnit);
char datIsPossibleEquipItem(datUnit_tag *pUnit, u16 itemID);
void datSetEquipItem(datUnit_tag *a0, u16 a1, s16 a2);
s64 datGetEquipWeaponParam(datUnit_tag *a1, char a1_);
s64 datGetEquipGunParam(datUnit_tag *a1, char a1_);
s64 datGetEquipArmorParam(datUnit_tag *a1, u8 a1_);
s32 datUnitIsEquipSkill(datUnit_tag *a1, u16 a1_, s32 a3);
s32 datIsEquipItemAddEffectArea(datUnit_tag *a1, u16 a1_, u32 a3, u32 a4);
s64 datFullRecovery(datUnit_tag *a0);
u32 *datUnitResetSupport(datUnit_tag *result);
s64 datRevive(datUnit_tag *a0);
char datIsEnableMove(datUnit_tag *pUnit, u32 type);
s64 datGetDropExp(datUnit_tag *a0);
s64 datGetDropMoney(datUnit_tag *a0);
char datGetDropItem(datUnitDropItem_tag *pOut, datUnit_tag *pUnit);
void datSetObservation(datUnit_tag *pUnit, u16 value);
void datSetVoltage(datUnit_tag *pUnit, s16 value);
void datSetOperation(datUnit_tag *pUnit, u16 op);
u16 datGetOperation(datUnit_tag *pUnit);
u16 datGetBulletCount(datUnit_tag *pUnit);
s64 datUnitAddBullet(datUnit_tag *a0, u64 a1);
s64 datUnitConsumeMessage(datUnit_tag *result, u16 a1);
s64 datGetObservation(datUnit_tag *a0);
s64 datUnitFillBullet(datUnit_tag *a0);
bool datUnitIsPersonaId7(datUnit_tag *a1);
bool datUnitIsPersonaId4(datUnit_tag *a1);
s64 datUnitIsTargetable(datUnit_tag *a1);
datUnit_tag *datUnitCreate(u16 genus, u32 id);
void datUnitRelease(datUnit_tag *pUnit);
u32 datUnitAddRef(datUnit_tag *pUnit);
datUnit_tag *datUnitClone(datUnit_tag *pSrc);
s64 datUnitIsBoss(datUnit_tag *a1);
s64 datUnitGetFusionResult(s64 a1, s64 a1_, s64 a3);
#ifdef __cplusplus
}
#endif

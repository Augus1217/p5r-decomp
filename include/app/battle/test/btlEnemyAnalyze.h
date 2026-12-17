#pragma once

#include "types.h"
#include "forward.h"

struct btlEnemyAnalyzeArgs_tag
{
    u8 unk0[8];
    s64 pTargetUnit;
    s64 unit1;
    s64 unit2;
    s64 unit3;
    s64 unit4;
    s32 count;
    u8 unk34[4];
    s64 rect;
    s64 area;
};
SIZE_ASSERT(btlEnemyAnalyzeArgs_tag, 72);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, pTargetUnit, 8);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, unit1, 16);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, unit2, 24);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, unit3, 32);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, unit4, 40);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, count, 48);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, unk34, 52);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, rect, 56);
OFFSET_ASSERT(btlEnemyAnalyzeArgs_tag, area, 64);

struct btlEnemyAnalyzeDrawWork_tag
{
    u8 flags;
    u8 unk1[575];
    s64 pBackTexture;
};
SIZE_ASSERT(btlEnemyAnalyzeDrawWork_tag, 584);
OFFSET_ASSERT(btlEnemyAnalyzeDrawWork_tag, flags, 0);
OFFSET_ASSERT(btlEnemyAnalyzeDrawWork_tag, unk1, 1);
OFFSET_ASSERT(btlEnemyAnalyzeDrawWork_tag, pBackTexture, 576);

struct btlEnemyAnalyzeInfo_tag
{
    u8 unk0[6];
    s16 race;
    u8 unk8[2];
    u8 raceId;
    u8 level;
    u8 unkc[32];
    s32 affinity0;
    s32 affinity1;
    s32 affinity2;
    s32 affinity3;
    s32 affinity4;
    s32 affinity5;
    s32 affinity6;
    s32 affinity7;
    s32 affinity8;
    s32 affinity9;
    u8 bAffinityHidden0;
    u8 bAffinityHidden1;
    u8 bAffinityHidden2;
    u8 bAffinityHidden3;
    u8 bAffinityHidden4;
    u8 bAffinityHidden5;
    u8 bAffinityHidden6;
    u8 bAffinityHidden7;
    u8 bAffinityHidden8;
    u8 bAffinityHidden9;
    u8 bKnownAffinity;
    u8 bKnownWeak;
    u8 bKnownSkill;
    u8 bKnownItem;
    u8 bKnownDrop;
    u8 bKnownStatus;
    u8 bKnownResist;
    u8 bKnownDrain;
    u8 bKnownRepel;
    u8 bKnownNull;
    u8 unk68[2];
    s16 maxHP;
    u8 unk6c[2];
    s16 maxSP;
    u8 unk70[4];
};
SIZE_ASSERT(btlEnemyAnalyzeInfo_tag, 116);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, race, 6);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, unk8, 8);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, raceId, 10);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, level, 11);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, unkc, 12);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity0, 44);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity1, 48);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity2, 52);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity3, 56);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity4, 60);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity5, 64);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity6, 68);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity7, 72);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity8, 76);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, affinity9, 80);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden0, 84);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden1, 85);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden2, 86);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden3, 87);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden4, 88);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden5, 89);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden6, 90);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden7, 91);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden8, 92);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bAffinityHidden9, 93);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownAffinity, 94);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownWeak, 95);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownSkill, 96);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownItem, 97);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownDrop, 98);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownStatus, 99);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownResist, 100);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownDrain, 101);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownRepel, 102);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, bKnownNull, 103);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, unk68, 104);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, maxHP, 106);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, unk6c, 108);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, maxSP, 110);
OFFSET_ASSERT(btlEnemyAnalyzeInfo_tag, unk70, 112);

struct btlEnemyAnalyzeSkills_tag
{
    u8 unk0[2];
    s16 skillId0;
    u8 pad_4[4];
    s64 skill0Data;
    u8 skills[84];
    s16 count;
    u8 unk62[470];
    u8 pad_23c[4];
};
SIZE_ASSERT(btlEnemyAnalyzeSkills_tag, 576);
OFFSET_ASSERT(btlEnemyAnalyzeSkills_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyAnalyzeSkills_tag, skillId0, 2);
OFFSET_ASSERT(btlEnemyAnalyzeSkills_tag, skill0Data, 8);
OFFSET_ASSERT(btlEnemyAnalyzeSkills_tag, skills, 16);
OFFSET_ASSERT(btlEnemyAnalyzeSkills_tag, count, 100);
OFFSET_ASSERT(btlEnemyAnalyzeSkills_tag, unk62, 102);

struct btlEnemyAnalyzeUnits_tag
{
    u8 unk0[8];
    s32 count;
    u8 unkc[4];
};
SIZE_ASSERT(btlEnemyAnalyzeUnits_tag, 16);
OFFSET_ASSERT(btlEnemyAnalyzeUnits_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyAnalyzeUnits_tag, count, 8);
OFFSET_ASSERT(btlEnemyAnalyzeUnits_tag, unkc, 12);

#ifdef __cplusplus
struct btlRefSet
{
    virtual ~btlRefSet();
    virtual void *GetTable();
};
#else
struct btlRefSet
{
    btlRefSet_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btlRefSet, 8);

struct btlRefSet_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetTable)(void);
};
SIZE_ASSERT(btlRefSet_vtbl, 24);
OFFSET_ASSERT(btlRefSet_vtbl, dtor, 0);
OFFSET_ASSERT(btlRefSet_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlRefSet_vtbl, GetTable, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlEnemyAnalyzeCreate(gfdTask_tag *a1, btlEnemyAnalyzeArgs_tag *a1_);
s64 btlEnemyAnalyzeUpdate(gfdTask_tag *a1);
s64 btlEnemyAnalyzeDestroy(gfdTask_tag *a0);
s64 btlEnemyAnalyzeRequestAuto(void);
char btlEnemyAnalyzeClose(gfdTask_tag *a_taskID);
void btlPersonaStatusDestroy(gfdTask_tag *taskID);
char btlEnemyAnalyzeIsExitOK(gfdTask_tag *a_taskID);
s64 btlEnemyAnalyzeIsActive(void);
void btlEnemyAnalyzeSetValue(void **pSlot, s64 a1);
gfdTask_tag *btlEnemyAnalyzeGetUnitByIndex(void);
gfdTask_tag *btlEnemyAnalyzeGetStatusPanel(void);
s64 btlEnemyAnalyzeIsShown(void);
void btlEnemyAnalyzeSetupInfo(btlEnemyAnalyzeInfo_tag *a0, btlEnemyAnalyzeUnits_tag *a1, u32 a2, char a3);
void btlEnemyAnalyzeSetupSkills(btlEnemyAnalyzeSkills_tag *a0, btlEnemyAnalyzeUnits_tag *a1, u32 a2);
s64 btlEnemyAnalyzeSetupFlags(gfdTask_tag *a0, btlEnemyAnalyzeUnits_tag *a1, u32 index);
void btlEnemyAnalyzeDrawBack(s64 a0, btlEnemyAnalyzeDrawWork_tag *a1);
s64 btlEnemyAnalyzeDrawOverlay(s64 drawCtx);
#ifdef __cplusplus
}
#endif

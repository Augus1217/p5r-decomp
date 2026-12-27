#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
typedef struct btlEnemyAnalyzeArgs_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTargetUnit; ///< 0x8
    s64 unit1; ///< 0x10
    s64 unit2; ///< 0x18
    s64 unit3; ///< 0x20
    s64 unit4; ///< 0x28
    s32 count; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 rect; ///< 0x38
    s64 area; ///< 0x40
} btlEnemyAnalyzeArgs;
SIZE_ASSERT(btlEnemyAnalyzeArgs, 72);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, unk0, 0);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, pTargetUnit, 8);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, unit1, 16);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, unit2, 24);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, unit3, 32);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, unit4, 40);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, count, 48);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, unk34, 52);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, rect, 56);
OFFSET_ASSERT(btlEnemyAnalyzeArgs, area, 64);

/// Size 0x248.
typedef struct btlEnemyAnalyzeDrawWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[575]; ///< 0x1
    gfdTexture *pBackTexture; ///< 0x240
} btlEnemyAnalyzeDrawWork;
SIZE_ASSERT(btlEnemyAnalyzeDrawWork, 584);
OFFSET_ASSERT(btlEnemyAnalyzeDrawWork, flags, 0);
OFFSET_ASSERT(btlEnemyAnalyzeDrawWork, unk1, 1);
OFFSET_ASSERT(btlEnemyAnalyzeDrawWork, pBackTexture, 576);

/// Size 0x74.
typedef struct btlEnemyAnalyzeInfo_tag
{
    u8 unk0[6]; ///< 0x0
    s16 race; ///< 0x6
    u8 unk8[2]; ///< 0x8
    u8 raceId; ///< 0xA
    u8 level; ///< 0xB
    u8 unkc[4]; ///< 0xC
    s32 scale; ///< 0x10
    u8 unk14[24]; ///< 0x14
    s32 affinity0; ///< 0x2C
    s32 affinity1; ///< 0x30
    s32 affinity2; ///< 0x34
    s32 affinity3; ///< 0x38
    s32 affinity4; ///< 0x3C
    s32 affinity5; ///< 0x40
    s32 affinity6; ///< 0x44
    s32 affinity7; ///< 0x48
    s32 affinity8; ///< 0x4C
    s32 affinity9; ///< 0x50
    u8 bAffinityHidden0; ///< 0x54
    u8 bAffinityHidden1; ///< 0x55
    u8 bAffinityHidden2; ///< 0x56
    u8 bAffinityHidden3; ///< 0x57
    u8 bAffinityHidden4; ///< 0x58
    u8 bAffinityHidden5; ///< 0x59
    u8 bAffinityHidden6; ///< 0x5A
    u8 bAffinityHidden7; ///< 0x5B
    u8 bAffinityHidden8; ///< 0x5C
    u8 bAffinityHidden9; ///< 0x5D
    u8 bKnownAffinity; ///< 0x5E
    u8 bKnownWeak; ///< 0x5F
    u8 bKnownSkill; ///< 0x60
    u8 bKnownItem; ///< 0x61
    u8 bKnownDrop; ///< 0x62
    u8 bKnownStatus; ///< 0x63
    u8 bKnownResist; ///< 0x64
    u8 bKnownDrain; ///< 0x65
    u8 bKnownRepel; ///< 0x66
    u8 bKnownNull; ///< 0x67
    u8 unk68[2]; ///< 0x68
    s16 maxHP; ///< 0x6A
    u8 unk6c[2]; ///< 0x6C
    s16 maxSP; ///< 0x6E
    u8 unk70[4]; ///< 0x70
} btlEnemyAnalyzeInfo;
SIZE_ASSERT(btlEnemyAnalyzeInfo, 116);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, unk0, 0);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, race, 6);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, unk8, 8);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, raceId, 10);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, level, 11);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, unkc, 12);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, scale, 16);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, unk14, 20);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity0, 44);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity1, 48);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity2, 52);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity3, 56);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity4, 60);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity5, 64);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity6, 68);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity7, 72);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity8, 76);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, affinity9, 80);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden0, 84);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden1, 85);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden2, 86);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden3, 87);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden4, 88);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden5, 89);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden6, 90);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden7, 91);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden8, 92);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bAffinityHidden9, 93);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownAffinity, 94);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownWeak, 95);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownSkill, 96);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownItem, 97);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownDrop, 98);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownStatus, 99);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownResist, 100);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownDrain, 101);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownRepel, 102);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, bKnownNull, 103);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, unk68, 104);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, maxHP, 106);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, unk6c, 108);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, maxSP, 110);
OFFSET_ASSERT(btlEnemyAnalyzeInfo, unk70, 112);

/// Size 0xC.
typedef struct btlEnemyAnalyzeSkillEntry_tag
{
    u16 unk0; ///< 0x0
    s16 skillId; ///< 0x2
    u8 unk4[8]; ///< 0x4
} btlEnemyAnalyzeSkillEntry;
SIZE_ASSERT(btlEnemyAnalyzeSkillEntry, 12);
OFFSET_ASSERT(btlEnemyAnalyzeSkillEntry, unk0, 0);
OFFSET_ASSERT(btlEnemyAnalyzeSkillEntry, skillId, 2);
OFFSET_ASSERT(btlEnemyAnalyzeSkillEntry, unk4, 4);

/// Size 0x240.
typedef struct btlEnemyAnalyzeSkills_tag
{
    btlEnemyAnalyzeSkillEntry entries[8]; ///< 0x0
    u16 count; ///< 0x60
    u8 unk62[478]; ///< 0x62
} btlEnemyAnalyzeSkills;
SIZE_ASSERT(btlEnemyAnalyzeSkills, 576);
OFFSET_ASSERT(btlEnemyAnalyzeSkills, entries, 0);
OFFSET_ASSERT(btlEnemyAnalyzeSkills, count, 96);
OFFSET_ASSERT(btlEnemyAnalyzeSkills, unk62, 98);

/// Size 0x18.
typedef struct btlEnemyAnalyzeUnits_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    datUnit *pUnits[1]; ///< 0x10
} btlEnemyAnalyzeUnits;
SIZE_ASSERT(btlEnemyAnalyzeUnits, 24);
OFFSET_ASSERT(btlEnemyAnalyzeUnits, state, 0);
OFFSET_ASSERT(btlEnemyAnalyzeUnits, unk4, 4);
OFFSET_ASSERT(btlEnemyAnalyzeUnits, count, 8);
OFFSET_ASSERT(btlEnemyAnalyzeUnits, unkc, 12);
OFFSET_ASSERT(btlEnemyAnalyzeUnits, pUnits, 16);

/// Size 0x48.
class btlRefSet
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    u8 unk10[8]; ///< 0x10
    utlRefCounted2 *m_pRefA; ///< 0x18
    utlRefCounted2 *m_pRefB; ///< 0x20
    u8 unk28[8]; ///< 0x28
    utlRefCounted2 *m_pRefC; ///< 0x30
    u8 unk38[8]; ///< 0x38
    utlRefCounted2 *m_pRefD; ///< 0x40

    virtual ~btlRefSet();
    virtual void *GetTable();

    static void operator delete(void *p);
};
SIZE_ASSERT(btlRefSet, 72);
OFFSET_ASSERT(btlRefSet, m_pAllocator, 8);
OFFSET_ASSERT(btlRefSet, unk10, 16);
OFFSET_ASSERT(btlRefSet, m_pRefA, 24);
OFFSET_ASSERT(btlRefSet, m_pRefB, 32);
OFFSET_ASSERT(btlRefSet, unk28, 40);
OFFSET_ASSERT(btlRefSet, m_pRefC, 48);
OFFSET_ASSERT(btlRefSet, unk38, 56);
OFFSET_ASSERT(btlRefSet, m_pRefD, 64);

extern "C" {
s64 btlEnemyAnalyzeCreate(gfdTask *a1, btlEnemyAnalyzeArgs *a2);
s64 btlEnemyAnalyzeUpdate(gfdTask *a1) HIDDEN;
s64 btlEnemyAnalyzeDestroy(gfdTask *a0) HIDDEN;
s32 btlEnemyAnalyzeRequestAuto(void);
char btlEnemyAnalyzeClose(gfdTask *pTask);
s32 btlPersonaStatusDestroy(gfdTask *pTask);
char btlEnemyAnalyzeIsExitOK(gfdTask *pTask);
s32 btlEnemyAnalyzeIsActive(void);
void btlEnemyAnalyzeSetValue(void **pSlot, void *pValue);
gfdTask *btlEnemyAnalyzeGetUnitByIndex(void);
gfdTask *btlEnemyAnalyzeGetStatusPanel(void);
s32 btlEnemyAnalyzeIsShown(void);
void btlEnemyAnalyzeSetupInfo(btlEnemyAnalyzeInfo *a0, btlEnemyAnalyzeUnits *a1, u32 a2, char a3);
void btlEnemyAnalyzeSetupSkills(btlEnemyAnalyzeSkills *pSkills, btlEnemyAnalyzeUnits *pUnits, u32 index);
s64 btlEnemyAnalyzeSetupFlags(gfdTask *a0, btlEnemyAnalyzeUnits *a1, u32 index);
void btlEnemyAnalyzeDrawBack(s64 a0, btlEnemyAnalyzeDrawWork *pWork) HIDDEN;
s64 btlEnemyAnalyzeDrawOverlay(s64 drawCtx) HIDDEN;
extern s16 s_btlEnemyAnalyzeBossIds[0] HIDDEN;
extern char btlEnemyAnalyzeTaskName[18] HIDDEN;
}

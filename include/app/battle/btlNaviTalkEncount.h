#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlUnitList.h"

/// Size 0x288.
typedef struct btlBossBattleParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 unk274[4]; ///< 0x278
    s32 mode; ///< 0x27C
    s32 unk27c; ///< 0x280
    u8 pad_284[4]; ///< 0x284
} btlBossBattleParam;
SIZE_ASSERT(btlBossBattleParam, 648);
OFFSET_ASSERT(btlBossBattleParam, unk0, 0);
OFFSET_ASSERT(btlBossBattleParam, unk26c, 624);
OFFSET_ASSERT(btlBossBattleParam, unk274, 632);
OFFSET_ASSERT(btlBossBattleParam, mode, 636);
OFFSET_ASSERT(btlBossBattleParam, unk27c, 640);

/// Size 0x2C0.
typedef struct btlNaviTalkCueActionPackage_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    u8 unk88[136]; ///< 0x88
    s64 unk110; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 unk130; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 unk27c; ///< 0x27C
    u8 unk280[16]; ///< 0x280
    s32 unk290; ///< 0x290
    u8 unk294[36]; ///< 0x294
    s32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
} btlNaviTalkCueActionPackage;
SIZE_ASSERT(btlNaviTalkCueActionPackage, 704);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk78, 120);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk80, 128);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk88, 136);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk110, 272);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk118, 280);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk130, 304);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk138, 312);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk27c, 636);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk280, 640);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk290, 656);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk294, 660);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk2b8, 696);
OFFSET_ASSERT(btlNaviTalkCueActionPackage, unk2bc, 700);

/// Size 0x38.
typedef struct btlNaviTalkCueActionParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[20]; ///< 0x14
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} btlNaviTalkCueActionParam;
SIZE_ASSERT(btlNaviTalkCueActionParam, 56);
OFFSET_ASSERT(btlNaviTalkCueActionParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueActionParam, unk8, 8);
OFFSET_ASSERT(btlNaviTalkCueActionParam, unk10, 16);
OFFSET_ASSERT(btlNaviTalkCueActionParam, unk14, 20);
OFFSET_ASSERT(btlNaviTalkCueActionParam, unk28, 40);
OFFSET_ASSERT(btlNaviTalkCueActionParam, unk30, 48);

/// Size 0x278.
typedef struct btlNaviTalkCueAilmentPackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueAilmentPackage;
SIZE_ASSERT(btlNaviTalkCueAilmentPackage, 632);
OFFSET_ASSERT(btlNaviTalkCueAilmentPackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueAilmentPackage, unk26c, 624);

/// Size 0x278.
typedef struct btlNaviTalkCueBuffPackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueBuffPackage;
SIZE_ASSERT(btlNaviTalkCueBuffPackage, 632);
OFFSET_ASSERT(btlNaviTalkCueBuffPackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueBuffPackage, unk26c, 624);

/// Size 0x10.
typedef struct btlNaviTalkCueBuffParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueBuffParam;
SIZE_ASSERT(btlNaviTalkCueBuffParam, 16);
OFFSET_ASSERT(btlNaviTalkCueBuffParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueBuffParam, pUnit, 8);

/// Size 0x278.
typedef struct btlNaviTalkCueByFlagPackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueByFlagPackage;
SIZE_ASSERT(btlNaviTalkCueByFlagPackage, 632);
OFFSET_ASSERT(btlNaviTalkCueByFlagPackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueByFlagPackage, unk26c, 624);

/// Size 0x10.
typedef struct btlNaviTalkCueByFlagParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueByFlagParam;
SIZE_ASSERT(btlNaviTalkCueByFlagParam, 16);
OFFSET_ASSERT(btlNaviTalkCueByFlagParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueByFlagParam, pUnit, 8);

/// Size 0x278.
typedef struct btlNaviTalkCueByUnitPackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueByUnitPackage;
SIZE_ASSERT(btlNaviTalkCueByUnitPackage, 632);
OFFSET_ASSERT(btlNaviTalkCueByUnitPackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueByUnitPackage, unk26c, 624);

/// Size 0x10.
typedef struct btlNaviTalkCueByUnitParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueByUnitParam;
SIZE_ASSERT(btlNaviTalkCueByUnitParam, 16);
OFFSET_ASSERT(btlNaviTalkCueByUnitParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueByUnitParam, pUnit, 8);

/// Size 0x278.
typedef struct btlNaviTalkCueDamagePackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueDamagePackage;
SIZE_ASSERT(btlNaviTalkCueDamagePackage, 632);
OFFSET_ASSERT(btlNaviTalkCueDamagePackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueDamagePackage, unk26c, 624);

/// Size 0x10.
typedef struct btlNaviTalkCueDamageParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueDamageParam;
SIZE_ASSERT(btlNaviTalkCueDamageParam, 16);
OFFSET_ASSERT(btlNaviTalkCueDamageParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueDamageParam, pUnit, 8);

/// Size 0x10.
typedef struct btlNaviTalkCueFieldParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueFieldParam;
SIZE_ASSERT(btlNaviTalkCueFieldParam, 16);
OFFSET_ASSERT(btlNaviTalkCueFieldParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueFieldParam, pUnit, 8);

/// Size 0x278.
typedef struct btlNaviTalkCueFinishPackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueFinishPackage;
SIZE_ASSERT(btlNaviTalkCueFinishPackage, 632);
OFFSET_ASSERT(btlNaviTalkCueFinishPackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueFinishPackage, unk26c, 624);

/// Size 0x278.
typedef struct btlNaviTalkCueHealPackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueHealPackage;
SIZE_ASSERT(btlNaviTalkCueHealPackage, 632);
OFFSET_ASSERT(btlNaviTalkCueHealPackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueHealPackage, unk26c, 624);

/// Size 0x10.
typedef struct btlNaviTalkCueHealParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueHealParam;
SIZE_ASSERT(btlNaviTalkCueHealParam, 16);
OFFSET_ASSERT(btlNaviTalkCueHealParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueHealParam, pUnit, 8);

/// Size 0x10.
typedef struct btlNaviTalkCueMemberParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueMemberParam;
SIZE_ASSERT(btlNaviTalkCueMemberParam, 16);
OFFSET_ASSERT(btlNaviTalkCueMemberParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueMemberParam, pUnit, 8);

/// Size 0x10.
typedef struct btlNaviTalkCueResultParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueResultParam;
SIZE_ASSERT(btlNaviTalkCueResultParam, 16);
OFFSET_ASSERT(btlNaviTalkCueResultParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueResultParam, pUnit, 8);

/// Size 0x278.
typedef struct btlNaviTalkCueSimplePackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueSimplePackage;
SIZE_ASSERT(btlNaviTalkCueSimplePackage, 632);
OFFSET_ASSERT(btlNaviTalkCueSimplePackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueSimplePackage, unk26c, 624);

/// Size 0x10.
typedef struct btlNaviTalkCueSkillParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueSkillParam;
SIZE_ASSERT(btlNaviTalkCueSkillParam, 16);
OFFSET_ASSERT(btlNaviTalkCueSkillParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueSkillParam, pUnit, 8);

/// Size 0x278.
typedef struct btlNaviTalkCueTargetPackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkCueTargetPackage;
SIZE_ASSERT(btlNaviTalkCueTargetPackage, 632);
OFFSET_ASSERT(btlNaviTalkCueTargetPackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueTargetPackage, unk26c, 624);

/// Size 0x10.
typedef struct btlNaviTalkCueTargetParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkCueTargetParam;
SIZE_ASSERT(btlNaviTalkCueTargetParam, 16);
OFFSET_ASSERT(btlNaviTalkCueTargetParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkCueTargetParam, pUnit, 8);

/// Size 0x78.
class btlNaviTalkEncount : public btlUnitList
{
public:
    virtual ~btlNaviTalkEncount();
    virtual s64 TryInfoSupport(u16 a0);
    void RequestBattleStart(btl::Package *a0, char a1, long double a2);
    s64 RequestRandomCue(btlNaviTalkRandomCuePackage *a0);
    s64 RequestCueByMode(btlNaviTalkCueByModePackage *a0);
    void RequestCueByFlag(btlNaviTalkCueByFlagPackage *a0, btlNaviTalkCueByFlagParam *a1, s16 a2, __n128 a3);
    void RequestUnitJoin(fldFieldState *a0, btlNaviTalkUnitJoinParam *a1, s16 a2);
    void RequestCueByUnit(btlNaviTalkCueByUnitPackage *a0, btlNaviTalkCueByUnitParam *a1, s16 a2, __n128 a3);
    s64 RequestCueSimple(btlNaviTalkCueSimplePackage *a0);
    void RequestCueTarget(btlNaviTalkCueTargetPackage *a0, btlNaviTalkCueTargetParam *a1);
    void RequestCueSkill(s64 a0, btlNaviTalkCueSkillParam *a1);
    s64 RequestCueAction(s64 a0, s64 a1);
    void OnReset();
    void RequestCueResult(btl::Package *a0, s64 a1, s16 a2, long double a3);
    void RequestCueMember(btl::Package *a0, btlNaviTalkCueMemberParam *a1, u16 a2);
    s64 RequestCueAilment(btlNaviTalkCueAilmentPackage *a0);
    void RequestCueDamage(btlNaviTalkCueDamagePackage *a0, btlNaviTalkCueDamageParam *a1);
    void RequestCueHeal(btlNaviTalkCueHealPackage *a0, btlNaviTalkCueHealParam *a1);
    void RequestCueBuff(btlNaviTalkCueBuffPackage *a0, btlNaviTalkCueBuffParam *a1);
    s64 RequestCueEnd(btl::Package *a0);
    void RequestCueField(fldFieldState *a0, btlNaviTalkCueFieldParam *a1);
    s64 RequestCueFinish(btlNaviTalkCueFinishPackage *a0);
};
SIZE_ASSERT(btlNaviTalkEncount, 120);

/// Size 0x38.
typedef struct btlNaviTalkQueueBlock_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    s64 pNode; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s64 pTail; ///< 0x30
} btlNaviTalkQueueBlock;
SIZE_ASSERT(btlNaviTalkQueueBlock, 56);
OFFSET_ASSERT(btlNaviTalkQueueBlock, pVtbl, 0);
OFFSET_ASSERT(btlNaviTalkQueueBlock, pAllocator, 8);
OFFSET_ASSERT(btlNaviTalkQueueBlock, pNode, 16);
OFFSET_ASSERT(btlNaviTalkQueueBlock, unk18, 24);
OFFSET_ASSERT(btlNaviTalkQueueBlock, pTail, 48);

/// Size 0x278.
typedef struct btlNaviTalkRandomCuePackage_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlNaviTalkRandomCuePackage;
SIZE_ASSERT(btlNaviTalkRandomCuePackage, 632);
OFFSET_ASSERT(btlNaviTalkRandomCuePackage, unk0, 0);
OFFSET_ASSERT(btlNaviTalkRandomCuePackage, unk26c, 624);

/// Size 0x38.
typedef struct btlNaviTalkStateBlock_tag
{
    _A100CA3BDB1E4B3DA18370AC920F8D8E unk0; ///< 0x0
    s64 unk8; ///< 0x8
    _055B979D277805594691668546E814ED unk10; ///< 0x10
    s32 unk18; ///< 0x18
    s32 unk1c; ///< 0x1C
    s32 unk20; ///< 0x20
    s16 unk24; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s64 unk28; ///< 0x28
    s16 unk30; ///< 0x30
    u8 unk32[2]; ///< 0x32
    s32 unk34; ///< 0x34
} btlNaviTalkStateBlock;
SIZE_ASSERT(btlNaviTalkStateBlock, 56);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk0, 0);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk8, 8);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk10, 16);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk18, 24);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk1c, 28);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk20, 32);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk24, 36);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk26, 38);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk28, 40);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk30, 48);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk32, 50);
OFFSET_ASSERT(btlNaviTalkStateBlock, unk34, 52);

/// Size 0x10.
typedef struct btlNaviTalkUnitJoinParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlNaviTalkUnitJoinParam;
SIZE_ASSERT(btlNaviTalkUnitJoinParam, 16);
OFFSET_ASSERT(btlNaviTalkUnitJoinParam, unk0, 0);
OFFSET_ASSERT(btlNaviTalkUnitJoinParam, pUnit, 8);

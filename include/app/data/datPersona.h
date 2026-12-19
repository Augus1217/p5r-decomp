#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
struct _fclDrawVelvetBGWork_t
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[6]; ///< 0x2
};
SIZE_ASSERT(_fclDrawVelvetBGWork_t, 8);
OFFSET_ASSERT(_fclDrawVelvetBGWork_t, unk0, 0);
OFFSET_ASSERT(_fclDrawVelvetBGWork_t, flags, 1);
OFFSET_ASSERT(_fclDrawVelvetBGWork_t, unk2, 2);

/// Size 0x8.
typedef struct datPersonaCounterPair_tag
{
    s32 low; ///< 0x0
    s32 high; ///< 0x4
} datPersonaCounterPair;
SIZE_ASSERT(datPersonaCounterPair, 8);
OFFSET_ASSERT(datPersonaCounterPair, low, 0);
OFFSET_ASSERT(datPersonaCounterPair, high, 4);

/// Size 0x90.
typedef struct datPersonaGrowthDelta_tag
{
    u8 levelDelta; ///< 0x0
    u8 unk1[1]; ///< 0x1
    u8 learnedSkills[64]; ///< 0x2
    u8 skillLevels[64]; ///< 0x42
    s16 statusFlags; ///< 0x82
    u8 strDelta; ///< 0x84
    u8 magDelta; ///< 0x85
    u8 endDelta; ///< 0x86
    u8 agiDelta; ///< 0x87
    u8 lukDelta; ///< 0x88
    u8 unk89[7]; ///< 0x89
} datPersonaGrowthDelta;
SIZE_ASSERT(datPersonaGrowthDelta, 144);
OFFSET_ASSERT(datPersonaGrowthDelta, levelDelta, 0);
OFFSET_ASSERT(datPersonaGrowthDelta, unk1, 1);
OFFSET_ASSERT(datPersonaGrowthDelta, learnedSkills, 2);
OFFSET_ASSERT(datPersonaGrowthDelta, skillLevels, 66);
OFFSET_ASSERT(datPersonaGrowthDelta, statusFlags, 130);
OFFSET_ASSERT(datPersonaGrowthDelta, strDelta, 132);
OFFSET_ASSERT(datPersonaGrowthDelta, magDelta, 133);
OFFSET_ASSERT(datPersonaGrowthDelta, endDelta, 134);
OFFSET_ASSERT(datPersonaGrowthDelta, agiDelta, 135);
OFFSET_ASSERT(datPersonaGrowthDelta, lukDelta, 136);
OFFSET_ASSERT(datPersonaGrowthDelta, unk89, 137);

/// Size 0x1C.
typedef struct datPersonaSkillSlots_tag
{
    u8 unk0[12]; ///< 0x0
    s16 skillMain; ///< 0xC
    s16 skillSub; ///< 0xE
    s16 skillSpare; ///< 0x10
    s16 skillAux; ///< 0x12
    s16 skillBonus; ///< 0x14
    s16 skillLink; ///< 0x16
    s16 skillExtra; ///< 0x18
    s16 skillTail; ///< 0x1A
} datPersonaSkillSlots;
SIZE_ASSERT(datPersonaSkillSlots, 28);
OFFSET_ASSERT(datPersonaSkillSlots, unk0, 0);
OFFSET_ASSERT(datPersonaSkillSlots, skillMain, 12);
OFFSET_ASSERT(datPersonaSkillSlots, skillSub, 14);
OFFSET_ASSERT(datPersonaSkillSlots, skillSpare, 16);
OFFSET_ASSERT(datPersonaSkillSlots, skillAux, 18);
OFFSET_ASSERT(datPersonaSkillSlots, skillBonus, 20);
OFFSET_ASSERT(datPersonaSkillSlots, skillLink, 22);
OFFSET_ASSERT(datPersonaSkillSlots, skillExtra, 24);
OFFSET_ASSERT(datPersonaSkillSlots, skillTail, 26);

/// Size 0x8.
typedef struct datPersonaStatusFlags_tag
{
    u8 unk0[6]; ///< 0x0
    s16 flags; ///< 0x6
} datPersonaStatusFlags;
SIZE_ASSERT(datPersonaStatusFlags, 8);
OFFSET_ASSERT(datPersonaStatusFlags, unk0, 0);
OFFSET_ASSERT(datPersonaStatusFlags, flags, 6);

/// Size 0x68.
struct datPersonaWorkGetID_ret_t
{
    u8 unk0[64]; ///< 0x0
    s64 unk40; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 unk50; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 unk60; ///< 0x60
};
SIZE_ASSERT(datPersonaWorkGetID_ret_t, 104);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk0, 0);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk40, 64);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk48, 72);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk50, 80);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk58, 88);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk60, 96);

/// Size 0x30.
typedef struct datPersonaWork_tag
{
    s16 flags; ///< 0x0
    s16 id; ///< 0x2
    u8 level; ///< 0x4
    u8 breakage; ///< 0x5
    s16 stateBits; ///< 0x6
    s32 exp; ///< 0x8
    s16 skill[8]; ///< 0xC
    u8 params[5]; ///< 0x1C
    u8 paramsUp[5]; ///< 0x21
    u8 sc_paramsUp[5]; ///< 0x26
    u8 unk2b[1]; ///< 0x2B
    s32 extra_skill_bit; ///< 0x2C
} datPersonaWork;
SIZE_ASSERT(datPersonaWork, 48);
OFFSET_ASSERT(datPersonaWork, flags, 0);
OFFSET_ASSERT(datPersonaWork, id, 2);
OFFSET_ASSERT(datPersonaWork, level, 4);
OFFSET_ASSERT(datPersonaWork, breakage, 5);
OFFSET_ASSERT(datPersonaWork, stateBits, 6);
OFFSET_ASSERT(datPersonaWork, exp, 8);
OFFSET_ASSERT(datPersonaWork, skill, 12);
OFFSET_ASSERT(datPersonaWork, params, 28);
OFFSET_ASSERT(datPersonaWork, paramsUp, 33);
OFFSET_ASSERT(datPersonaWork, sc_paramsUp, 38);
OFFSET_ASSERT(datPersonaWork, unk2b, 43);
OFFSET_ASSERT(datPersonaWork, extra_skill_bit, 44);

#ifdef __cplusplus
extern "C" {
#endif
datPersonaWorkGetID_ret_t *datPersonaWorkGetID(datPersonaWork *a0);
u16 datPersonaStockGetID(u16 playerID, u16 index);
datPersonaWork *datPersonaStockGetWorkFromIndex(u16 playerID, s16 index);
u16 datPersonaGetID(u16 playerID);
datPersonaWork *datPersonaGetWork(u16 playerID);
s32 datPersonaGetEquipId(s64 a1);
s32 datPersonaGetAwakeningBaseId(s64 a1);
s32 datPersonaGetAwakeningNextId(s64 a1);
s32 datPersonaCheckAwakening(s64 a1);
s64 datPersonaWorkEvolve(datPersonaWork *a0, u64 a1);
s64 datPersonaWorkGetExp(datPersonaWork *a0);
void datPersonaWorkSetDefault(datPersonaWork *pWork, u16 personaID);
s64 datPersonaGetGrowth(u64 a0, datPersonaWork *a1, u64 a2);
void datPersonaExecGrowth(datPersonaWork *pWork, datPersonaGrowthDelta *a1);
void datPersonaAddExp(datPersonaWork *pWork, s32 add);
u16 *datPersonaWorkGetSkillList(datPersonaWork *pWork);
u8 datPersonaWorkAddParam(datPersonaWork *pWork, u16 type, s16 add);
s16 datPersonaWorkGetLevel(datPersonaWork *pWork);
s16 datPersonaStockGetLevel(u16 playerID, u16 index);
s64 datPersonaGetLevel(s64 a1);
s64 datPersonaGetExp(s64 a1);
s32 datPersonaWorkGetNextExp(datPersonaWork *a0);
s32 datPersonaGrowthGetExp(datPersonaWork *pWork, u16 level);
s64 datPersonaGetNextExp(s64 a1);
s64 datPersonaGetSkillList(s64 a1);
s32 datPersonaGetSkillCount(datPersonaWork *a1);
s32 datPersonaGetPlayerWork(s64 a1);
void datPersonaSetStatusFlags(datPersonaStatusFlags *a0, s16 a1);
s64 datPersonaCheckSkillFlag(void);
s64 datPersonaResetCounters(void);
void datPersonaSetSkillCounter(s64 a1, s64 a2);
s32 datPersonaSplitCounter(datPersonaCounterPair *pPair, s32 a1, s32 a3);
u16 datPersonaWorkGetNextSkillList(datPersonaWork *pWork, void *skill, void *level);
char datPersonaIsAllyOnly(datPersonaWork *pWork);
s32 datPersonaWorkGetSkillCount(datPersonaWork *a0);
u32 datPersonaWorkGetAffinity(datPersonaWork *pWork, s16 attr);
u32 datPersonaGetAffinity(u16 playerID, s16 attr);
s32 datPersonaCalcAffinity(datPersonaWork *a1, u32 a2, s16 a3, u8 *a4);
s32 datPersonaWorkGetParam(datPersonaWork *a0, u16 a1);
u32 datPersonaWorkGetParam_1(datPersonaWork *a0, u32 paramOffset);
s32 datPersonaWorkGetParamUp(datPersonaWork *a0, u16 a1);
s32 datPersonaWorkGetSuccessionParamUp(datPersonaWork *a0, u16 a1);
s32 datPersonaGetEquipParamUp(datPersonaWork *a1, u32 a2);
u32 datPersonaGetParam(u32 playerID, u32 paramOffset);
u32 datPersonaWorkGetParam_0(datPersonaWork *a0, u16 a1);
u32 datPersonaGetEquipParam(u32 unitNo, u16 index);
void datPersonaSetParamUp(datPersonaWork *a0, u16 a1, char a2);
void datPersonaAddEquipIncenseParam(u32 unitNo, u16 index, s8 value);
s32 datPersonaAddBaseParam(u32 unitNo, u16 index, s16 delta);
s32 datPersonaWorkAddSuccessionParam(datPersonaWork *pWork, u16 index, s16 delta);
u8 datPersonaGetRaceID(u16 personaID);
s64 datPersonaSetDefault(s64 a1, s64 a2);
datPersonaWork *datPersonaStockAdd(u16 playerID, u16 personaID);
s16 datPersonaStockSearch(u16 playerID, u16 personaID);
char datPersonaStockEquipFromIndex(u16 playerID, s16 index);
char datPersonaStockCheckExist(u16 playerID, s16 index);
datPersonaWork *datPersonaStockGetWorkFromID(u16 playerID, u16 personaID);
u16 datPersonaStockFindBlank(u32 unitNo);
datPersonaWork *datPersonaStockAddFromIndex(u16 playerID, s16 index, u16 personaID);
datPersonaWork *datPersonaStockAddFromWork(u16 playerID, datPersonaWork *pSrc);
char datPersonaStockRemoveFromID(u16 playerID, u16 personaID);
char datPersonaStockRemoveFromIndex(u16 playerID, s16 index);
u16 datPersonaStockGetEquipID(u16 playerID);
char datPersonaStockEquipFromID(u16 playerID, u16 personaID);
s32 datPersonaGetEquipID(s64 a1);
u16 datPersonaStockGetMax(u16 playerID);
u16 datPersonaStockGetCount(u16 playerID);
void datPersonaClear(u32 unitNo);
void datPersonaStockSort(u16 playerID);
s32 datPersonaWorkRemoveSkillId(datPersonaWork *a0, u16 skillId);
char datPersonaWorkAddSkill(datPersonaWork *pWork, u16 skillID);
s32 datPersonaCheckLevelUp(datPersonaWork *a0);
u32 datPersonaWorkCalcExpGain(datPersonaWork *a1);
void datPersonaWorkSetDefaultSkill(datPersonaWork *pWork);
datPersonaWork *datPersonaWorkCompactSkills(datPersonaWork *a0);
s32 datPersonaWorkReplaceSkill(datPersonaWork *a1, s16 a2, s16 a3);
s32 datPersonaWorkSearchSkill(datPersonaWork *pWork, u16 skillID);
s32 datPersonaSkillSlotsSwap(datPersonaSkillSlots *pSlots, u16 skillA, u16 skillB);
void shdPersonaWorkSetSkillId(s64 a0, u16 a1, s16 a2);
s32 datPersonaCheckTableFlagHigh(datPersonaWork *a0);
s32 fclCmbMiscCheckPersonaTableFlag(s64 a1);
s32 fclCmbPersonaIsFlagged(s64 playerIndex, s16 slotIndex);
char fclDrawVelvetBGSync(_fclDrawVelvetBGWork_t *pBGWork);
s32 datPersonaIsAwakened(datPersonaWork *a1);
s32 fclPersonaChkRegistFlag(s64 a1);
s32 fclCmbPersonaIsBookRated(s64 personaId);
#ifdef __cplusplus
}
#endif

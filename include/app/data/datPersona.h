#pragma once

#include "types.h"
#include "forward.h"

struct _fclDrawVelvetBGWork_t
{
    u8 unk0[1];
    u8 flags;
    u8 unk2[6];
};
SIZE_ASSERT(_fclDrawVelvetBGWork_t, 8);
OFFSET_ASSERT(_fclDrawVelvetBGWork_t, unk0, 0);
OFFSET_ASSERT(_fclDrawVelvetBGWork_t, flags, 1);
OFFSET_ASSERT(_fclDrawVelvetBGWork_t, unk2, 2);

struct datPersonaCounterPair_tag
{
    s32 low;
    s32 high;
};
SIZE_ASSERT(datPersonaCounterPair_tag, 8);
OFFSET_ASSERT(datPersonaCounterPair_tag, low, 0);
OFFSET_ASSERT(datPersonaCounterPair_tag, high, 4);

struct datPersonaGrowthDelta_tag
{
    u8 levelDelta;
    u8 unk1[129];
    s16 statusFlags;
    u8 strDelta;
    u8 magDelta;
    u8 endDelta;
    u8 agiDelta;
    u8 lukDelta;
    u8 unk89[7];
};
SIZE_ASSERT(datPersonaGrowthDelta_tag, 144);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, levelDelta, 0);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, unk1, 1);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, statusFlags, 130);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, strDelta, 132);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, magDelta, 133);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, endDelta, 134);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, agiDelta, 135);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, lukDelta, 136);
OFFSET_ASSERT(datPersonaGrowthDelta_tag, unk89, 137);

struct datPersonaSkillSlots_tag
{
    u8 unk0[12];
    s16 skillMain;
    s16 skillSub;
    s16 skillSpare;
    s16 skillAux;
    s16 skillBonus;
    s16 skillLink;
    s16 skillExtra;
    s16 skillTail;
};
SIZE_ASSERT(datPersonaSkillSlots_tag, 28);
OFFSET_ASSERT(datPersonaSkillSlots_tag, unk0, 0);
OFFSET_ASSERT(datPersonaSkillSlots_tag, skillMain, 12);
OFFSET_ASSERT(datPersonaSkillSlots_tag, skillSub, 14);
OFFSET_ASSERT(datPersonaSkillSlots_tag, skillSpare, 16);
OFFSET_ASSERT(datPersonaSkillSlots_tag, skillAux, 18);
OFFSET_ASSERT(datPersonaSkillSlots_tag, skillBonus, 20);
OFFSET_ASSERT(datPersonaSkillSlots_tag, skillLink, 22);
OFFSET_ASSERT(datPersonaSkillSlots_tag, skillExtra, 24);
OFFSET_ASSERT(datPersonaSkillSlots_tag, skillTail, 26);

struct datPersonaStatusFlags_tag
{
    u8 unk0[6];
    s16 flags;
};
SIZE_ASSERT(datPersonaStatusFlags_tag, 8);
OFFSET_ASSERT(datPersonaStatusFlags_tag, unk0, 0);
OFFSET_ASSERT(datPersonaStatusFlags_tag, flags, 6);

struct datPersonaWorkGetID_ret_t
{
    u8 unk0[64];
    s64 unk40;
    u8 unk48[8];
    s64 unk50;
    u8 unk58[8];
    s64 unk60;
};
SIZE_ASSERT(datPersonaWorkGetID_ret_t, 104);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk0, 0);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk40, 64);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk48, 72);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk50, 80);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk58, 88);
OFFSET_ASSERT(datPersonaWorkGetID_ret_t, unk60, 96);

struct datPersonaWork_tag
{
    s16 flags;
    s16 id;
    u8 level;
    u8 breakage;
    s16 stateBits;
    s32 exp;
    s16 skill[8];
    u8 params[5];
    u8 paramsUp[5];
    u8 sc_paramsUp[5];
    u8 unk2b[1];
    s32 extra_skill_bit;
};
SIZE_ASSERT(datPersonaWork_tag, 48);
OFFSET_ASSERT(datPersonaWork_tag, flags, 0);
OFFSET_ASSERT(datPersonaWork_tag, id, 2);
OFFSET_ASSERT(datPersonaWork_tag, level, 4);
OFFSET_ASSERT(datPersonaWork_tag, breakage, 5);
OFFSET_ASSERT(datPersonaWork_tag, stateBits, 6);
OFFSET_ASSERT(datPersonaWork_tag, exp, 8);
OFFSET_ASSERT(datPersonaWork_tag, skill, 12);
OFFSET_ASSERT(datPersonaWork_tag, params, 28);
OFFSET_ASSERT(datPersonaWork_tag, paramsUp, 33);
OFFSET_ASSERT(datPersonaWork_tag, sc_paramsUp, 38);
OFFSET_ASSERT(datPersonaWork_tag, unk2b, 43);
OFFSET_ASSERT(datPersonaWork_tag, extra_skill_bit, 44);

#ifdef __cplusplus
extern "C" {
#endif
datPersonaWorkGetID_ret_t *datPersonaWorkGetID(datPersonaWork_tag *a0);
u16 datPersonaStockGetID(u16 playerID, u16 index);
datPersonaWork_tag *datPersonaStockGetWorkFromIndex(u16 playerID, s16 index);
u16 datPersonaGetID(u16 playerID);
datPersonaWork_tag *datPersonaGetWork(u16 playerID);
s64 datPersonaGetEquipId(s64 a1);
s64 datPersonaGetAwakeningBaseId(s64 a1);
s64 datPersonaGetAwakeningNextId(s64 a1);
s64 datPersonaCheckAwakening(s64 a1);
s64 datPersonaWorkEvolve(datPersonaWork_tag *a0, u64 a1);
s64 datPersonaWorkGetExp(datPersonaWork_tag *a0);
void datPersonaWorkSetDefault(datPersonaWork_tag *pWork, u16 personaID);
s64 datPersonaGetGrowth(u64 a0, datPersonaWork_tag *a1, u64 a2);
void datPersonaExecGrowth(datPersonaWork_tag *pWork, datPersonaGrowthDelta_tag *a1);
void datPersonaAddExp(datPersonaWork_tag *pWork, s32 add);
u16 *datPersonaWorkGetSkillList(datPersonaWork_tag *pWork);
u8 datPersonaWorkAddParam(datPersonaWork_tag *pWork, u16 type, s16 add);
s16 datPersonaWorkGetLevel(datPersonaWork_tag *pWork);
s16 datPersonaStockGetLevel(u16 playerID, u16 index);
s64 datPersonaGetLevel(s64 a1);
s64 datPersonaGetExp(s64 a1);
s64 datPersonaWorkGetNextExp(datPersonaWork_tag *a0);
s32 datPersonaGrowthGetExp(datPersonaWork_tag *pWork, u16 level);
s64 datPersonaGetNextExp(s64 a1);
s64 datPersonaGetSkillList(s64 a1);
s64 datPersonaGetSkillCount(datPersonaWork_tag *a1);
s64 datPersonaGetPlayerWork(s64 a1);
void datPersonaSetStatusFlags(datPersonaStatusFlags_tag *a0, s16 a1);
s64 datPersonaCheckSkillFlag(void);
s64 datPersonaResetCounters(void);
void datPersonaSetSkillCounter(s64 a1, s64 a1_);
s64 datPersonaSplitCounter(datPersonaCounterPair_tag *pPair, s32 a1, s32 a3);
u16 datPersonaWorkGetNextSkillList(datPersonaWork_tag *pWork, void *skill, void *level);
char datPersonaIsAllyOnly(datPersonaWork_tag *pWork);
s64 datPersonaWorkGetSkillCount(datPersonaWork_tag *a0);
u32 datPersonaWorkGetAffinity(datPersonaWork_tag *pWork, s16 attr);
u32 datPersonaGetAffinity(u16 playerID, s16 attr);
s64 datPersonaCalcAffinity(datPersonaWork_tag *a1, u32 a1_, s16 a3, u8 *a4);
s64 datPersonaWorkGetParam(datPersonaWork_tag *a0, u16 a1);
u32 datPersonaWorkGetParam_1(datPersonaWork_tag *a0, u32 paramOffset);
s64 datPersonaWorkGetParamUp(datPersonaWork_tag *a0, u16 a1);
s64 datPersonaWorkGetSuccessionParamUp(datPersonaWork_tag *a0, u16 a1);
s64 datPersonaGetEquipParamUp(datPersonaWork_tag *a1, u32 a1_);
u32 datPersonaGetParam(u32 playerID, u32 paramOffset);
u32 datPersonaWorkGetParam_0(datPersonaWork_tag *a0, u16 a1);
u32 datPersonaGetEquipParam(u32 unitNo, u16 index);
void datPersonaSetParamUp(datPersonaWork_tag *a0, u16 a1, char a2);
void datPersonaAddEquipIncenseParam(u32 unitNo, u16 index, s8 value);
s32 datPersonaAddBaseParam(u32 unitNo, u16 index, s16 delta);
s32 datPersonaWorkAddSuccessionParam(datPersonaWork_tag *pWork, u16 index, s16 delta);
u8 datPersonaGetRaceID(u16 personaID);
s64 datPersonaSetDefault(s64 a1, s64 a1_);
datPersonaWork_tag *datPersonaStockAdd(u16 playerID, u16 personaID);
s16 datPersonaStockSearch(u16 playerID, u16 personaID);
char datPersonaStockEquipFromIndex(u16 playerID, s16 index);
char datPersonaStockCheckExist(u16 playerID, s16 index);
datPersonaWork_tag *datPersonaStockGetWorkFromID(u16 playerID, u16 personaID);
u16 datPersonaStockFindBlank(u32 unitNo);
datPersonaWork_tag *datPersonaStockAddFromIndex(u16 playerID, s16 index, u16 personaID);
datPersonaWork_tag *datPersonaStockAddFromWork(u16 playerID, datPersonaWork_tag *pSrc);
char datPersonaStockRemoveFromID(u16 playerID, u16 personaID);
char datPersonaStockRemoveFromIndex(u16 playerID, s16 index);
u16 datPersonaStockGetEquipID(u16 playerID);
char datPersonaStockEquipFromID(u16 playerID, u16 personaID);
s64 datPersonaGetEquipID(s64 a1);
u16 datPersonaStockGetMax(u16 playerID);
u16 datPersonaStockGetCount(u16 playerID);
void datPersonaClear(u32 unitNo);
void datPersonaStockSort(u16 playerID);
s32 datPersonaWorkRemoveSkillId(datPersonaWork_tag *a0, u16 skillId);
char datPersonaWorkAddSkill(datPersonaWork_tag *pWork, u16 skillID);
s64 datPersonaCheckLevelUp(datPersonaWork_tag *a0);
u32 datPersonaWorkCalcExpGain(datPersonaWork_tag *a1);
void datPersonaWorkSetDefaultSkill(datPersonaWork_tag *pWork);
datPersonaWork_tag *datPersonaWorkCompactSkills(datPersonaWork_tag *a0);
s64 datPersonaWorkReplaceSkill(datPersonaWork_tag *a1, s16 a1_, s16 a3);
s32 datPersonaWorkSearchSkill(datPersonaWork_tag *pWork, u16 skillID);
s64 datPersonaSkillSlotsSwap(datPersonaSkillSlots_tag *pSlots, u16 skillA, u16 skillB);
void shdPersonaWorkSetSkillId(s64 a0, u16 a1, s16 a2);
s64 datPersonaCheckTableFlagHigh(datPersonaWork_tag *a0);
s64 fclCmbMiscCheckPersonaTableFlag(s64 a1);
s64 fclCmbPersonaIsFlagged(s64 playerIndex, s16 slotIndex);
char fclDrawVelvetBGSync(_fclDrawVelvetBGWork_t *pBGWork);
s64 datPersonaIsAwakened(datPersonaWork_tag *a1);
s64 fclPersonaChkRegistFlag(s64 a1);
s64 fclCmbPersonaIsBookRated(s64 personaId);
#ifdef __cplusplus
}
#endif

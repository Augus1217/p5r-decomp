#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"

struct fclCmbHighSpreadList_tag
{
    u8 unk0[8];
    s64 pCond;
    u8 recordPtrs[96];
    s32 mask;
    u8 unk74[4];
    s32 count;
    u8 records[580];
};
SIZE_ASSERT(fclCmbHighSpreadList_tag, 704);
OFFSET_ASSERT(fclCmbHighSpreadList_tag, unk0, 0);
OFFSET_ASSERT(fclCmbHighSpreadList_tag, pCond, 8);
OFFSET_ASSERT(fclCmbHighSpreadList_tag, recordPtrs, 16);
OFFSET_ASSERT(fclCmbHighSpreadList_tag, mask, 112);
OFFSET_ASSERT(fclCmbHighSpreadList_tag, unk74, 116);
OFFSET_ASSERT(fclCmbHighSpreadList_tag, count, 120);
OFFSET_ASSERT(fclCmbHighSpreadList_tag, records, 124);

struct fclCmbMiscCombineCond_tag
{
    s16 skillId;
    s16 checkFlag;
    s32 flagId;
    u8 unk8[4];
    s16 checkMode;
    s16 checkTarget;
    s16 matchKind;
    s16 matchSub;
    s16 matchRace;
    s16 matchClass;
    s16 matchGroup;
    s16 matchTribe;
    s16 matchSpecies;
    s16 matchTheme;
    s16 matchTag;
    s16 matchLevel;
};
SIZE_ASSERT(fclCmbMiscCombineCond_tag, 36);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, skillId, 0);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, checkFlag, 2);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, flagId, 4);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, unk8, 8);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, checkMode, 12);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, checkTarget, 14);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchKind, 16);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchSub, 18);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchRace, 20);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchClass, 22);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchGroup, 24);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchTribe, 26);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchSpecies, 28);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchTheme, 30);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchTag, 32);
OFFSET_ASSERT(fclCmbMiscCombineCond_tag, matchLevel, 34);

struct fclCmbMiscEntryList_tag
{
    u8 unk0[64];
    s32 entryCount;
    u8 unk44[4];
};
SIZE_ASSERT(fclCmbMiscEntryList_tag, 72);
OFFSET_ASSERT(fclCmbMiscEntryList_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMiscEntryList_tag, entryCount, 64);
OFFSET_ASSERT(fclCmbMiscEntryList_tag, unk44, 68);

struct fclCmbMiscGrowthAdd_tag
{
    u8 unk0[4];
    u8 flags;
    u8 unk5[3];
};
SIZE_ASSERT(fclCmbMiscGrowthAdd_tag, 8);
OFFSET_ASSERT(fclCmbMiscGrowthAdd_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMiscGrowthAdd_tag, flags, 4);
OFFSET_ASSERT(fclCmbMiscGrowthAdd_tag, unk5, 5);

struct fclCmbMiscIdSource_tag
{
    u8 unk0[8];
    s64 pIdTable;
};
SIZE_ASSERT(fclCmbMiscIdSource_tag, 16);
OFFSET_ASSERT(fclCmbMiscIdSource_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMiscIdSource_tag, pIdTable, 8);

struct fclCmbMiscPersonaSlot_tag
{
    u8 unk0[100];
    s32 slotIdx;
};
SIZE_ASSERT(fclCmbMiscPersonaSlot_tag, 104);
OFFSET_ASSERT(fclCmbMiscPersonaSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMiscPersonaSlot_tag, slotIdx, 100);

struct fclCmbMiscRate_tag
{
    f32 weight;
};
SIZE_ASSERT(fclCmbMiscRate_tag, 4);
OFFSET_ASSERT(fclCmbMiscRate_tag, weight, 0);

struct fclCmbMiscSpreadRef_tag
{
    u8 unk0[8];
    s64 pSpreadId;
};
SIZE_ASSERT(fclCmbMiscSpreadRef_tag, 16);
OFFSET_ASSERT(fclCmbMiscSpreadRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMiscSpreadRef_tag, pSpreadId, 8);

struct fclCmbPersonaRefTable_tag
{
    u8 unk0[8];
    s64 pPersonaRef;
    u8 unk10[16];
    s64 pRefA;
    u8 unk28[16];
    s64 pRefB;
    u8 unk40[16];
    s64 pRefC;
    u8 unk58[16];
    s64 pRefD;
    u8 unk70[16];
    s64 pRefE;
    u8 unk88[16];
    s64 pRefF;
    u8 unka0[16];
    s64 pRefG;
    u8 unkb8[16];
    s64 pRefH;
    u8 unkd0[16];
    s64 pRefI;
    u8 unke8[16];
    s64 pRefJ;
    u8 unk100[16];
    s64 pRefK;
};
SIZE_ASSERT(fclCmbPersonaRefTable_tag, 280);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pPersonaRef, 8);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unk10, 16);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefA, 32);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unk28, 40);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefB, 56);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unk40, 64);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefC, 80);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unk58, 88);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefD, 104);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unk70, 112);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefE, 128);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unk88, 136);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefF, 152);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unka0, 160);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefG, 176);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unkb8, 184);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefH, 200);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unkd0, 208);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefI, 224);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unke8, 232);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefJ, 248);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, unk100, 256);
OFFSET_ASSERT(fclCmbPersonaRefTable_tag, pRefK, 272);

struct fclHighSpread_s
{
    s32 flags;
    u8 unk4[4];
    s64 pData;
    u8 unk10[96];
    s32 activeMask;
    s32 usedSize;
    s32 entryNum;
    u8 unk7c[4];
};
SIZE_ASSERT(fclHighSpread_s, 128);
OFFSET_ASSERT(fclHighSpread_s, flags, 0);
OFFSET_ASSERT(fclHighSpread_s, unk4, 4);
OFFSET_ASSERT(fclHighSpread_s, pData, 8);
OFFSET_ASSERT(fclHighSpread_s, unk10, 16);
OFFSET_ASSERT(fclHighSpread_s, activeMask, 112);
OFFSET_ASSERT(fclHighSpread_s, usedSize, 116);
OFFSET_ASSERT(fclHighSpread_s, entryNum, 120);
OFFSET_ASSERT(fclHighSpread_s, unk7c, 124);

struct fclPersonaWork_s
{
    s32 State;
    datPersonaWork_tag Work;
    u8 params[5];
    u8 unk39[7];
    s32 skillNum;
    s32 skillIds;
    s32 skillRank;
    s32 skillLv;
    s32 skillExp;
    s32 skillBonus;
    s32 skillMax;
    s32 skillCost;
    s32 skillSlot;
    u8 unk64[2];
    s16 skill[8];
    u8 unk76[2];
    s32 BonusEXP;
    u8 unk7c[24];
};
SIZE_ASSERT(fclPersonaWork_s, 148);
OFFSET_ASSERT(fclPersonaWork_s, State, 0);
OFFSET_ASSERT(fclPersonaWork_s, Work, 4);
OFFSET_ASSERT(fclPersonaWork_s, params, 52);
OFFSET_ASSERT(fclPersonaWork_s, unk39, 57);
OFFSET_ASSERT(fclPersonaWork_s, skillNum, 64);
OFFSET_ASSERT(fclPersonaWork_s, skillIds, 68);
OFFSET_ASSERT(fclPersonaWork_s, skillRank, 72);
OFFSET_ASSERT(fclPersonaWork_s, skillLv, 76);
OFFSET_ASSERT(fclPersonaWork_s, skillExp, 80);
OFFSET_ASSERT(fclPersonaWork_s, skillBonus, 84);
OFFSET_ASSERT(fclPersonaWork_s, skillMax, 88);
OFFSET_ASSERT(fclPersonaWork_s, skillCost, 92);
OFFSET_ASSERT(fclPersonaWork_s, skillSlot, 96);
OFFSET_ASSERT(fclPersonaWork_s, unk64, 100);
OFFSET_ASSERT(fclPersonaWork_s, skill, 102);
OFFSET_ASSERT(fclPersonaWork_s, unk76, 118);
OFFSET_ASSERT(fclPersonaWork_s, BonusEXP, 120);
OFFSET_ASSERT(fclPersonaWork_s, unk7c, 124);

#ifdef __cplusplus
extern "C" {
#endif
datPersonaTable_tag *fclCmbMisc_GetFormat(s16 id);
s32 fclCmbMisc_GetHighSpread(fclHighSpread_s *pHighSpread, s32 type, s32 index, fclCmbPersonaRefTable_tag *a3);
s32 fclCmbMisc_ChkCombineLift(u16 PersonaID);
void fclCmbMiscSetHighSpreadArg(fclCmbHighSpreadList_tag *a0, s64 a1);
s64 cmmCreate(s64 a1, s64 a1_);
s64 fclCmbMiscGetBonusExp(void);
s64 fclCmbMiscGetCombineExp(s32 a1, u32 a1_, u32 *a3);
s64 fclCmbMiscGetExpRate(s64 a1, s64 a1_);
s64 fclCmbMiscGetResultRate(s64 a1, s64 a1_);
s64 fclCmbMiscEmptyCheck(void);
s64 fclCmbMiscEmptyUpdate(void);
s32 fclCmbMisc_GetPersonaWork(void *pStock);
s64 fclCmbMiscGetRaceLevelValue(s64 a1);
s64 fclCmbMiscSearchUpperRacePersona(s64 a1, s64 a1_, s64 a3);
s64 fclCmbMiscSearchLowerRacePersona(s64 a1, s64 a1_, s64 a3);
u8 fclCmbMisc_SpreadCombine(datPersonaWork_tag *pPersonaWork, s32 type, void **pWork);
s64 fclCmbMiscGetTableNum(s64 a1);
s64 fclCmbMisc_NormalSpreadCombine(datPersonaWork_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
u8 fclCmbMisc_SPSpreadCombine(datPersonaWork_tag *pPersonaWork, s32 type, u16 *pPersonaID, s32 num);
s64 fclCmbMiscGetSkillLimit(s64 a1);
ilist_s *fclCmbMisc_SkillSuccessionList(datPersonaWork_tag *pPersonaWork, void **pWork, s32 num, s32 *pSCNum);
s64 fclCmbMiscFreeSkillList(ilist_s *a0);
s64 fclCmbMisc_SkillSuccession(datPersonaWork_tag *pPersonaWork, void **pWork, s32 num);
s64 fclCmbMiscAddSkillSuccession(ilist_s *a0, u64 a1, u64 a2);
s64 fclCmbMiscFreeSkillSuccessionList(ilist_s *a0);
s32 fclCmbMisc_FixSpreadCombine(fclPersonaWork_s *pfclWork, s32 Type, void **pWork);
s64 fclCmbMiscEmptyEnd(void);
s64 fclCmbMiscCheckAccident(s64 a1);
s64 fclCmbMiscCheckLiftFlag(s64 a1, s64 a1_);
s64 fclCmbMiscSetAccidentPersona(fclCmbMiscPersonaSlot_tag *a0, fclCmbMiscPersonaSlot_tag *a1);
s64 fclCmbMiscListAccidentPersona(s64 a1, s64 a1_, s64 a3, s64 a4);
s32 fclCmdMisc_SetSpreadCombine_Accident(fclPersonaWork_s *pDstWork, fclPersonaWork_s *pSrcWork);
s64 fclCmbMiscChkPersonaRate(u64 a0, datPersonaWork_tag *a1, u64 a2, u64 a3);
s64 fclCmbMiscCheckPersonaFlagTop(datPersonaWork_tag *a0);
s64 fclCmbMisc_GetFormat_0(s64 a1);
bool fclCmbMiscChkSpreadRate(u8 *flags, s16 count);
bool fclCmbMiscChkTargetRate(u8 *flags);
s64 fclCmbMiscSetSamePersonaCombine(fclCmbMiscPersonaSlot_tag *a0, fclCmbMiscPersonaSlot_tag *a1);
fclCmbMiscRate_tag *fclCmbMiscGetRateTable(void);
void fclCmbMiscAddGrowthParams(void *a0, s16 a1);
bool fclCombineCmbBonusUpdate(datPersonaWork_tag *a1, u16 *a1_);
s64 fclCmbMiscSlotIsEmpty(s64 a1, s64 a1_);
s64 fclCmbMiscGetSpreadRate(void);
s64 fclCmbMiscLowSpreadUpdate(gfdTask_tag *a0, u64 a1);
s64 fclCmbMiscLowSpreadCheck(gfdTask_tag *a0, u64 a1, long double a2);
s64 fclCmbMiscStartResultMessage(s64 a1, s64 a1_);
s64 fclCmbMiscAccidentUpdate(s64 a1);
s64 fclCmbMiscEndTask(s64 a1);
s64 j_IsFadeEnd(void);
s64 fclCmbMiscSetSpecialCombine(fclCmbMiscPersonaSlot_tag *a0, u16 *a1, fclCmbMiscPersonaSlot_tag *a2, void *a3, s16 a4);
s64 fclCmbMiscListSpreadPersona(s64 a1, s64 a1_, s64 a3, s64 a4);
void fclCmbMiscSetCount(fclCmbMiscPersonaSlot_tag *a0, s16 a1);
void fclCmbMiscAddEntry(fclCmbMiscEntryList_tag *a0, s32 a1, s16 a2);
s64 fclCmbMiscSkillPick(datPersonaWork_tag *a0, u64 a1, u64 a2, u64 a3);
s64 fclCmbMiscSkillPickByRule(datPersonaWork_tag *a0, u64 a1, u64 a2, u64 a3);
s64 fclCmbMiscGetPersonaFlagState(s64 a1, s64 a1_);
s32 fclCmbMisc_SpreadExection(fclPersonaWork_s *fclWork, void **pWork, s32 num);
s64 fclCmbMiscApplyParamsUp(datPersonaWork_tag *a0);
s64 fclCmbMiscSetFlag(datPersonaWork_tag *a0, u64 a1);
s32 fclCmbMisc_GetPersonaBookRate(void);
s32 fclCmbMisc_SpreadTrial(fclPersonaWork_s *fclWork, void **pWork, s32 num);
s64 fclCmbMiscMatchMask(fclCmbMiscCombineCond_tag *a0, s16 a1, u16 *a2, s32 a3);
s64 fclCmbMiscGetHighSpreadValue(s64 a1);
s64 fclCmbMiscGetHighSpreadId(fclCmbMiscSpreadRef_tag *a0);
s64 fclCmbMiscCollectIds(fclCmbMiscIdSource_tag *a0, u16 *a1);
s64 fclCmbMiscRollOutcome(void);
s64 fclCmbMiscAddCombineGrowth(fclCmbMiscGrowthAdd_tag *a0, u8 *a1);
s64 fclCmbMiscIncCount(void);
void fclCmbMiscEmptyCallback(void);
void fclCmbMiscEmptyHook(void);
char fclCombineChkSkillSelect(void);
f32 fclCmbMiscGetRateScale(void);
s64 fclCmbMiscGetBonusRateTable(void);
s64 fclCmbMiscGetSuggestNum(void);
s64 fclCmbMiscGetSuggestId(s64 a1);
s64 fclCmbMiscGetPersonaIdCount(void);
s64 fclCmbMiscGetPersonaId(s64 a1);
datPersonaWork_tag *fclCmbMiscFindReadyPersona(void);
void fclCmbMiscSetCounter(s64 value);
s64 fclCmbMiscGetCombineGlobal(void);
s64 fclCmbMiscGetPersonaCreateValue(s64 a1);
s64 fclCmbMiscGetRandomSkill(s64 a1);
s64 fclCmbMiscGetItemList(void *a0);
u32 *fclCmbMiscFindRecordByID(u16 a1);
s64 fclCmbMiscStartPending(void);
s64 fclCmbMiscGetPendingValue(void);
void fclCmbMiscSetSelectedId(s64 a1);
s64 fclCmbMiscResetCounters(void);
s64 fclCmbMiscGetParamCount(s64 a1);
s64 fclCmbMiscGetParamTotal(s64 a1);
s64 fclCmbMiscUpdateEveryMorning(void);
void fclCmbMiscFlushParamBonus(u8 *a0);
s64 fclCmbMiscGetEntryItemId(s64 a1);
s64 fclCmbMiscGetEntryAltItemId(s64 a1);
s64 fclCmbMiscGetEntryWeight(s64 a1);
s64 fclCmbMiscGetLevelSkills(s32 a1, u32 *a1_);
s64 fclCmbMiscGetSparePersonaId(datPersonaWork_tag *a0);
s64 fclCmbMiscEquipNextPersona(datPersonaWork_tag *a0);
s64 fclCmbMisc_GetPersonaBook(s64 a1, s64 a1_);
s64 fclCmbMisc_WritePersonaBook(datPersonaWork_tag *a0);
s64 fclCmbMisc_ComparePersonaBook(datPersonaWork_tag *a0);
s64 fclCmbMiscCopyState(s64 a1);
void fclCmbMiscSetStockFlag(s64 a0, char a1);
#ifdef __cplusplus
}
#endif

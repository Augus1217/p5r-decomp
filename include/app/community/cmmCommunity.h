#pragma once

#include "types.h"
#include "forward.h"

struct cmmActive_s
{
    s16 mapId;
    u8 unk2[6];
    s64 cmdData;
    s64 flags;
    s64 pEventWork;
    s32 num;
    u8 unk24[4];
};
SIZE_ASSERT(cmmActive_s, 40);
OFFSET_ASSERT(cmmActive_s, mapId, 0);
OFFSET_ASSERT(cmmActive_s, unk2, 2);
OFFSET_ASSERT(cmmActive_s, cmdData, 8);
OFFSET_ASSERT(cmmActive_s, flags, 16);
OFFSET_ASSERT(cmmActive_s, pEventWork, 24);
OFFSET_ASSERT(cmmActive_s, num, 32);
OFFSET_ASSERT(cmmActive_s, unk24, 36);

struct sub_857990_ret_t
{
    u8 unk0[6];
    s16 fmtIdx;
    u8 unk8[2];
    s16 rank;
};
SIZE_ASSERT(sub_857990_ret_t, 12);
OFFSET_ASSERT(sub_857990_ret_t, unk0, 0);
OFFSET_ASSERT(sub_857990_ret_t, fmtIdx, 6);
OFFSET_ASSERT(sub_857990_ret_t, unk8, 8);
OFFSET_ASSERT(sub_857990_ret_t, rank, 10);

#ifdef __cplusplus
extern "C" {
#endif
void cmmCommunitySetData(s64 a0, s64 a1);
s64 cmmCommunityClearData(void);
sub_857990_ret_t *cmmCommunityFindEntry(s64 a1);
s64 cmmCommunityGetIndexByID(s64 a1);
s32 cmmChkExist(u16 id);
s64 cmmCommunityMapArcana(s64 a1);
s64 cmmFindFormat(s64 a1);
s64 cmmCommunityActivateSkill(s64 a1);
void cmmCommunityDeleteEntry(s64 a1);
s64 cmmCommunityFindArcanaEntry(s64 a1);
u16 cmmGetLv(u16 id);
s64 cmmRemapHighId(s64 a1);
s64 cmmGetNoClub(void);
s32 cmmChkState(u16 id, s32 state);
s64 cmmCommunityGetPoint(s64 a1);
s64 cmmCommunityGetReverseDay(s64 a1);
s32 cmmChkInvite(u16 id);
void cmmSetInviteON(u16 id);
s32 cmmChkReverse(u16 id);
void cmmSetReverseON(u16 id);
void cmmSetReverseOFF(u16 id);
s32 cmmChkBroken(u16 id);
void cmmSetBrokenON(u16 id);
void cmmSetBrokenOFF(u16 id);
s64 cmmAddPointAlt(s64 a1, s64 a1_);
u16 cmmAddPoint(u16 id, u16 point);
u16 cmmGetActiveID(void);
s64 cmmAddPointExtra(gfdTask_tag *a1, s32 a1_, u32 a3, s64 a4, char a5, char a6);
s64 cmmCommunityPcIconUpdate(gfdTask_tag *a1);
gfdTask_tag *cmmCommunityTaskDestroy(gfdTask_tag *task);
s64 cmmCommunityAddPointId(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 cmmCommunityIsActive(void);
s64 cmmCommunityAddPointIdSt(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 cmmCommunityHasEffectTask(void);
gfdTask_tag *cmmCommunityFindTask(gfdTask_tag *result);
gfdTask_tag *cmmCommunitySetTaskFlag(gfdTask_tag *result);
gfdTask_tag *cmmCommunityGetTaskFlag(gfdTask_tag *result);
u16 cmmChkLvUP(u16 id);
s64 cmmCommunityLevelUp(s64 a1);
s64 cmmCommunitySetLevel(s64 a1, s64 a1_);
s64 cmmCommunityGetNextPoint(s64 a1);
void cmmStartActive(u16 cmmID);
void cmmKillActive(void);
s64 cmmCommunityGetActiveProcess(void);
void cmmCommunityFreeWork(gfdTask_tag *a0);
cmmActive_s *cmmGetActive(void);
void cmmCommunitySetSkillId(s64 a0);
u16 cmmGetPromise(void);
s64 cmmCommunityFriendUpdate(s64 a1);
void cmmCommunityAddArbeitPay(s64 a0);
s64 cmmCommunityGetArbeitPay(void);
void cmmCommunityResetArbeitPay(void);
s32 cmmArbeitGetMoney(u16 id);
s64 cmmRemapIdByFlag(s64 a1);
s64 cmmMiscConvertId(s64 id);
s64 cmmCommunityChangeArcana(s64 a1);
s64 cmmCommunityCheckEventFlag(s64 a1);
#ifdef __cplusplus
}
#endif

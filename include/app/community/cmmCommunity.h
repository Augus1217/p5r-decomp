#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
struct cmmActive_s
{
    s16 mapId; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 cmdData; ///< 0x8
    s64 flags; ///< 0x10
    s64 pEventWork; ///< 0x18
    s32 num; ///< 0x20
    u8 unk24[4]; ///< 0x24
};
SIZE_ASSERT(cmmActive_s, 40);
OFFSET_ASSERT(cmmActive_s, mapId, 0);
OFFSET_ASSERT(cmmActive_s, unk2, 2);
OFFSET_ASSERT(cmmActive_s, cmdData, 8);
OFFSET_ASSERT(cmmActive_s, flags, 16);
OFFSET_ASSERT(cmmActive_s, pEventWork, 24);
OFFSET_ASSERT(cmmActive_s, num, 32);
OFFSET_ASSERT(cmmActive_s, unk24, 36);

/// Size 0x8.
struct cmmCommunityFlagEntry
{
    u16 id; ///< 0x0
    u16 remapId; ///< 0x2
    u8 unk4[4]; ///< 0x4
};
SIZE_ASSERT(cmmCommunityFlagEntry, 8);
OFFSET_ASSERT(cmmCommunityFlagEntry, id, 0);
OFFSET_ASSERT(cmmCommunityFlagEntry, remapId, 2);
OFFSET_ASSERT(cmmCommunityFlagEntry, unk4, 4);

/// Size 0xC.
struct sub_857990_ret_t
{
    u8 unk0[2]; ///< 0x0
    s16 flags; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 fmtIdx; ///< 0x6
    s16 refNum; ///< 0x8
    s16 rank; ///< 0xA
};
SIZE_ASSERT(sub_857990_ret_t, 12);
OFFSET_ASSERT(sub_857990_ret_t, unk0, 0);
OFFSET_ASSERT(sub_857990_ret_t, flags, 2);
OFFSET_ASSERT(sub_857990_ret_t, unk4, 4);
OFFSET_ASSERT(sub_857990_ret_t, fmtIdx, 6);
OFFSET_ASSERT(sub_857990_ret_t, refNum, 8);
OFFSET_ASSERT(sub_857990_ret_t, rank, 10);

#ifdef __cplusplus
extern "C" {
#endif
void cmmCommunitySetData(s64 a0, s64 a1);
s64 cmmCommunityClearData(void);
sub_857990_ret_t *cmmCommunityFindEntry(u16 id);
s32 cmmCommunityGetIndexByID(s64 a1);
s32 cmmChkExist(u16 id);
s32 cmmCommunityMapArcana(s64 a1);
s32 cmmFindFormat(s64 a1);
s64 cmmCommunityActivateSkill(s64 a1);
void cmmCommunityDeleteEntry(s64 a1);
s64 cmmCommunityFindArcanaEntry(s64 a1);
u16 cmmGetLv(u16 id);
s64 cmmRemapHighId(s64 a1);
s64 cmmGetNoClub(void);
s32 cmmChkState(u16 id, s32 state);
s32 cmmCommunityGetPoint(s64 id);
s32 cmmCommunityGetReverseDay(s64 id);
s32 cmmChkInvite(u16 id);
void cmmSetInviteON(u16 id);
s32 cmmChkReverse(u16 id);
void cmmSetReverseON(u16 id);
void cmmSetReverseOFF(u16 id);
s32 cmmChkBroken(u16 id);
void cmmSetBrokenON(u16 id);
void cmmSetBrokenOFF(u16 id);
s32 cmmAddPointAlt(s64 a1, s64 a2);
u16 cmmAddPoint(u16 id, u16 point);
u16 cmmGetActiveID(void);
s64 cmmAddPointExtra(gfdTask *a1, s32 a2, u32 a3, s64 a4, char a5, char a6);
s64 cmmCommunityPcIconUpdate(gfdTask *a1) HIDDEN;
gfdTask *cmmCommunityTaskDestroy(gfdTask *task) HIDDEN;
s32 cmmCommunityAddPointId(s64 a1, s64 a2, s64 a3, s64 a4);
s32 cmmCommunityIsActive(void);
s64 cmmCommunityAddPointIdSt(s64 a1, s64 a2, s64 a3, s64 a4);
s32 cmmCommunityHasEffectTask(void);
bool cmmCommunityFindTask(gfdTask *pTask);
gfdTask *cmmCommunitySetTaskFlag(gfdTask *result);
bool cmmCommunityGetTaskFlag(gfdTask *pTask);
u16 cmmChkLvUP(u16 id);
s64 cmmCommunityLevelUp(u16 id);
s64 cmmCommunitySetLevel(s64 a1, s64 a2);
s32 cmmCommunityGetNextPoint(s64 a1);
void cmmStartActive(u16 cmmID);
void cmmKillActive(void);
s64 cmmCommunityGetActiveProcess(void) HIDDEN;
void cmmCommunityFreeWork(gfdTask *pTask) HIDDEN;
cmmActive_s *cmmGetActive(void);
void cmmCommunitySetSkillId(u16 id);
u16 cmmGetPromise(void);
s64 cmmCommunityFriendUpdate(s64 a1);
void cmmCommunityAddArbeitPay(s32 money);
s32 cmmCommunityGetArbeitPay(void);
void cmmCommunityResetArbeitPay(void);
s32 cmmArbeitGetMoney(u16 id);
s32 cmmRemapIdByFlag(u16 id);
u16 cmmMiscConvertId(u16 id);
s64 cmmCommunityChangeArcana(s64 a1);
s32 cmmCommunityCheckEventFlag(s64 a1);
extern cmmCommunityFlagEntry cmmCommunityFlagTable[1] HIDDEN;
extern u16 cmmSpecialIdPrimary HIDDEN;
extern u16 cmmSpecialIdSecondary HIDDEN;
extern u32 cmmCommunityInviteBits[38] HIDDEN;
extern u32 cmmCommunityMaxBits[38] HIDDEN;
extern u32 cmmCommunityGameBits[38] HIDDEN;
extern u32 cmmCommunityReverseBits[38] HIDDEN;
extern u64 cmmCommunityTaskUid HIDDEN;
extern gfdTask *cmmActiveWork HIDDEN;
extern _fclPsSkillData_t *cmmCommunitySkillData HIDDEN;
#ifdef __cplusplus
}
#endif

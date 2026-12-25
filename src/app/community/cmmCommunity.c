#include "include_asm.h"
#include "app/community/cmmCommunity.h"
#include "app/system/shared/shdBit.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/facility/combine/fclCombineMiscEx.h"

INCLUDE_ASM(cmmCommunitySetData);
INCLUDE_ASM(cmmCommunityClearData);
INCLUDE_ASM(cmmCommunityFindEntry);
INCLUDE_ASM(cmmCommunityGetIndexByID);
#ifdef NON_MATCHING
// 6/8 words differ
s32 cmmChkExist(u16 id)
{
    return cmmCommunityFindEntry(id) != NULL;
}

#else
INCLUDE_ASM(cmmChkExist);
#endif

INCLUDE_ASM(cmmCommunityMapArcana);
INCLUDE_ASM(cmmFindFormat);
INCLUDE_ASM(cmmCommunityActivateSkill);
INCLUDE_ASM(cmmCommunityDeleteEntry);
INCLUDE_ASM(cmmCommunityFindArcanaEntry);
#ifdef NON_MATCHING
// 6/8 words differ
u16 cmmGetLv(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        return entry->fmtIdx;
    }
    return 0;
}

#else
INCLUDE_ASM(cmmGetLv);
#endif

INCLUDE_ASM(cmmRemapHighId);
INCLUDE_ASM(cmmGetNoClub);
#ifdef NON_MATCHING
// 9/12 words differ
s32 cmmChkState(u16 id, s32 state)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        return entry->flags & state;
    }
    return 0;
}
#else
INCLUDE_ASM(cmmChkState);
#endif

s32 cmmCommunityGetPoint(s64 a1)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(a1);

    if (entry != NULL)
    {
        return (u16)entry->refNum;
    }
    return 0;
}

s32 cmmCommunityGetReverseDay(s64 a1)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(a1);

    if (entry != NULL)
    {
        return (u16)entry->rank;
    }
    return 0;
}

INCLUDE_ASM(cmmChkInvite);
#ifdef NON_MATCHING
// 8/10 words differ
void cmmSetInviteON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags |= 4;
    }
}
#else
INCLUDE_ASM(cmmSetInviteON);
#endif

INCLUDE_ASM(cmmChkReverse);
INCLUDE_ASM(cmmSetReverseON);
#ifdef NON_MATCHING
// 10/19 words differ
void cmmSetReverseOFF(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags &= ~1;
        shdBitOFF(cmmCommunityGameBits[id]);
    }
}
#else
INCLUDE_ASM(cmmSetReverseOFF);
#endif

INCLUDE_ASM(cmmChkBroken);
INCLUDE_ASM(cmmSetBrokenON);
#ifdef NON_MATCHING
// 10/19 words differ
void cmmSetBrokenOFF(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags &= ~2;
        shdBitOFF(cmmCommunityReverseBits[id]);
    }
}
#else
INCLUDE_ASM(cmmSetBrokenOFF);
#endif

INCLUDE_ASM(cmmAddPointAlt);
INCLUDE_ASM(cmmAddPoint);
u16 cmmGetActiveID(void)
{
    if (cmmActiveWork != NULL)
    {
        cmmActive_s *active = (cmmActive_s *)cmmActiveWork->workData;

        if (active != NULL)
        {
            return active->mapId;
        }
    }
    return 0;
}

INCLUDE_ASM(cmmAddPointExtra);
INCLUDE_ASM(cmmCommunityPcIconUpdate);
INCLUDE_ASM(cmmCommunityTaskDestroy);
INCLUDE_ASM(cmmCommunityAddPointId);
s32 cmmCommunityIsActive(void)
{
    return cmmCommunityTaskUid != 0;
}

INCLUDE_ASM(cmmCommunityAddPointIdSt);
INCLUDE_ASM(cmmCommunityHasEffectTask);
INCLUDE_ASM(cmmCommunityFindTask);
INCLUDE_ASM(cmmCommunitySetTaskFlag);
INCLUDE_ASM(cmmCommunityGetTaskFlag);
INCLUDE_ASM(cmmChkLvUP);
INCLUDE_ASM(cmmCommunityLevelUp);
INCLUDE_ASM(cmmCommunitySetLevel);
INCLUDE_ASM(cmmCommunityGetNextPoint);
INCLUDE_ASM(cmmStartActive);
#ifdef NON_MATCHING
// 2/11 words differ
void cmmKillActive(void)
{
    gfdTask *task = gfdTaskFindByName("cmmActive");

    if (task != NULL)
    {
        gfdTaskKill(task);
        cmmActiveWork = NULL;
    }
}
#else
INCLUDE_ASM(cmmKillActive);
#endif

INCLUDE_ASM(cmmCommunityGetActiveProcess);
INCLUDE_ASM(cmmCommunityFreeWork);
cmmActive_s *cmmGetActive(void)
{
    if (cmmActiveWork != NULL)
    {
        return (cmmActive_s *)cmmActiveWork->workData;
    }
    return NULL;
}

void cmmCommunitySetSkillId(u16 id)
{
    cmmCommunitySkillData->sklList[0].id = id;
}

u16 cmmGetPromise(void)
{
    return cmmCommunitySkillData->sklList[0].id;
}

INCLUDE_ASM(cmmCommunityFriendUpdate);
INCLUDE_ASM(cmmCommunityAddArbeitPay);
INCLUDE_ASM(cmmCommunityGetArbeitPay);
INCLUDE_ASM(cmmCommunityResetArbeitPay);
INCLUDE_ASM(cmmArbeitGetMoney);
INCLUDE_ASM(cmmRemapIdByFlag);
INCLUDE_ASM(cmmMiscConvertId);
INCLUDE_ASM(cmmCommunityChangeArcana);
INCLUDE_ASM(cmmCommunityCheckEventFlag);

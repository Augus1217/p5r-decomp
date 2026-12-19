#include "include_asm.h"
#include "app/community/cmmCommunity.h"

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
INCLUDE_ASM(cmmChkState);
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
INCLUDE_ASM(cmmSetInviteON);
INCLUDE_ASM(cmmChkReverse);
INCLUDE_ASM(cmmSetReverseON);
INCLUDE_ASM(cmmSetReverseOFF);
INCLUDE_ASM(cmmChkBroken);
INCLUDE_ASM(cmmSetBrokenON);
INCLUDE_ASM(cmmSetBrokenOFF);
INCLUDE_ASM(cmmAddPointAlt);
INCLUDE_ASM(cmmAddPoint);
INCLUDE_ASM(cmmGetActiveID);
INCLUDE_ASM(cmmAddPointExtra);
INCLUDE_ASM(cmmCommunityPcIconUpdate);
INCLUDE_ASM(cmmCommunityTaskDestroy);
INCLUDE_ASM(cmmCommunityAddPointId);
INCLUDE_ASM(cmmCommunityIsActive);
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
INCLUDE_ASM(cmmKillActive);
INCLUDE_ASM(cmmCommunityGetActiveProcess);
INCLUDE_ASM(cmmCommunityFreeWork);
INCLUDE_ASM(cmmGetActive);
INCLUDE_ASM(cmmCommunitySetSkillId);
INCLUDE_ASM(cmmGetPromise);
INCLUDE_ASM(cmmCommunityFriendUpdate);
INCLUDE_ASM(cmmCommunityAddArbeitPay);
INCLUDE_ASM(cmmCommunityGetArbeitPay);
INCLUDE_ASM(cmmCommunityResetArbeitPay);
INCLUDE_ASM(cmmArbeitGetMoney);
INCLUDE_ASM(cmmRemapIdByFlag);
INCLUDE_ASM(cmmMiscConvertId);
INCLUDE_ASM(cmmCommunityChangeArcana);
INCLUDE_ASM(cmmCommunityCheckEventFlag);

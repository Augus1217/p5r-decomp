#include "include_asm.h"
#include "app/community/cmmCommunity.h"
#include "app/system/shared/shdBit.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/facility/combine/fclCombineMiscEx.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datGlobal.h"
#include "app/community/cmmCommunityTex.h"
#include "app/unknown/appSave.h"

INCLUDE_ASM(cmmCommunitySetData);
INCLUDE_ASM(cmmCommunityClearData);
INCLUDE_ASM(cmmCommunityFindEntry);
INCLUDE_ASM(cmmCommunityGetIndexByID);
s32 cmmChkExist(u16 id)
{
    return cmmCommunityFindEntry(id) != NULL;
}


INCLUDE_ASM(cmmCommunityMapArcana);
INCLUDE_ASM(cmmFindFormat);
INCLUDE_ASM(cmmCommunityActivateSkill);
INCLUDE_ASM(cmmCommunityDeleteEntry);
INCLUDE_ASM(cmmCommunityFindArcanaEntry);
u16 cmmGetLv(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        return entry->fmtIdx;
    }
    return 0;
}


INCLUDE_ASM(cmmRemapHighId);
INCLUDE_ASM(cmmGetNoClub);
s32 cmmChkState(u16 id, s32 state)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        return entry->flags & state;
    }
    return 0;
}


s32 cmmCommunityGetPoint(s64 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        return (u16)entry->refNum;
    }
    return 0;
}

s32 cmmCommunityGetReverseDay(s64 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        return (u16)entry->rank;
    }
    return 0;
}

s32 cmmChkInvite(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 4) != 0)
    {
        return 1;
    }
    return 0;
}


void cmmSetInviteON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags |= 4;
    }
}


s32 cmmChkReverse(s16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 1) != 0)
    {
        return 1;
    }
    return 0;
}


void cmmSetReverseON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        s16 flags = entry->flags;
        u32 bit = cmmCommunityGameBits[id];

        entry->flags = (flags & 0xFFFC) | 1;
        shdBitOFF(bit);
        shdBitOFF(cmmCommunityReverseBits[id]);
        shdBitON(bit);
    }
}


void cmmSetReverseOFF(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags &= ~1;
        shdBitOFF(cmmCommunityGameBits[id]);
    }
}


s32 cmmChkBroken(s16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 2) != 0)
    {
        return 1;
    }
    return 0;
}


#ifdef NON_MATCHING
// 8/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        u32 *pGame = &cmmCommunityGameBits[id];
        u32 *pReverse = &cmmCommunityReverseBits[id];
        u32 bit;

        entry->flags = (entry->flags & 0xFFFC) | 2;
        shdBitOFF(*pGame);
        bit = *pReverse;
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
INCLUDE_ASM(cmmSetBrokenON);
#endif

void cmmSetBrokenOFF(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags &= ~2;
        shdBitOFF(cmmCommunityReverseBits[id]);
    }
}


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
gfdTask *cmmCommunityTaskDestroy(gfdTask *task)
{
    cmmCommunityTexTask **work = (cmmCommunityTexTask **)task->workData;
    gfdTask *result = NULL;

    if (*work != NULL)
    {
        cmmCommunityTexTaskSetFlag8(*work);
        *work = NULL;
    }
    gfdMemFree(work);
    if (cmmCommunityTaskUid != 0)
    {
        result = gfdTaskFindByUID(cmmCommunityTaskUid);
        if (result == NULL || result == task)
        {
            cmmCommunityTaskUid = 0;
        }
    }
    return result;
}

INCLUDE_ASM(cmmCommunityAddPointId);
s32 cmmCommunityIsActive(void)
{
    return cmmCommunityTaskUid != 0;
}

INCLUDE_ASM(cmmCommunityAddPointIdSt);
s32 cmmCommunityHasEffectTask(void)
{
    return gfdTaskFindByName("cmmAddPointEffect") != NULL;
}


bool cmmCommunityFindTask(gfdTask *pTask)
{
    if (pTask != NULL)
    {
        if (gfdTaskExist(pTask) & 1)
        {
            return pTask->workData != NULL;
        }
        return false;
    }
    return false;
}

void cmmCommunitySetTaskFlag(gfdTask *pTask)
{
    if (pTask != NULL)
    {
        if (gfdTaskExist(pTask) & 1)
        {
            gfdTask_tag_48_t *pWork = pTask->workData;

            if (pWork != NULL)
            {
                ((u32 *)&pWork->pNode)[1] |= 0x10000;
            }
        }
    }
}

bool cmmCommunityGetTaskFlag(gfdTask *pTask)
{
    if (pTask != NULL)
    {
        if (gfdTaskExist(pTask) & 1)
        {
            gfdTask_tag_48_t *pWork = pTask->workData;

            if (pWork != NULL)
            {
                return (((u8 *)&pWork->pNode)[4] & 1) != 0;
            }
        }
        return false;
    }
    return false;
}

INCLUDE_ASM(cmmChkLvUP);
INCLUDE_ASM(cmmCommunityLevelUp);
INCLUDE_ASM(cmmCommunitySetLevel);
INCLUDE_ASM(cmmCommunityGetNextPoint);
void cmmStartActive(u16 cmmID)
{
    gfdTask *task = gfdTaskFindByName("cmmActive");
    cmmActive_s *work;

    if (task != NULL)
    {
        gfdTaskKill(task);
        cmmActiveWork = NULL;
    }
    work = (cmmActive_s *)gfdMemCalloc(1, 40);
    work->mapId = cmmID;
    cmmActiveWork = gfdTaskStartCore(NULL, "cmmActive", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmmCommunityGetActiveProcess, NULL, cmmCommunityFreeWork, work, NULL);
}


void cmmKillActive(void)
{
    gfdTask *task = gfdTaskFindByName("cmmActive");

    if (task != NULL)
    {
        gfdTaskKill(task);
        cmmActiveWork = NULL;
    }
}


s64 cmmCommunityGetActiveProcess(void)
{
    return 0;
}

void cmmCommunityFreeWork(gfdTask * pTask)
{
    gfdMemFree(pTask->workData);
}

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
void cmmCommunityAddArbeitPay(s32 money)
{
    cmmCommunitySkillData->arbeitPay += money;
}

s32 cmmCommunityGetArbeitPay(void)
{
    return cmmCommunitySkillData->arbeitPay;
}

void cmmCommunityResetArbeitPay(void)
{
    cmmCommunitySkillData->arbeitPay = 0;
}

INCLUDE_ASM(cmmArbeitGetMoney);
#ifdef NON_MATCHING
// 43/68 words differ
s32 cmmRemapIdByFlag(u16 id)
{
    s32 idx;

    switch (id) {
    case 33:
        if (!datGetFlag(0x10000880)) {
            return id;
        }
        idx = 0;
        break;
    case 34:
        if (!datGetFlag(0x10000880)) {
            return id;
        }
        idx = 1;
        break;
    case 36:
        if (datGetFlag(0x10000880)) {
            return id;
        }
        return 33;
    case 37:
        if (datGetFlag(0x10000880)) {
            return id;
        }
        return 34;
    default:
        return id;
    }
    return cmmCommunityFlagTable[idx].remapId;
}

#else
INCLUDE_ASM(cmmRemapIdByFlag);
#endif

u16 cmmMiscConvertId(u16 id)
{
    s64 idx;

    if (id == 36)
    {
        idx = 0;
    }
    else
    {
        if (id != 37)
        {
            return id;
        }
        idx = 1;
    }
    return cmmCommunityFlagTable[idx].id;
}


INCLUDE_ASM(cmmCommunityChangeArcana);
INCLUDE_ASM(cmmCommunityCheckEventFlag);

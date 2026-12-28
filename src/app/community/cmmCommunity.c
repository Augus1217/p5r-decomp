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
s32 cmmChkState(u16 id, s32 state)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        return entry->flags & state;
    }
    return 0;
}

#endif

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

#ifdef NON_MATCHING
// 11/13 words differ
s32 cmmChkInvite(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 4) != 0)
    {
        return 1;
    }
    return 0;
}

#else
s32 cmmChkInvite(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 4) != 0)
    {
        return 1;
    }
    return 0;
}

#endif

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
void cmmSetInviteON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags |= 4;
    }
}

#endif

#ifdef NON_MATCHING
// 10/13 words differ
s32 cmmChkReverse(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#else
s32 cmmChkReverse(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#endif

#ifdef NON_MATCHING
// 12/28 words differ
void cmmSetReverseON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        u32 bit;

        entry->flags = (entry->flags & 0xFFFC) | 1;
        bit = cmmCommunityGameBits[id];
        shdBitOFF(bit);
        shdBitOFF(cmmCommunityReverseBits[id]);
        shdBitON(bit);
    }
}

#else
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

#endif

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
void cmmSetReverseOFF(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags &= ~1;
        shdBitOFF(cmmCommunityGameBits[id]);
    }
}

#endif

#ifdef NON_MATCHING
// 10/13 words differ
s32 cmmChkBroken(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 2) != 0)
    {
        return 1;
    }
    return 0;
}

#else
s32 cmmChkBroken(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL && (entry->flags & 2) != 0)
    {
        return 1;
    }
    return 0;
}

#endif

#ifdef NON_MATCHING
// 12/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        u32 bit;

        entry->flags = (entry->flags & 0xFFFC) | 2;
        shdBitOFF(cmmCommunityGameBits[id]);
        bit = cmmCommunityReverseBits[id];
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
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
#ifdef NON_MATCHING
// 9/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        u32 bit;

        entry->flags = (entry->flags & 0xFFFC) | 2;
        shdBitOFF(cmmCommunityGameBits[id]);
        bit = cmmCommunityReverseBits[id];
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *pEntry = cmmCommunityFindEntry(id);
    if (pEntry != NULL)
    {
        u64 idx = id;
        u32 *pGameBit = &cmmCommunityGameBits[idx];
        u32 *pReverseBit = &cmmCommunityReverseBits[idx];
        pEntry->flags = (pEntry->flags & 0xFFFC) | 2;
        shdBitOFF(*pGameBit);
        u32 bit = *pReverseBit;
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
#ifdef NON_MATCHING
// 12/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        u32 reverseBit;

        entry->flags = (entry->flags & 0xFFFC) | 2;
        shdBitOFF(cmmCommunityGameBits[id]);
        reverseBit = cmmCommunityReverseBits[id];
        shdBitOFF(reverseBit);
        shdBitON(reverseBit);
    }
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        u32 idx = id;
        s16 flags = entry->flags & 0xFFFC;
        u32 bit;

        entry->flags = flags | 2;
        shdBitOFF(cmmCommunityGameBits[idx]);
        bit = cmmCommunityReverseBits[idx];
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
#ifdef NON_MATCHING
// 14/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *pEntry = cmmCommunityFindEntry(id);

    if (pEntry != NULL)
    {
        u64 idx = id;
        u32 *pGameBit = &cmmCommunityGameBits[idx];
        u32 *pReverseBit = &cmmCommunityReverseBits[idx];
        s16 flags = pEntry->flags;

        pEntry->flags = (flags & 0xFFFC) | 2;
        shdBitOFF(*pGameBit);
        u32 bit = *pReverseBit;
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);
    u32 bit;

    if (entry != NULL) {
        entry->flags &= ~1;
        entry->flags |= 2;
        shdBitOFF(cmmCommunityGameBits[id]);
        bit = cmmCommunityReverseBits[id];
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);
    u32 bit;

    if (entry != NULL) {
        entry->flags = (entry->flags & 0xFFFC) | 2;
        shdBitOFF(cmmCommunityGameBits[id]);
        bit = cmmCommunityReverseBits[id];
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *pEntry = cmmCommunityFindEntry(id);

    if (pEntry)
    {
        u64 index = id;
        u32 gameBit = cmmCommunityGameBits[index];
        pEntry->flags = (pEntry->flags & 0xFFFC) | 2;
        shdBitOFF(gameBit);
        u32 bit = cmmCommunityReverseBits[index];
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
#ifdef NON_MATCHING
// 14/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        s16 flags = entry->flags;
        u64 offset = (u64)id << 2;
        u32 bit;

        entry->flags = (flags & 0xFFFC) | 2;
        shdBitOFF(*(u32 *)((u8 *)cmmCommunityGameBits + offset));
        bit = *(u32 *)((u8 *)cmmCommunityReverseBits + offset);
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
#ifdef NON_MATCHING
// 9/28 words differ
void cmmSetBrokenON(u16 id)
{
    sub_857990_ret_t *pEntry = cmmCommunityFindEntry(id);
    if (pEntry != NULL)
    {
        u64 idx = id;
        s16 flags = pEntry->flags;
        u32 bit;

        pEntry->flags = (flags & 0xFFFC) | 2;
        shdBitOFF(cmmCommunityGameBits[idx]);
        bit = cmmCommunityReverseBits[idx];
        shdBitOFF(bit);
        shdBitON(bit);
    }
}

#else
INCLUDE_ASM(cmmSetBrokenON);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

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
void cmmSetBrokenOFF(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);

    if (entry != NULL)
    {
        entry->flags &= ~2;
        shdBitOFF(cmmCommunityReverseBits[id]);
    }
}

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
// 34/52 words differ
s32 cmmRemapIdByFlag(u16 id)
{
    s64 idx;
    s32 result = id;

    switch ((s16)id)
    {
    case 33:
        if (!datGetFlag(268437632))
        {
            return result;
        }
        idx = 0;
        break;
    case 34:
        if (!datGetFlag(268437632))
        {
            return result;
        }
        idx = 1;
        break;
    case 36:
        if (datGetFlag(268437632))
        {
            return result;
        }
        return 33;
    case 37:
        if (datGetFlag(268437632))
        {
            return result;
        }
        return 34;
    default:
        return result;
    }
    return cmmCommunityFlagTable[idx].remapId;
}

#else
#ifdef NON_MATCHING
// 48/68 words differ
s32 cmmRemapIdByFlag(u16 id)
{
    s32 result = id;
    s64 idx;

    switch (id)
    {
    case 33:
        if (datGetFlag(268437632))
        {
            idx = 0;
            result = cmmCommunityFlagTable[idx].remapId;
        }
        break;
    case 34:
        if (datGetFlag(268437632))
        {
            idx = 1;
            result = cmmCommunityFlagTable[idx].remapId;
        }
        break;
    case 36:
        if (!datGetFlag(268437632))
        {
            result = 33;
        }
        break;
    case 37:
        if (!datGetFlag(268437632))
        {
            result = 34;
        }
        break;
    default:
        break;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 34/52 words differ
s32 cmmRemapIdByFlag(u16 id)
{
    s64 idx;
    s32 result = id;

    switch ((s16)id)
    {
    case 33:
        if (!datGetFlag(268437632))
        {
            return result;
        }
        idx = 0;
        break;
    case 34:
        if (!datGetFlag(268437632))
        {
            return result;
        }
        idx = 1;
        break;
    case 36:
        if (datGetFlag(268437632))
        {
            return result;
        }
        return 33;
    case 37:
        if (datGetFlag(268437632))
        {
            return result;
        }
        return 34;
    default:
        return result;
    }
    return cmmCommunityFlagTable[idx].remapId;
}

#else
#ifdef NON_MATCHING
// 48/68 words differ
s32 cmmRemapIdByFlag(u16 id)
{
    s64 index;

    switch (id) {
    case 33:
        if (!datGetFlag(0x10000880)) {
            return id;
        }
        index = 0;
        break;
    case 34:
        if (!datGetFlag(0x10000880)) {
            return id;
        }
        index = 1;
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
    return cmmCommunityFlagTable[index].remapId;
}

#else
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
#ifdef NON_MATCHING
// 52/68 words differ
s32 cmmRemapIdByFlag(u16 id)
{
    s32 idx;
    u16 result = id;

    switch (id)
    {
    case 33:
        if (!datGetFlag(0x10000880))
        {
            break;
        }
        idx = 0;
        goto remap;
    case 34:
        if (!datGetFlag(0x10000880))
        {
            break;
        }
        idx = 1;
    remap:
        result = cmmCommunityFlagTable[idx].remapId;
        break;
    case 36:
        if (!datGetFlag(0x10000880))
        {
            result = 33;
        }
        break;
    case 37:
        if (!datGetFlag(0x10000880))
        {
            result = 34;
        }
        break;
    }
    return result;
}

#else
INCLUDE_ASM(cmmRemapIdByFlag);
#endif

#endif

#endif

#endif

#endif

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

#include "include_asm.h"
#include "app/community/cmmMisc.h"
#include "app/community/cmmCommunity.h"
#include "app/calendar/calendar.h"
#include "app/data/datPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(cmmMiscDrawEffectSprites);
INCLUDE_ASM(cmmMiscDrawEffectSprite);
INCLUDE_ASM(cmmMiscSetCamera);
INCLUDE_ASM(cmmMiscSetCameraCopy);
INCLUDE_ASM(_ZN12cmmRefHolderD1Ev);
INCLUDE_ASM(_ZN12cmmRefHolderD0Ev);
INCLUDE_ASM(cmmMiscLoadCommonData);
#ifdef NON_MATCHING
// 14/28 words differ
gfdTask *cmmLoadCommonDataStart(gfdTask *id)
{
    void *work = gfdMemCalloc(1, 16);
    if (work)
    {
        return gfdTaskStartCore(id, "CMM_DATA_LOAD", 8, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(cmmLoadCommonDataProc), nullptr, reinterpret_cast<void (*)(gfdTask *)>(cmmMiscFreeWorkData), work, nullptr);
    }
    return static_cast<gfdTask *>(work);
}
#else
INCLUDE_ASM(cmmLoadCommonDataStart);
#endif

INCLUDE_ASM(cmmLoadCommonDataProc);
INCLUDE_ASM(cmmMiscFreeWorkData);
INCLUDE_ASM(cmmGetFormat);
INCLUDE_ASM(cmmGetName);
INCLUDE_ASM(cmmGetMemberName);
cmmMisc_8696D0_ret_t* cmmMiscGetRecord(void)
{
    void *p = cmmMiscRecords + ((u32 *)cmmMiscRecords)[4] + 16;

    return (cmmMisc_8696D0_ret_t *)p;
}

u32 cmmMiscGetRecordCount(void)
{
    void *p = cmmMiscRecords + ((u32 *)cmmMiscRecords)[4];

    return ((u32 *)p)[2];
}

void* cmmMiscGetTableBase(void)
{
    return cmmMiscTable + ((u32 *)cmmMiscTable)[4] + 16;
}

u32 cmmMiscGetTableCount(void)
{
    void *p = cmmMiscTable + ((u32 *)cmmMiscTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(cmmMiscGetLinkEntry);
INCLUDE_ASM(cmmMiscGetPairEntry);
INCLUDE_ASM(cmmMiscGetItemEntry);
INCLUDE_ASM(cmmMiscGetKeyEntry);
void *cmmMiscGetBuffer(void)
{
    return cmmMiscHelpBmd;
}

INCLUDE_ASM(cmmMiscGetSubEntry);
INCLUDE_ASM(cmmGetPC_PARAM_EXP);
INCLUDE_ASM(cmmGetAcranaSPHelp);
INCLUDE_ASM(cmmGetCommunityStatus);
INCLUDE_ASM(cmmGetArbeit);
INCLUDE_ASM(cmmGetMailOrder_Text);
INCLUDE_ASM(cmmGetCountMailOrder_Text);
INCLUDE_ASM(cmmGetMailOrder_Name);
INCLUDE_ASM(cmmMiscGetIndexEntry);
INCLUDE_ASM(cmmGetInviteID);
INCLUDE_ASM(cmmGetFixInviteID);
INCLUDE_ASM(cmmFindMaxLvNo);
INCLUDE_ASM(cmmFormatGetArcana);
INCLUDE_ASM(cmmGetIDtoPS);
INCLUDE_ASM(cmmGetPSID);
s32 cmmChkArcana(s16 rcID)
{
    if (!datPersonaStockGetCount(1))
    {
        return 0;
    }
    s16 id = rcID == 31 ? 29 : rcID;
    u32 i = 0;
    do
    {
        if (id == datPersonaGetRaceID(datPersonaStockGetID(1, i)))
        {
            return 1;
        }
        i++;
    } while (i < datPersonaStockGetCount(1));
    return 0;
}

INCLUDE_ASM(cmmMiscRemapArcana);
INCLUDE_ASM(cmmMiscResolveId);
#ifdef NON_MATCHING
// 10/20 words differ
s32 cmmChkPromise(s32 day)
{
    s32 mon;
    s32 dayOfMonth;

    if (cldGetYasumi(day) & 1)
    {
        cldCnvTotalToDayMon(day, &mon, &dayOfMonth);
        return 1;
    }
    else
    {
        return 0;
    }
}
#else
INCLUDE_ASM(cmmChkPromise);
#endif

s32 cmmGetNextPromiseDay(s32 now)
{
    s32 mon;
    s32 day;

    do
    {
        now++;
    } while ((cldGetYasumi(now) & 1) == 0);
    cldCnvTotalToDayMon(now, &mon, &day);
    return now;
}

INCLUDE_ASM(cmmGetIDCall);
void cmmMiscClearRecordCount(u16 a0)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(a0);
    if (entry)
    {
        entry->rank = 0;
    }
}

INCLUDE_ASM(cmmMiscSetRecordCount);
INCLUDE_ASM(cmmMiscCountUpReverseDay);
void cmmMiscNoop()
{
}

INCLUDE_ASM(cmmSearchExecEventNo);
INCLUDE_ASM(cmmFormatGetMemberID);
INCLUDE_ASM(cmmChkLover);
INCLUDE_ASM(cmmGetLoverHigh);
INCLUDE_ASM(cmmMiscSetEventFlag);
INCLUDE_ASM(cmmCnvID);
INCLUDE_ASM(cmmMoGetDayIndex);
INCLUDE_ASM(cmmMoGetDayWork);
s64 cmmMoGetDayWorkReceive(void)
{
    return 0;
}


s32 cmmMoChkDay(u32 days)
{
    return cmmMoGetDayIndex(days) != -1;
}

s32 cmmMoChkDayReceive()
{
    return 0;
}

INCLUDE_ASM(cmmMoGetMoney);
s32 cmmMoSetItem()
{
    return 1;
}

INCLUDE_ASM(cmmMiscReadBook);
INCLUDE_ASM(cmmMiscSearchBook);
INCLUDE_ASM(cmmGetDataEntry);
u32 cmmGetDataCount(void)
{
    void *p = cmmInfoTable + ((u32 *)cmmInfoTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(cmmGetPairEntry);
INCLUDE_ASM(cmmGetNameEx);
INCLUDE_ASM(cmmMiscGetFunctionHelpBmd);
s32 cmmFlagTableGetCount(void)
{
    void *p = cmmFlagTableData + ((u32 *)cmmFlagTableData)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(cmmFlagTableGetEntries);
INCLUDE_ASM(cmmPairGetRecordValue);
INCLUDE_ASM(itfCharPickGetRecord);
INCLUDE_ASM(cmmChkIndexValid);
INCLUDE_ASM(cmmGetEntry);
INCLUDE_ASM(cmmTableGetEntry);

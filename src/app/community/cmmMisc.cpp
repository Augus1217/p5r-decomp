#include "include_asm.h"
#include "app/community/cmmMisc.h"
#include "app/community/cmmCommunity.h"

INCLUDE_ASM(cmmMiscDrawEffectSprites);
INCLUDE_ASM(cmmMiscDrawEffectSprite);
INCLUDE_ASM(cmmMiscSetCamera);
INCLUDE_ASM(cmmMiscSetCameraCopy);
INCLUDE_ASM(_ZN12cmmRefHolderD1Ev);
INCLUDE_ASM(_ZN12cmmRefHolderD0Ev);
INCLUDE_ASM(cmmMiscLoadCommonData);
INCLUDE_ASM(cmmLoadCommonDataStart);
INCLUDE_ASM(cmmLoadCommonDataProc);
INCLUDE_ASM(cmmMiscFreeWorkData);
INCLUDE_ASM(cmmGetFormat);
INCLUDE_ASM(cmmGetName);
INCLUDE_ASM(cmmGetMemberName);
INCLUDE_ASM(cmmMiscGetRecord);
INCLUDE_ASM(cmmMiscGetRecordCount);
INCLUDE_ASM(cmmMiscGetTableBase);
INCLUDE_ASM(cmmMiscGetTableCount);
INCLUDE_ASM(cmmMiscGetLinkEntry);
INCLUDE_ASM(cmmMiscGetPairEntry);
INCLUDE_ASM(cmmMiscGetItemEntry);
INCLUDE_ASM(cmmMiscGetKeyEntry);
INCLUDE_ASM(cmmMiscGetBuffer);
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
INCLUDE_ASM(cmmChkArcana);
INCLUDE_ASM(cmmMiscRemapArcana);
INCLUDE_ASM(cmmMiscResolveId);
INCLUDE_ASM(cmmChkPromise);
INCLUDE_ASM(cmmGetNextPromiseDay);
INCLUDE_ASM(cmmGetIDCall);
#ifdef NON_MATCHING
// 6/8 words differ
void cmmMiscClearRecordCount(u16 a0)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(a0);
    if (entry)
    {
        entry->rank = 0;
    }
}
#else
INCLUDE_ASM(cmmMiscClearRecordCount);
#endif

INCLUDE_ASM(cmmMiscSetRecordCount);
INCLUDE_ASM(cmmMiscCountUpReverseDay);
INCLUDE_ASM(cmmMiscNoop);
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

INCLUDE_ASM(cmmMoChkDayReceive);
INCLUDE_ASM(cmmMoGetMoney);
s32 cmmMoSetItem()
{
    return 1;
}

INCLUDE_ASM(cmmMiscReadBook);
INCLUDE_ASM(cmmMiscSearchBook);
INCLUDE_ASM(cmmGetDataEntry);
INCLUDE_ASM(cmmGetDataCount);
INCLUDE_ASM(cmmGetPairEntry);
INCLUDE_ASM(cmmGetNameEx);
INCLUDE_ASM(cmmMiscGetFunctionHelpBmd);
INCLUDE_ASM(cmmFlagTableGetCount);
INCLUDE_ASM(cmmFlagTableGetEntries);
INCLUDE_ASM(cmmPairGetRecordValue);
INCLUDE_ASM(itfCharPickGetRecord);
INCLUDE_ASM(cmmChkIndexValid);
INCLUDE_ASM(cmmGetEntry);
INCLUDE_ASM(cmmTableGetEntry);

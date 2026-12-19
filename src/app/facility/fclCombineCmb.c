#include "include_asm.h"
#include "app/facility/fclCombineCmb.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(fclCombineSetupList);
INCLUDE_ASM(fclCombineClearStockFlag);
INCLUDE_ASM(fclCmbGallStart);
INCLUDE_ASM(btlResultFriendSuggest_run_update);
INCLUDE_ASM(fclCombineFreeTask);
INCLUDE_ASM(fclCmbCpdCheckEnd);
INCLUDE_ASM(_ZN14fclCmbGallList7GetListEv);
INCLUDE_ASM(fclCmbRootDrawPersonaSlotList);
INCLUDE_ASM(fclCmbSlotListCheckInput);
INCLUDE_ASM(fclCombineFindPersonaIndex);
INCLUDE_ASM(fclCmbSuggestClearFlags);
INCLUDE_ASM(fclCmbSuggestResultEnd);
INCLUDE_ASM(fclCmbSuggestApplyParam);
INCLUDE_ASM(_ZN13fclScrollListD1Ev);
INCLUDE_ASM(_ZN13fclScrollListD0Ev);
INCLUDE_ASM(fclCombineSetupScrollList);
INCLUDE_ASM(fclCmbHighSpreadStart);
INCLUDE_ASM(fclCombineHighSpreadStart);
INCLUDE_ASM(fclCombineFreeListTask);
INCLUDE_ASM(fclCmbHighSpreadCheckEnd);
INCLUDE_ASM(_ZN13fclScrollList7GetListEv);
INCLUDE_ASM(fclCmbScrollListUpdate);
INCLUDE_ASM(fclCombineStateGetMsgId);
INCLUDE_ASM(fclCombineSetStateIdle);
INCLUDE_ASM(fclCmbRootDrawPersonaSlot);
INCLUDE_ASM(fclCombineIsDone);
INCLUDE_ASM(fclFreeWorkData);
INCLUDE_ASM(_ZN11fclDelegateD0Ev);
INCLUDE_ASM(_ZN14fclCmbRootDrawC1EP17fclAllocOwner_tag);
INCLUDE_ASM(_ZN14fclCmbRootDrawD1Ev);
INCLUDE_ASM(_ZN14fclCmbRootDrawD0Ev);
INCLUDE_ASM(fclCmbRootSlotNotify);
#ifdef NON_MATCHING
// 8/8 words differ
s64 fclPersonaStatusChkInput(fclPersonaStatusPanel *a0, s32 a1)
{
    if (a0->flags == 0) {
        return 0;
    }
    return fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)a0->flags, a1);
}

#else
INCLUDE_ASM(fclPersonaStatusChkInput);
#endif

INCLUDE_ASM(fclPersonaStatusChkCancel);
INCLUDE_ASM(fclKeyHelpUpdate);
INCLUDE_ASM(fclCombineReleaseSlot);
INCLUDE_ASM(fclCombineGetLabel);
INCLUDE_ASM(_ZN11fclDelegate7GetFlagEv);
INCLUDE_ASM(_ZN11fclDelegateD1Ev);
INCLUDE_ASM(_ZN13fclCmbKeyHelpD0Ev);
INCLUDE_ASM(_ZN13fclCmbKeyHelp6UpdateEv);
INCLUDE_ASM(fclCombineInitData);
INCLUDE_ASM(_ZN16fclLowSpreadTaskD1Ev);
INCLUDE_ASM(_ZN16fclLowSpreadTaskD0Ev);
INCLUDE_ASM(fclCombineSetupDetailList);
INCLUDE_ASM(fclCombineSetupRankList);
INCLUDE_ASM(fclCmbLowSpreadStart);
INCLUDE_ASM(fclCombinePersonaListUpdate);
INCLUDE_ASM(fclCombineFreeDetailTask);
INCLUDE_ASM(fclCmbLowSpreadCheckEnd);
INCLUDE_ASM(_ZN16fclLowSpreadTask7GetInfoEv);
INCLUDE_ASM(fclCmbRootDrawPersonaList);
INCLUDE_ASM(fclCmbDetailListCheckInput);
INCLUDE_ASM(fclCombineStateGetMsgIdSub);
INCLUDE_ASM(fclCombineSetStateEnd);
INCLUDE_ASM(_ZN14fclRefDelegateD1Ev);
INCLUDE_ASM(_ZN14fclRefDelegateD0Ev);

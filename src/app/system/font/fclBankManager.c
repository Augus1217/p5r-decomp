#include "include_asm.h"
#include "app/system/font/fclBankManager.h"
#include "app/system/shared/shdList.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fclBankManagerReset);
INCLUDE_ASM(fclBankManagerCloseById);
#ifdef NON_MATCHING
// 3/12 words differ
ilist_s *fclBankManagerNotOpen(void)
{
    if (fclBankManager != NULL) {
        list_getWork(fclBankManager)->unk148 |= 1;
    }
    return NULL;
}
#else
INCLUDE_ASM(fclBankManagerNotOpen);
#endif

INCLUDE_ASM(fclBankManagerCashClean);
INCLUDE_ASM(fclBankManagerGetNum);
s32 fclBankManagerHasEntry(s64 unitKey, s32 *pSlot)
{
    return fclBankManagerFindEntry(unitKey, -1, pSlot) != NULL;
}

INCLUDE_ASM(fclBankManagerFindEntry);
INCLUDE_ASM(fclBankManagerFindUnitID);
INCLUDE_ASM(fclBankManagerGetCurrentUnitID);
INCLUDE_ASM(fclBankManagerCheckLoading);
INCLUDE_ASM(fclBankManagerCalc);
INCLUDE_ASM(fclBankManagerOPENSupply);
INCLUDE_ASM(fclBankManagerCheckUnitID);
INCLUDE_ASM(fclBankManagerUpdateIcons);
#ifdef NON_MATCHING
// 14/32 words differ
gfdTask *fclBackManagerStart(gfdTask *parent)
{
    fclBankManager = list_create(352, NULL);
    list_getWork_ret_t *pWork = list_getWork(fclBankManager);
    gfdTask *pTask = gfdTaskStartCore(parent, "fclBank", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))fclBankManagerTaskProc, NULL, fclBankManagerReleaseFunc, NULL, NULL);
    pWork->pWork = (s64)pTask;
    return pTask;
}

#else
INCLUDE_ASM(fclBackManagerStart);
#endif

void fclBankManagerReleaseFunc(gfdTask *id)
{
    list_release(fclBankManager);
    fclBankManager = NULL;
}

INCLUDE_ASM(frFontBustupGetKey);
INCLUDE_ASM(frFontBustupRequestAdd);
INCLUDE_ASM(fclBankManagerAddBustupRequest);
INCLUDE_ASM(itfMsgFindSlotIndex);
INCLUDE_ASM(fclBankManagerGetCurrentUnitId);
INCLUDE_ASM(fclBankManagerUpdateIconPos);
INCLUDE_ASM(fclBankManagerAddChild);
INCLUDE_ASM(fclBankManagerPruneChildren);

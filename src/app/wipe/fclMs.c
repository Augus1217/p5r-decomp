#include "include_asm.h"
#include "app/wipe/fclMs.h"
#include "app/utility/utlListCtrl.h"
#include "app/pad/padManager.h"
#include "app/field/fldLocalTable.h"

INCLUDE_ASM(fclShopGetRecordEntry);
INCLUDE_ASM(fclMsShopFlagGetPtr);
INCLUDE_ASM(fclMsShopTableGetCount);
INCLUDE_ASM(fclMsShopTableGetEntryData);
INCLUDE_ASM(wpeTableCount);
INCLUDE_ASM(fclMsShopTableGetItemData);
INCLUDE_ASM(fldGetEntryCount);
INCLUDE_ASM(fldFindEntryIndex);
INCLUDE_ASM(nameEntryGetSlotPtr);
INCLUDE_ASM(fclNameEntryGetFieldValue);
INCLUDE_ASM(fclShopGetPriceType1);
INCLUDE_ASM(fclShopGetPriceType2);
INCLUDE_ASM(fclShopGetPriceType9);
#ifdef NON_MATCHING
// 58/73 words differ
extern u16 *btlInputCancelMask;
extern u16 *btlGuiAuthenticCommandConfirmKeyTable;

s32 fclMenuInputUpdate(utlListCtrlWork_s *pCtrl, u64 pSoundId, u64 pScrollPos)
{
    s32 *a2p = (s32 *)pSoundId;
    s32 *a3p = (s32 *)pScrollPos;
    if (a2p)
        *a2p = soundAppPlayComSE(pCtrl);
    if (a3p)
        *a3p = utlListCtrlGetScrollPos(pCtrl);
    if ((sprInputCheckAnyHold(0, *btlInputCancelMask) & 1) != 0)
        return 3;
    if ((sprInputCheckAnyHold(0, *btlGuiAuthenticCommandConfirmKeyTable) & 1) != 0)
        return 2;
    if ((sprInputCheckAnyHold(0, 4096) & 1) != 0)
        return 5;
    if ((sprInputCheckAnyHold(0, 0x8000) & 1) != 0)
        return 4;
    if (utlListCtrlUpdate(pCtrl) < 1)
        return 0;
    if (a2p)
        *a2p = soundAppPlayComSE(pCtrl);
    if (a3p)
        *a3p = utlListCtrlGetScrollPos(pCtrl);
    return 1;
}

#else
INCLUDE_ASM(fclMenuInputUpdate);
#endif

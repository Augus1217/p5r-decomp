#include "include_asm.h"
#include "app/camp/cmpEquip.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpMisc.h"
#include "app/field/fldMain.h"
#include "app/data/datItem.h"
#include "app/system/shared/shdArchiver.h"
#include "app/camp/data/datPC.h"

INCLUDE_ASM(cmpEquipGetEquipID);
INCLUDE_ASM(cmpInitCampEquip);
INCLUDE_ASM(cmpEquipCreateItemList);
INCLUDE_ASM(cmpEquipSyncOnce);
INCLUDE_ASM(cmpEquipDrawBackPage);
char cmpCampEquipDraw(cmpRootEquipPage *pPage)
{
    if (pPage->pageId == 11)
    {
        return 1;
    }
    cmpEquipDrawPage((_cmp_equip_draw_type *)pPage);
    return 0;
}

INCLUDE_ASM(cmpEquipDrawPage);
INCLUDE_ASM(cmpEquipDrawFrontPage);
INCLUDE_ASM(cmpEquipSetSlotValue);
INCLUDE_ASM(cmpEquipTakeItemId);
INCLUDE_ASM(cmpEquipResetCursorState);
INCLUDE_ASM(cmpEquipResetEquipState);
INCLUDE_ASM(cmpEquipChgActItemOk);
INCLUDE_ASM(cmpEquipArrangeInit);
INCLUDE_ASM(cmpEquipArrangeRestart);
INCLUDE_ASM(cmpEquipUpdateGunCharge);
#ifdef NON_MATCHING
// 10/13 words differ
char cmpEquipChkEquipChange(_cmp_equip_draw_type *cmpEquipDraw)
{
    u8 *pTable;

    pTable = cmpEquipDraw->unk3690;
    cmpMiscGetMemberEquipTable(pTable);
    cmpEquipDraw->pResTask = (s64)fldMainStartResChg();
    return 1;
}
#else
INCLUDE_ASM(cmpEquipChkEquipChange);
#endif

INCLUDE_ASM(cmpUpdateForceCampEquip);
#ifdef NON_MATCHING
// 21/65 words differ
char cmpAnimSyncCampEquip(_cmp_equip_draw_type *cmpEquipDraw)
{
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqFront) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqBack) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqIcon) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqFrame) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqGlow) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqCursor) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqSlot) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqName) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqDesc) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqPrice) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqStat) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqBar) & 1) == 0)
    {
        return 0;
    }
    if ((cmpSeqBaseSync(&cmpEquipDraw->seqHighlight) & 1) == 0)
    {
        return 0;
    }
    return cmpSeqBaseSync(&cmpEquipDraw->seqAnim);
}

#else
INCLUDE_ASM(cmpAnimSyncCampEquip);
#endif

void cmpDestroyCampEquip(cmpEquipDestroyState *pState)
{
    s64 i;
    if (pState->listCount >= 1)
    {
        i = 0;
        do
        {
            datPCAdjust_PlayerHPSP(pState->destroyIds[i]);
            i++;
        } while (i < pState->listCount);
    }
    pState->state = 0;
}

INCLUDE_ASM(cmpEquipHandlesRelease);
INCLUDE_ASM(cmpEquipHandlesDestroy);
INCLUDE_ASM(cmpEquipGetDataRef);
INCLUDE_ASM(cmpEquipGetBackGroundData);
INCLUDE_ASM(cmpEquipGetPcListBGData);
INCLUDE_ASM(cmpEquipGetDrawParams);
INCLUDE_ASM(cmpEquipDrawItemPanel);
INCLUDE_ASM(cmpEquipDrawEquip);
INCLUDE_ASM(cmpEquipAddAnimEntry);
INCLUDE_ASM(cmpEquipDrawItemHelp);
INCLUDE_ASM(cmpDrawCount);

#include "include_asm.h"
#include "app/field/panel/fldPanelPlacePict.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpUi.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldPanelPlacePictCreate);
INCLUDE_ASM(drawUpdate);
INCLUDE_ASM(drawShutdown_0);
s32 fldPanelPlacePictIsActive(void)
{
    return gfdTaskFindByName("place pict draw") != NULL;
}


INCLUDE_ASM(fldPanelPlacePictRequestExit);
INCLUDE_ASM(fldPanelPlacePictSetMode);
INCLUDE_ASM(primitiveDrawOT_callback);
INCLUDE_ASM(fldPanelQrCodeStart);
INCLUDE_ASM(fldPanelQrCodeUpdate);
INCLUDE_ASM(fldFreeTaskWork);
#ifdef NON_MATCHING
// 2/9 words differ
s32 fldIsQrPanelClosed(void)
{
    return gfdTaskFindByName("FLD_PANEL_QR_CODE") == NULL;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s32 fldIsQrPanelClosed(void)
{
    return gfdTaskFindByName("FLD_PANEL_QR_CODE") == NULL;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fldIsQrPanelClosed(void)
{
    return gfdTaskFindByName("FLD_PANEL_QR_CODE") == NULL;
}

#else
INCLUDE_ASM(fldIsQrPanelClosed);
#endif

#endif

#endif

INCLUDE_ASM(fldSetAnimState);
bool fldAreAnimsDone(fldAnimSet *pAnims)
{
    bool result = false;

    if (pAnims->pIdleAnim == NULL || cmpFlagsTest((u32 *)pAnims->pIdleAnim, 2) || cmpUiAnimIsIdle(pAnims->pIdleAnim))
    {
        if (pAnims->pSelectAnim == NULL || cmpFlagsTest((u32 *)pAnims->pSelectAnim, 2) || cmpUiAnimIsIdle(pAnims->pSelectAnim))
        {
            if (pAnims->pCancelAnim == NULL || cmpFlagsTest((u32 *)pAnims->pCancelAnim, 2) || cmpUiAnimIsIdle(pAnims->pCancelAnim))
            {
                return true;
            }
        }
    }
    return result;
}


INCLUDE_ASM(fldDrawFrame);
INCLUDE_ASM(fldDrawCorners);

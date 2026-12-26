#include "include_asm.h"
#include "app/field/panel/fldPanelPlacePict.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpUi.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldPanelPlacePictCreate);
INCLUDE_ASM(drawUpdate);
INCLUDE_ASM(drawShutdown_0);
#ifdef NON_MATCHING
// 2/9 words differ
s32 fldPanelPlacePictIsActive(void)
{
    return gfdTaskFindByName("place pict draw") != NULL;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s32 fldPanelPlacePictIsActive(void)
{
    return gfdTaskFindByName("place pict draw") != NULL;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fldPanelPlacePictIsActive(void)
{
    return gfdTaskFindByName("place pict draw") != NULL;
}

#else
INCLUDE_ASM(fldPanelPlacePictIsActive);
#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 35/44 words differ
bool fldAreAnimsDone(fldAnimSet *pAnims)
{
    bool result = false;

    if (pAnims->pIdleAnim == NULL || cmpFlagsTest((u32 *)pAnims->pIdleAnim, 2) || (cmpUiAnimIsIdle(pAnims->pIdleAnim) & 1))
    {
        if (pAnims->pSelectAnim == NULL || cmpFlagsTest((u32 *)pAnims->pSelectAnim, 2) || (cmpUiAnimIsIdle(pAnims->pSelectAnim) & 1))
        {
            if (pAnims->pCancelAnim == NULL || cmpFlagsTest((u32 *)pAnims->pCancelAnim, 2) || (cmpUiAnimIsIdle(pAnims->pCancelAnim) & 1))
            {
                return true;
            }
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
bool fldAreAnimsDone(fldAnimSet *pAnims)
{
    bool result = false;

    if (pAnims->pIdleAnim == 0 || cmpFlagsTest((u32 *)pAnims->pIdleAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pIdleAnim) & 1))
    {
        if (pAnims->pSelectAnim == 0 || cmpFlagsTest((u32 *)pAnims->pSelectAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pSelectAnim) & 1))
        {
            if (pAnims->pCancelAnim == 0 || cmpFlagsTest((u32 *)pAnims->pCancelAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pCancelAnim) & 1))
            {
                return true;
            }
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
bool fldAreAnimsDone(fldAnimSet *pAnims)
{
    bool result = false;

    if (pAnims->pIdleAnim == 0 || cmpFlagsTest((u32 *)pAnims->pIdleAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pIdleAnim) & 1) != 0)
    {
        if (pAnims->pSelectAnim == 0 || cmpFlagsTest((u32 *)pAnims->pSelectAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pSelectAnim) & 1) != 0)
        {
            if (pAnims->pCancelAnim == 0 || cmpFlagsTest((u32 *)pAnims->pCancelAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pCancelAnim) & 1) != 0)
            {
                return true;
            }
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 3/36 words differ
bool fldAreAnimsDone(fldAnimSet *pAnims)
{
    if (pAnims->pIdleAnim == 0 || cmpFlagsTest((u32 *)pAnims->pIdleAnim, 2) ||
        cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pIdleAnim))
    {
        if (pAnims->pSelectAnim == 0 || cmpFlagsTest((u32 *)pAnims->pSelectAnim, 2) ||
            cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pSelectAnim))
        {
            if (pAnims->pCancelAnim == 0 || cmpFlagsTest((u32 *)pAnims->pCancelAnim, 2) ||
                cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pCancelAnim))
            {
                return true;
            }
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 36/268 words differ
bool fldAreAnimsDone(fldAnimSet *pAnims)
{
    bool result = false;

    if (pAnims->pIdleAnim == 0 || cmpFlagsTest((u32 *)pAnims->pIdleAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pIdleAnim) & 1))
    {
        if (pAnims->pSelectAnim == 0 || cmpFlagsTest((u32 *)pAnims->pSelectAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pSelectAnim) & 1))
        {
            if (pAnims->pCancelAnim == 0 || cmpFlagsTest((u32 *)pAnims->pCancelAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pAnims->pCancelAnim) & 1))
            {
                return true;
            }
        }
    }
    return result;
}
#else
INCLUDE_ASM(fldAreAnimsDone);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldDrawFrame);
INCLUDE_ASM(fldDrawCorners);

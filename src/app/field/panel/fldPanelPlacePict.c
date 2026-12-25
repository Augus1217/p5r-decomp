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
bool fldAreAnimsDone(fldAnimSet *a1)
{
    bool result = false;

    if (a1->pIdleAnim == NULL || cmpFlagsTest((u32 *)a1->pIdleAnim, 2) || (cmpUiAnimIsIdle(a1->pIdleAnim) & 1))
    {
        if (a1->pSelectAnim == NULL || cmpFlagsTest((u32 *)a1->pSelectAnim, 2) || (cmpUiAnimIsIdle(a1->pSelectAnim) & 1))
        {
            if (a1->pCancelAnim == NULL || cmpFlagsTest((u32 *)a1->pCancelAnim, 2) || (cmpUiAnimIsIdle(a1->pCancelAnim) & 1))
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
bool fldAreAnimsDone(fldAnimSet *a1)
{
    bool result = false;

    if (a1->pIdleAnim == 0 || cmpFlagsTest((u32 *)a1->pIdleAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pIdleAnim) & 1))
    {
        if (a1->pSelectAnim == 0 || cmpFlagsTest((u32 *)a1->pSelectAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pSelectAnim) & 1))
        {
            if (a1->pCancelAnim == 0 || cmpFlagsTest((u32 *)a1->pCancelAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pCancelAnim) & 1))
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
bool fldAreAnimsDone(fldAnimSet *a1)
{
    bool result = false;

    if (a1->pIdleAnim == 0 || cmpFlagsTest((u32 *)a1->pIdleAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pIdleAnim) & 1) != 0)
    {
        if (a1->pSelectAnim == 0 || cmpFlagsTest((u32 *)a1->pSelectAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pSelectAnim) & 1) != 0)
        {
            if (a1->pCancelAnim == 0 || cmpFlagsTest((u32 *)a1->pCancelAnim, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pCancelAnim) & 1) != 0)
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
bool fldAreAnimsDone(fldAnimSet *a1)
{
    if (a1->pIdleAnim == 0 || cmpFlagsTest((u32 *)a1->pIdleAnim, 2) ||
        cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pIdleAnim))
    {
        if (a1->pSelectAnim == 0 || cmpFlagsTest((u32 *)a1->pSelectAnim, 2) ||
            cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pSelectAnim))
        {
            if (a1->pCancelAnim == 0 || cmpFlagsTest((u32 *)a1->pCancelAnim, 2) ||
                cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)a1->pCancelAnim))
            {
                return true;
            }
        }
    }
    return false;
}
#else
INCLUDE_ASM(fldAreAnimsDone);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldDrawFrame);
INCLUDE_ASM(fldDrawCorners);

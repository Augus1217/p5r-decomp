#include "include_asm.h"
#include "app/resource/resrcOutline.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(appResrcOutlineInit);
INCLUDE_ASM(resrcMeshCmdSubmit);
INCLUDE_ASM(gfdFadeApply);
#ifdef NON_MATCHING
// 11/14 words differ
void appResrcSetArg(appResrcUnit *pRes, appResrcSetArgSrc *pArg)
{
    appResrcSetArgSrc *pWork;
    s64 extent;
    s64 posX;
    s64 posY;

    if ((pRes->resId >> 58) == 5)
    {
        pWork = (appResrcSetArgSrc *)pRes[1].unk158;
        if (pArg)
        {
            pWork->flags = pArg->flags;
            extent = pArg->extent;
            posX = pArg->posX;
            posY = pArg->posY;
            pWork->mode = pArg->mode;
            pWork->posY = posY;
            pWork->extent = extent;
            pWork->posX = posX;
        }
        else
        {
            gfdDevMemSetZero(pWork, 36);
        }
    }
}
#else
INCLUDE_ASM(appResrcSetArg);
#endif

INCLUDE_ASM(resrcCircleRender);

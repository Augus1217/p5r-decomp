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
void appResrcSetArg(appResrcUnit *a0, appResrcSetArgSrc *a1)
{
    appResrcSetArgSrc *pWork;
    s64 extent;
    s64 posX;
    s64 posY;

    if ((a0->resId >> 58) == 5)
    {
        pWork = (appResrcSetArgSrc *)a0[1].unk158;
        if (a1)
        {
            pWork->flags = a1->flags;
            extent = a1->extent;
            posX = a1->posX;
            posY = a1->posY;
            pWork->mode = a1->mode;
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

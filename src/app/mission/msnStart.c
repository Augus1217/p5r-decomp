#include "include_asm.h"
#include "app/mission/msnStart.h"
#include "app/mission/msnExecute.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/camp/cmpPersonaFront.h"

INCLUDE_ASM(msnStartStart);
INCLUDE_ASM(msnStartProc);
void msnStartDell(gfdTask *id)
{
    msnExecuteDrawWork *workData = (msnExecuteDrawWork *)id->workData;
    gfdTextureRelease((gfdTexture *)workData->pTex);
    gfdMemFree(workData);
}

INCLUDE_ASM(checkMsnStart);
#ifdef NON_MATCHING
// 73/89 words differ
void msnStartRenderCallback(void *pData, msnExecuteDrawWork *a1)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);

    s16 mode = a1->mode;
    if (mode & 1) {
        if ((u16)++a1->cnt >= 6) {
            a1->mode = mode & ~1;
        }
    } else if (mode & 2) {
        if ((u16)++a1->cnt >= 6) {
            a1->flags &= ~1;
            a1->mode = mode & ~2;
        }
    }

    gfdIm2DVertex vertices[4] = {
        {0.0f, 0.0f, 0.0f, -1, 0.0f, 0.0f},
        {1280.0f, 0.0f, 0.0f, -1, 1.0f, 0.0f},
        {0.0f, 720.0f, 0.0f, -1, 0.0f, 1.0f},
        {1280.0f, 720.0f, 0.0f, -1, 1.0f, 1.0f},
    };
    shdIm2DRenderPrimitive(4, vertices, 4, 0, (gfdTexture *)a1->pTex);
}

#else
INCLUDE_ASM(msnStartRenderCallback);
#endif

INCLUDE_ASM(_ZN14gameProcOptionC1EP16utlAllocator_tag);

#include "include_asm.h"
#include "target/core/src/fldFishing.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/panel/fldPanelLmap.h"
#include "app/field/fldLocalPanel_2.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

INCLUDE_ASM(fldFishingCheckWeatherCondition);
INCLUDE_ASM(fldFishingEffectInit);
INCLUDE_ASM(fldFishingHudUpdate);
INCLUDE_ASM(fldFishingMatrixMultiply);
#ifdef NON_MATCHING
// 117/126 words differ
void fldFishingGaugeRender(fldPair *a0, fldPair *a1, fldQuad *a2, f32 a3)
{
    gfdIm2DVertexG4 *v = gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 128);

    v[0].x = a2->startX * a1->posX + a0->posX;
    v[0].y = a2->startY * a1->posY + a0->posY;
    v[0].z = 0;
    v[0].rgba = -1;
    v[1].x = a2->startZ * a1->posX + a0->posX;
    v[1].y = a2->blend * a1->posY + a0->posY;
    v[1].z = 0;
    v[1].rgba = -1;
    v[2].x = a2->speed * a1->posX + a0->posX;
    v[2].y = a2->timer * a1->posY + a0->posY;
    v[2].z = 0;
    v[2].rgba = -1;
    v[3].x = a2->endX * a1->posX + a0->posX;
    v[3].y = a2->endY * a1->posY + a0->posY;
    v[3].z = 0;
    v[3].rgba = -1;
    v[4].x = a0->posX + a2->startX * (a1->posX * a3);
    v[4].y = a2->startY * (a1->posY * a3) + a0->posY;
    v[4].z = 0;
    v[4].rgba = -256;
    v[5].x = a0->posX + a2->startZ * (a1->posX * a3);
    v[5].y = a2->blend * (a1->posY * a3) + a0->posY;
    v[5].z = 0;
    v[5].rgba = -256;
    v[6].x = a0->posX + a2->speed * (a1->posX * a3);
    v[6].y = a2->timer * (a1->posY * a3) + a0->posY;
    v[6].z = 0;
    v[6].rgba = -256;
    v[7].x = a0->posX + a2->endX * (a1->posX * a3);
    v[7].y = a2->endY * (a1->posY * a3) + a0->posY;
    v[7].z = 0;
    v[7].rgba = -256;
    u16 indices[30] = {
        0, 1, 2, 1, 2, 3, 4, 5, 0, 5, 0, 1, 4, 6, 0,
        0, 6, 2, 1, 5, 7, 1, 3, 7, 2, 3, 6, 3, 6, 7
    };
    v[0].x *= 1.5f;
    v[0].y *= 1.5f;
    v[1].x *= 1.5f;
    v[1].y *= 1.5f;
    v[2].x *= 1.5f;
    v[2].y *= 1.5f;
    v[3].x *= 1.5f;
    v[3].y *= 1.5f;
    v[4].x *= 1.5f;
    v[4].y *= 1.5f;
    v[5].x *= 1.5f;
    v[5].y *= 1.5f;
    v[6].x *= 1.5f;
    v[6].y *= 1.5f;
    v[7].x *= 1.5f;
    v[7].y *= 1.5f;
    gfdIm2DRenderIndexedPrimitiveG4(0x56, 3, v, 8, indices, 30, 1, 0);
}

#else
INCLUDE_ASM(fldFishingGaugeRender);
#endif

INCLUDE_ASM(fldFishingSplashEffectStart);
INCLUDE_ASM(fldFishingCalcLureTarget);
INCLUDE_ASM(fldFishingLureEffectStart);
INCLUDE_ASM(royalMinigameBesCutinUsuallyTask);
s64 subCutInTaskDestroy(void)
{
    gfdTask *task = (gfdTask *)subCutInTask;

    if (task != NULL) {
        gfdMemFree(task->workData);
        subCutInTask = NULL;
    }
}

INCLUDE_ASM(subStartCutInDraw);
INCLUDE_ASM(subCutInTaskSetRequest);
INCLUDE_ASM(subCutInCheckPrepared);
INCLUDE_ASM(subCutInCheckActive);
INCLUDE_ASM(subCutInTaskRequestClose);
INCLUDE_ASM(cmmCutInTaskSetEnable);

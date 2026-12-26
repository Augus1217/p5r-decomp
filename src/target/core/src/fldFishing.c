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
void fldFishingGaugeRender(fldPair *pPos, fldPair *pScale, fldQuad *pQuad, f32 ratio)
{
    gfdIm2DVertexG4 *v = gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 128);

    v[0].x = pQuad->startX * pScale->posX + pPos->posX;
    v[0].y = pQuad->startY * pScale->posY + pPos->posY;
    v[0].z = 0;
    v[0].rgba = -1;
    v[1].x = pQuad->startZ * pScale->posX + pPos->posX;
    v[1].y = pQuad->blend * pScale->posY + pPos->posY;
    v[1].z = 0;
    v[1].rgba = -1;
    v[2].x = pQuad->speed * pScale->posX + pPos->posX;
    v[2].y = pQuad->timer * pScale->posY + pPos->posY;
    v[2].z = 0;
    v[2].rgba = -1;
    v[3].x = pQuad->endX * pScale->posX + pPos->posX;
    v[3].y = pQuad->endY * pScale->posY + pPos->posY;
    v[3].z = 0;
    v[3].rgba = -1;
    v[4].x = pPos->posX + pQuad->startX * (pScale->posX * ratio);
    v[4].y = pQuad->startY * (pScale->posY * ratio) + pPos->posY;
    v[4].z = 0;
    v[4].rgba = -256;
    v[5].x = pPos->posX + pQuad->startZ * (pScale->posX * ratio);
    v[5].y = pQuad->blend * (pScale->posY * ratio) + pPos->posY;
    v[5].z = 0;
    v[5].rgba = -256;
    v[6].x = pPos->posX + pQuad->speed * (pScale->posX * ratio);
    v[6].y = pQuad->timer * (pScale->posY * ratio) + pPos->posY;
    v[6].z = 0;
    v[6].rgba = -256;
    v[7].x = pPos->posX + pQuad->endX * (pScale->posX * ratio);
    v[7].y = pQuad->endY * (pScale->posY * ratio) + pPos->posY;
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

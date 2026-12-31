#include "include_asm.h"
#include "app/event/evt.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"

INCLUDE_ASM(evtCAberrationUpdate);
s64 evtCAberrationDestroy(gfdTask *pTask)
{
    gfdTask_tag_48_t *work = pTask->workData;
    if (work->pWorkPart != NULL) {
        gfdTextureReleaseInside(work->pWorkPart);
        work->pWorkPart = NULL;
    }
    gfdEnvironmentColorCorrectApplyScene((gfdEnvironmentColorCorrect *)&work->pWindow);
    gfdMemFree(work);
}

void evtCAberrationRequestEnd(void)
{
    gfdTask *task = gfdTaskFindByName("evtCAbberration");
    if (task != NULL) {
        gfdTask_tag_48_t *work = task->workData;
        if (work != NULL && *(s32 *)&work->flags == 1) {
            *(s32 *)&work->flags = 2;
        }
    }
}

gfdTask *fldCaFilterTaskRequestUpdate(void)
{
    gfdTask *task = gfdTaskFindByName("evtCAbberration");
    if (task != NULL) {
        gfdTask_tag_48_t *work = task->workData;
        if (work != NULL) {
            work->state |= 4;
        }
    }
    return task;
}

gfdTask *fldCaFilterTaskSetStrength(f32 strength)
{
    gfdTask *task = gfdTaskFindByName("evtCAbberration");
    if (task != NULL) {
        gfdTask_tag_48_t *work = task->workData;
        if (work != NULL) {
            *(f32 *)&work->pList = strength;
        }
    }
    return task;
}

#ifdef NON_MATCHING
// 8/21 words differ
gfdTask *fldCaFilterTaskSetEnable(s32 bEnable)
{
    gfdTask *task = gfdTaskFindByName("evtCAbberration");
    if (task != NULL) {
        gfdTask_tag_48_t *work = task->workData;
        if (work != NULL) {
            s32 state = work->state;
            if ((bEnable & 1) != 0) {
                if ((state & 8) == 0) {
                    work->state = state | 8;
                }
            } else if ((state & 8) != 0) {
                work->state = state & ~8;
            }
        }
    }
    return task;
}

#else
INCLUDE_ASM(fldCaFilterTaskSetEnable);
#endif

INCLUDE_ASM(evtFileAbberrationTaskEnable);
INCLUDE_ASM(evtFileAbberrationTaskDisable);
INCLUDE_ASM(evtCAberrationApplyColorCorrect);
INCLUDE_ASM(evtCAberrationCalcMeshRgb);
#ifdef NON_MATCHING
// 100/160 words differ
void evtCAberrationCalcMeshAlpha(s32 r, u8 g, u8 b, u32 alphaMax, void *pVertices, f32 centerX, f32 centerY, f32 strength)
{
    f32 cellW = (f32)gfdDeviceRenderGetScreenWidth() / 6.0f;
    f32 maxAlpha = (f32)alphaMax;
    f32 *pAlpha = &evtCAberrationBandScales[5];
    s32 color = (r << 24) | (g << 16) | (b << 8);
    s64 row = 0;
    f32 cellH = (f32)gfdDeviceRenderGetScreenHeight() / 7.0f;

    do {
        s64 col = 0;
        f32 y = cellH * (f32)(s32)row;
        f32 *pAlphaCol = pAlpha;
        gfdIm2DVertex *pVertex = (gfdIm2DVertex *)pVertices;

        do {
            f32 x = cellW * (f32)(s32)col;
            f32 distSq = ((y - centerY) * (y - centerY)) + ((x - centerX) * (x - centerX));
            s32 width;

            pVertex->x = x + (distSq * ((x - centerX) * (strength / (f32)gfdDeviceRenderGetScreenWidth())));
            width = gfdDeviceRenderGetScreenWidth();
            pVertex->x = pVertex->x + 0.0f;
            pVertex->y = y + (distSq * ((y - centerY) * (strength / (f32)width)));
            pVertex->u = x / (f32)gfdDeviceRenderGetScreenWidth();
            pVertex->v = y / (f32)gfdDeviceRenderGetScreenHeight();
            pVertex->z = 0;
            pVertex->rgba = color | (u8)(u32)(*pAlphaCol * maxAlpha);
            pAlphaCol += 8;
            col++;
            pVertex += 8;
        } while (col != 7);
        row++;
        pVertices = (u8 *)pVertices + sizeof(gfdIm2DVertex);
        pAlpha++;
    } while (row != 8);
}
#else
INCLUDE_ASM(evtCAberrationCalcMeshAlpha);
#endif

INCLUDE_ASM(evtCAberrationSetQuadGridRgb);
INCLUDE_ASM(evtCAberrationSetQuadGridAlpha);
INCLUDE_ASM(evtCAberrationSetBandGridRgb);
#ifdef NON_MATCHING
// 91/119 words differ
void evtCAberrationSetBandGridAlpha(evtCAberrationBandMesh *pCAberrationBandMesh, f32 a1, f32 a2, f32 a3)
{
    f32 width = (f32)gfdDeviceRenderGetScreenWidth();
    f32 height = (f32)gfdDeviceRenderGetScreenHeight();
    f32 stepX = ((f32)gfdDeviceRenderGetScreenWidth() / width) / 6.0f;
    s32 screenH = gfdDeviceRenderGetScreenHeight();
    f32 x1 = ((a1 * a2) + stepX) + a3;
    f32 x2 = ((a1 * a2) + (stepX + stepX)) + a3;
    pCAberrationBandMesh->bandN = x2;
    pCAberrationBandMesh->bandP = x2;
    pCAberrationBandMesh->bandR = x2;
    pCAberrationBandMesh->bandT = x2;
    pCAberrationBandMesh->bandV = x2;
    pCAberrationBandMesh->bandW = x2;
    pCAberrationBandMesh->bandY = x2;
    f32 x4 = ((stepX * 4.0f) - (a1 * a2)) - a3;
    pCAberrationBandMesh->bandAg = x4;
    pCAberrationBandMesh->bandAi = x4;
    pCAberrationBandMesh->bandAk = x4;
    pCAberrationBandMesh->bandAm = x4;
    pCAberrationBandMesh->bandAo = x4;
    pCAberrationBandMesh->bandAp = x4;
    pCAberrationBandMesh->bandAr = x4;
    pCAberrationBandMesh->bandE = x1;
    pCAberrationBandMesh->bandG = x1;
    pCAberrationBandMesh->bandI = x1;
    pCAberrationBandMesh->bandJ = x1;
    pCAberrationBandMesh->bandL = x1;
    f32 stepY = ((f32)screenH / height) / 7.0f;
    f32 y1 = ((a1 * a2) + stepY) + a3;
    pCAberrationBandMesh->bandC = x1;
    pCAberrationBandMesh->bandD = y1;
    pCAberrationBandMesh->bandQ = y1;
    pCAberrationBandMesh->bandAb = y1;
    pCAberrationBandMesh->bandAj = y1;
    pCAberrationBandMesh->bandAw = y1;
    f32 y0 = ((a1 * a2) + (stepY * 0.0f)) + a3;
    f32 x5 = ((stepX * 5.0f) - (a1 * a2)) - a3;
    f32 y5 = ((stepY * 5.0f) - (a1 * a2)) - a3;
    pCAberrationBandMesh->bandAt = x5;
    pCAberrationBandMesh->bandAv = x5;
    pCAberrationBandMesh->bandAx = x5;
    pCAberrationBandMesh->bandAz = x5;
    pCAberrationBandMesh->bandBb = x5;
    pCAberrationBandMesh->bandBc = x5;
    pCAberrationBandMesh->bandX = y5;
    pCAberrationBandMesh->bandAe = y5;
    pCAberrationBandMesh->bandAq = y5;
    pCAberrationBandMesh->bandBd = y5;
    pCAberrationBandMesh->bandBe = x5;
    pCAberrationBandMesh->bandO = y0;
    pCAberrationBandMesh->bandA = x1;
    pCAberrationBandMesh->bandB = y0;
    f32 y3Step = stepY * 3.0f;
    f32 y6 = (stepY * 6.0f) - (a1 * a2);
    f32 y2 = ((a1 * a2) + (stepY + stepY)) + a3;
    f32 y3 = ((a1 * a2) + y3Step) + a3;
    f32 y6b = y6 - a3;
    pCAberrationBandMesh->bandAa = y0;
    pCAberrationBandMesh->bandAh = y0;
    pCAberrationBandMesh->bandAu = y0;
    pCAberrationBandMesh->bandF = y2;
    pCAberrationBandMesh->bandS = y2;
    pCAberrationBandMesh->bandAc = y2;
    pCAberrationBandMesh->bandAl = y2;
    pCAberrationBandMesh->bandAy = y2;
    pCAberrationBandMesh->bandH = y3;
    pCAberrationBandMesh->bandU = y3;
    pCAberrationBandMesh->bandAd = y3;
    pCAberrationBandMesh->bandAn = y3;
    pCAberrationBandMesh->bandBa = y3;
    pCAberrationBandMesh->bandK = y5;
    pCAberrationBandMesh->bandM = y6b;
    pCAberrationBandMesh->bandZ = y6b;
    pCAberrationBandMesh->bandAf = y6b;
    pCAberrationBandMesh->bandAs = y6b;
    pCAberrationBandMesh->bandBf = y6b;
}

#else
INCLUDE_ASM(evtCAberrationSetBandGridAlpha);
#endif

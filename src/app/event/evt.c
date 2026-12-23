#include "include_asm.h"
#include "app/event/evt.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"

INCLUDE_ASM(evtCAberrationUpdate);
s64 evtCAberrationDestroy(gfdTask *a0)
{
    gfdTask_tag_48_t *work = a0->workData;
    if (work->pWorkPart != NULL) {
        gfdTextureReleaseInside(work->pWorkPart);
        work->pWorkPart = NULL;
    }
    gfdEnvironmentColorCorrectApplyScene((gfdEnvironmentColorCorrect *)&work->pWindow);
    gfdMemFree(work);
}

#ifdef NON_MATCHING
// 2/15 words differ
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
#else
INCLUDE_ASM(evtCAberrationRequestEnd);
#endif

#ifdef NON_MATCHING
// 2/13 words differ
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
#else
INCLUDE_ASM(fldCaFilterTaskRequestUpdate);
#endif

#ifdef NON_MATCHING
// 3/14 words differ
gfdTask *fldCaFilterTaskSetStrength(f32 a0)
{
    gfdTask *task = gfdTaskFindByName("evtCAbberration");
    if (task != NULL) {
        gfdTask_tag_48_t *work = task->workData;
        if (work != NULL) {
            *(f32 *)&work->pList = a0;
        }
    }
    return task;
}
#else
INCLUDE_ASM(fldCaFilterTaskSetStrength);
#endif

#ifdef NON_MATCHING
// 8/21 words differ
gfdTask *fldCaFilterTaskSetEnable(u64 a0)
{
    gfdTask *task = gfdTaskFindByName("evtCAbberration");
    if (task != NULL) {
        gfdTask_tag_48_t *work = task->workData;
        if (work != NULL) {
            s32 state = work->state;
            if ((a0 & 1) != 0) {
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
INCLUDE_ASM(evtCAberrationCalcMeshAlpha);
INCLUDE_ASM(evtCAberrationSetQuadGridRgb);
INCLUDE_ASM(evtCAberrationSetQuadGridAlpha);
INCLUDE_ASM(evtCAberrationSetBandGridRgb);
#ifdef NON_MATCHING
// 91/119 words differ
void evtCAberrationSetBandGridAlpha(evtCAberrationBandMesh *a0, f32 a1, f32 a2, f32 a3)
{
    f32 width = (f32)gfdDeviceRenderGetScreenWidth();
    f32 height = (f32)gfdDeviceRenderGetScreenHeight();
    f32 stepX = ((f32)gfdDeviceRenderGetScreenWidth() / width) / 6.0f;
    s32 screenH = gfdDeviceRenderGetScreenHeight();
    f32 x1 = ((a1 * a2) + stepX) + a3;
    f32 x2 = ((a1 * a2) + (stepX + stepX)) + a3;
    a0->bandN = x2;
    a0->bandP = x2;
    a0->bandR = x2;
    a0->bandT = x2;
    a0->bandV = x2;
    a0->bandW = x2;
    a0->bandY = x2;
    f32 x4 = ((stepX * 4.0f) - (a1 * a2)) - a3;
    a0->bandAg = x4;
    a0->bandAi = x4;
    a0->bandAk = x4;
    a0->bandAm = x4;
    a0->bandAo = x4;
    a0->bandAp = x4;
    a0->bandAr = x4;
    a0->bandE = x1;
    a0->bandG = x1;
    a0->bandI = x1;
    a0->bandJ = x1;
    a0->bandL = x1;
    f32 stepY = ((f32)screenH / height) / 7.0f;
    f32 y1 = ((a1 * a2) + stepY) + a3;
    a0->bandC = x1;
    a0->bandD = y1;
    a0->bandQ = y1;
    a0->bandAb = y1;
    a0->bandAj = y1;
    a0->bandAw = y1;
    f32 y0 = ((a1 * a2) + (stepY * 0.0f)) + a3;
    f32 x5 = ((stepX * 5.0f) - (a1 * a2)) - a3;
    f32 y5 = ((stepY * 5.0f) - (a1 * a2)) - a3;
    a0->bandAt = x5;
    a0->bandAv = x5;
    a0->bandAx = x5;
    a0->bandAz = x5;
    a0->bandBb = x5;
    a0->bandBc = x5;
    a0->bandX = y5;
    a0->bandAe = y5;
    a0->bandAq = y5;
    a0->bandBd = y5;
    a0->bandBe = x5;
    a0->bandO = y0;
    a0->bandA = x1;
    a0->bandB = y0;
    f32 y3Step = stepY * 3.0f;
    f32 y6 = (stepY * 6.0f) - (a1 * a2);
    f32 y2 = ((a1 * a2) + (stepY + stepY)) + a3;
    f32 y3 = ((a1 * a2) + y3Step) + a3;
    f32 y6b = y6 - a3;
    a0->bandAa = y0;
    a0->bandAh = y0;
    a0->bandAu = y0;
    a0->bandF = y2;
    a0->bandS = y2;
    a0->bandAc = y2;
    a0->bandAl = y2;
    a0->bandAy = y2;
    a0->bandH = y3;
    a0->bandU = y3;
    a0->bandAd = y3;
    a0->bandAn = y3;
    a0->bandBa = y3;
    a0->bandK = y5;
    a0->bandM = y6b;
    a0->bandZ = y6b;
    a0->bandAf = y6b;
    a0->bandAs = y6b;
    a0->bandBf = y6b;
}
#else
INCLUDE_ASM(evtCAberrationSetBandGridAlpha);
#endif

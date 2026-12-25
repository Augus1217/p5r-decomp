#include "include_asm.h"
#include "app/facility/fcl.h"
#include "app/resource/resrcApp.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fclDrawSetColorTable);
INCLUDE_ASM(fclDrawClearColorTable);
#ifdef NON_MATCHING
// 14/34 words differ
bool fclUpdateListScroll(s16 *a1, s16 *a2, s32 a3, s32 a4)
{
    s16 span = a4 - a3;
    if (a4 >= a3) {
        if (*a2 + a3 <= a4) {
            return 0;
        }
        *a2 = span < 0 ? 0 : span;
        return 1;
    }
    s32 changed = 0;
    if (*a2) {
        changed = 1;
        *a2 = 0;
    }
    if (*a1 < a4) {
        return changed;
    }
    s16 last = a4 - 1;
    *a1 = last < 0 ? 0 : last;
    return 1;
}

#else
INCLUDE_ASM(fclUpdateListScroll);
#endif

INCLUDE_ASM(fclBGModelStart);
INCLUDE_ASM(fclBGModelProc);
void fclBGModelDel(gfdTask *id)
{
    gfdTask_tag_48_t *pWork = id->workData;
    if (pWork->pWorkPart) {
        appResrcRemove((appResrcUnit *)pWork->pWorkPart);
        pWork->pWorkPart = NULL;
    }
    if (pWork->pRes) {
        appResrcRemove((appResrcUnit *)pWork->pRes);
        pWork->pRes = NULL;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(fclCheckBgModelReady);

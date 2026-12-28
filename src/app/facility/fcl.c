#include "include_asm.h"
#include "app/facility/fcl.h"
#include "app/resource/resrcApp.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fclDrawSetColorTable);
INCLUDE_ASM(fclDrawClearColorTable);
#ifdef NON_MATCHING
// 14/34 words differ
bool fclUpdateListScroll(s16 *pCursor, s16 *pScroll, s32 pageSize, s32 count)
{
    s16 span = count - pageSize;
    if (count >= pageSize) {
        if (*pScroll + pageSize <= count) {
            return false;
        }
        *pScroll = span < 0 ? 0 : span;
        return true;
    }
    s32 changed = 0;
    if (*pScroll) {
        changed = 1;
        *pScroll = 0;
    }
    if (*pCursor < count) {
        return changed;
    }
    s16 last = count - 1;
    *pCursor = last < 0 ? 0 : last;
    return true;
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

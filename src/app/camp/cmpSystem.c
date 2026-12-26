#include "include_asm.h"
#include "app/camp/cmpSystem.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpSet.h"
#include "app/utility/utlTableInfo.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdTask.h"

s32 cmpUpdateForceCampSystem(_cmpSeqBase_t *pSeq)
{
    cmpMiscChgToTop();
    cmpSeqBaseUpdateRate(&pSeq[2], pSeq[2].sTime - pSeq[2].timer);
    cmpSeqBaseUpdateRate(&pSeq[3], pSeq[3].sTime - pSeq[3].timer);
    return cmpSeqBaseUpdateRate(&pSeq[4], pSeq[4].sTime - pSeq[4].timer);
}

#ifdef NON_MATCHING
// 8/18 words differ
char cmpAnimSyncCampSystem(_cmp_system_draw_type *cmpSystemDraw)
{
    _cmpSeqBase_t *pSeq = (_cmpSeqBase_t *)cmpSystemDraw;

    if (!(cmpSeqBaseSync(&pSeq[2]) & 1))
    {
        return 0;
    }
    if (!(cmpSeqBaseSync(&pSeq[3]) & 1))
    {
        return 0;
    }
    return cmpSeqBaseSync(&pSeq[4]);
}

#else
INCLUDE_ASM(cmpAnimSyncCampSystem);
#endif

void cmpDestroyCampSystem(cmpCampSystemWork *pWork, cmpCampSystemRefs *pRefs)
{
    cmpCampSystemRefItem *pItem = pRefs->pItem;
    utlRefCounted2 *pRef = pItem->pRef;

    if (pRef)
    {
        pItem->pRef = NULL;
        utlRefCountedRelease(pRef);
    }
    if (pWork->pDrawTask)
    {
        gfdTaskKill(pWork->pDrawTask);
        pWork->pDrawTask = NULL;
    }
    if (pWork->pTask)
    {
        j_gfdTaskKill_0((gfdTask *)pWork->pTask);
        pWork->pTask = 0;
    }
    cmpSystemMeshFree(&pWork->systemMesh);
    pWork->state = 0;
}

INCLUDE_ASM(cmpSystemMeshFree);

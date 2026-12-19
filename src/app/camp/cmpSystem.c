#include "include_asm.h"
#include "app/camp/cmpSystem.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpSet.h"
#include "app/utility/utlTableInfo.h"
#include "target/core/src/kernel/gfdTask.h"

#ifdef NON_MATCHING
// 6/21 words differ
s64 cmpUpdateForceCampSystem(_cmpSeqBase_t *a1)
{
    cmpMiscChgToTop();
    cmpSeqBaseUpdateRate(&a1[2], a1[2].sTime - a1[2].timer);
    cmpSeqBaseUpdateRate(&a1[3], a1[3].sTime - a1[3].timer);
    return cmpSeqBaseUpdateRate(&a1[4], a1[4].sTime - a1[4].timer);
}
#else
INCLUDE_ASM(cmpUpdateForceCampSystem);
#endif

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

INCLUDE_ASM(cmpDestroyCampSystem);
INCLUDE_ASM(cmpSystemMeshFree);

#include "include_asm.h"
#include "app/camp/cmpMain.h"
#include "app/camp/cmpRootMouse.h"
#include "app/camp/cmpItemSeq.h"
#include "app/field/fldMain.h"
#include "app/camp/cmpBG.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cmpMain);
INCLUDE_ASM(cmpMainDell);
#define CMP_MAIN_LOCAL() (cmpMainLocal.s_CmpMainActive ? &cmpMainLocal : NULL)

s64 cmpMainGetData(void)
{
    return (s64)CMP_MAIN_LOCAL()->pData;
}

gfdTask *cmpGetPsPanelProc(void)
{
    return CMP_MAIN_LOCAL()->pPanelProc;
}

INCLUDE_ASM(cmpMainReturnToTop);
INCLUDE_ASM(cmpMainCheckTexFree);
void cmpMainSetFlag(void)
{
    CMP_MAIN_LOCAL()->state = 1;
}

s32 cmpMainGetStateBit0(void)
{
    return CMP_MAIN_LOCAL()->state & 1;
}

s32 cmpMainIsStateLow2Set(void)
{
    return (CMP_MAIN_LOCAL()->state & 3) == 3;
}

void cmpMainClearState(void)
{
    CMP_MAIN_LOCAL()->state = 0;
}
#ifdef NON_MATCHING
// 10/17 words differ
s32 cmpMainCheckFieldSave(s64 saveArg)
{
    if (!cmpMainLocal.s_CmpMainActive) {
        return 0;
    }
    if (!((u64)fldMainFieldSaveCheck(saveArg) & 1)) {
        return 1;
    }
    return cmpMainLocal.s_CmpMainSaveAllowed;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
s32 cmpMainCheckFieldSave(s64 saveArg)
{
    if (!cmpMainLocal.s_CmpMainActive) {
        return 0;
    }
    return ((u64)fldMainFieldSaveCheck(saveArg) & 1) ? cmpMainLocal.s_CmpMainSaveAllowed : 1;
}

#else
#ifdef NON_MATCHING
// 10/20 words differ
s32 cmpMainCheckFieldSave(s64 saveArg)
{
    if (!cmpMainLocal.s_CmpMainActive) {
        return 0;
    }
    if ((u64)fldMainFieldSaveCheck(saveArg) & 1) {
        return cmpMainLocal.s_CmpMainSaveAllowed;
    }
    return 1;
}
#else
INCLUDE_ASM(cmpMainCheckFieldSave);
#endif

#endif

#endif

INCLUDE_ASM(cmpCmnGetSpr);
INCLUDE_ASM(cmpMainReturnZero);
#ifdef NON_MATCHING
// 13/32 words differ
gfdTask *cmpCommonInitRead(gfdTask *id)
{
    gfdTask *pTask;
    s16 *pWork = (s16 *)gfdMemCalloc(1, 64);

    if (pWork == NULL) {
        return NULL;
    }
    pTask = gfdTaskStartCore(id, "CAMP DATA READ", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpCommonInitReadProc, NULL, (void (*)(gfdTask *))cmpMainFreeWorkData, pWork, NULL);
    *pWork = 0;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *cmpCommonInitRead(gfdTask *id)
{
    gfdTask *pTask;
    s16 *pWork = (s16 *)gfdMemCalloc(1, 64);

    if (pWork != NULL) {
        pTask = gfdTaskStartCore(id, "CAMP DATA READ", 16, 0, 0, 0, cmpCommonInitReadProc, NULL, cmpMainFreeWorkData, pWork, NULL);
        *pWork = 0;
        return pTask;
    }
    return NULL;
}
#else
INCLUDE_ASM(cmpCommonInitRead);
#endif

#endif

INCLUDE_ASM(cmpCommonInitReadProc);
void cmpMainFreeWorkData(gfdTask *id)
{
    gfdMemFree(id->workData);
}

#ifdef NON_MATCHING
// 8/10 words differ
char cmpCheckDrawDisable(void)
{
    return cmpMainLocal.s_CmpMainActive == 0 || cmpMainLocal.cmpMainPaused != 0;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
char cmpCheckDrawDisable(void)
{
    return cmpMainLocal.s_CmpMainActive == 0 || cmpMainLocal.cmpMainPaused != 0;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
char cmpCheckDrawDisable(void)
{
    return cmpMainLocal.s_CmpMainActive == 0 || cmpMainLocal.cmpMainPaused != 0;
}
#else
INCLUDE_ASM(cmpCheckDrawDisable);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/10 words differ
s32 cmpMainIsActive(void)
{
    return (cmpMainLocal.s_CmpMainActive != 0) & (cmpMainLocal.s_CmpGameReady != 0);
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
s32 cmpMainIsActive(void)
{
    return (cmpMainLocal.s_CmpMainActive != 0) & (cmpMainLocal.s_CmpGameReady != 0);
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
s32 cmpMainIsActive(void)
{
    return (cmpMainLocal.s_CmpMainActive != 0) & (cmpMainLocal.s_CmpGameReady != 0);
}
#else
INCLUDE_ASM(cmpMainIsActive);
#endif

#endif

#endif

INCLUDE_ASM(cmpMainGetMlrEntry);
INCLUDE_ASM(cmpMainGetMlrEntryAlt);
INCLUDE_ASM(cmpMainGetMlrValue);
INCLUDE_ASM(cmpMiscCrossFadeStart);
INCLUDE_ASM(cmpMainResourceDelete);
INCLUDE_ASM(cmpMainResourceCheck);
INCLUDE_ASM(cmpMainResourceFree);
INCLUDE_ASM(cmpMainLoadResourceProc);
INCLUDE_ASM(cmpMainFreeResourceData);
INCLUDE_ASM(j_cmpBGGetModelMesh);
char cmpSetHeroModelDrawGeometry(gfdMesh *pMesh, s32 type)
{
    return cmpBGSetDrawGeometry(pMesh, type);
}

INCLUDE_ASM(cmpSetHeroModelVisibleMegane);
INCLUDE_ASM(cmpSetHeroModelVisibleKamen);

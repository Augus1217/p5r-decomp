#include "include_asm.h"
#include "app/camp/cmpMain.h"
#include "app/camp/cmpRootMouse.h"
#include "app/camp/cmpItemSeq.h"
#include "app/field/fldMain.h"

INCLUDE_ASM(cmpMain);
INCLUDE_ASM(cmpMainDell);
INCLUDE_ASM(cmpMainGetData);
INCLUDE_ASM(cmpGetPsPanelProc);
INCLUDE_ASM(cmpMainReturnToTop);
INCLUDE_ASM(cmpMainCheckTexFree);
INCLUDE_ASM(cmpMainSetFlag);
INCLUDE_ASM(cmpMainGetStateBit0);
INCLUDE_ASM(cmpMainIsStateLow2Set);
INCLUDE_ASM(cmpMainClearState);
#ifdef NON_MATCHING
// 10/17 words differ
s32 cmpMainCheckFieldSave(s64 saveArg)
{
    if (!s_CmpMainActive) {
        return 0;
    }
    if (!((u64)fldMainFieldSaveCheck(saveArg) & 1)) {
        return 1;
    }
    return s_CmpMainSaveAllowed;
}
#else
INCLUDE_ASM(cmpMainCheckFieldSave);
#endif

INCLUDE_ASM(cmpCmnGetSpr);
INCLUDE_ASM(cmpMainReturnZero);
INCLUDE_ASM(cmpCommonInitRead);
INCLUDE_ASM(cmpCommonInitReadProc);
INCLUDE_ASM(cmpMainFreeWorkData);
#ifdef NON_MATCHING
// 8/10 words differ
char cmpCheckDrawDisable(void)
{
    return s_CmpMainActive == 0 || cmpMainPaused != 0;
}

#else
INCLUDE_ASM(cmpCheckDrawDisable);
#endif

#ifdef NON_MATCHING
// 8/10 words differ
s32 cmpMainIsActive(void)
{
    return (s_CmpMainActive != 0) & (s_CmpGameReady != 0);
}

#else
INCLUDE_ASM(cmpMainIsActive);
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
INCLUDE_ASM(cmpSetHeroModelDrawGeometry);
INCLUDE_ASM(cmpSetHeroModelVisibleMegane);
INCLUDE_ASM(cmpSetHeroModelVisibleKamen);

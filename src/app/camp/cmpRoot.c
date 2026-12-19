#include "include_asm.h"
#include "app/camp/cmpRoot.h"
#include "app/camp/cmpSet.h"

INCLUDE_ASM(cmpRootReturnTitleMenuInit);
INCLUDE_ASM(cmpCursorMoveToIndex);
INCLUDE_ASM(cmpCursorMoveToIndexNoAnim);
INCLUDE_ASM(cmpRootTaskCreate);
INCLUDE_ASM(cmpRootTaskUpdate);
INCLUDE_ASM(cmpMiscMessageTaskDestroy);
INCLUDE_ASM(cmpRootIsReady);
INCLUDE_ASM(cmpRootIsDone);
INCLUDE_ASM(cmpRootCursorMoveWorkInit);
INCLUDE_ASM(cmpRootWorkSetState);
INCLUDE_ASM(cmpRootWorkTryAcquire);
s32 cmpRootNoopTrue()
{
    return 1;
}

INCLUDE_ASM(cmpMiscMessageRelease);
INCLUDE_ASM(cmpSkillPageDraw);
INCLUDE_ASM(cmpSkillDetailDraw);
INCLUDE_ASM(cmpRootTaskWorkRelease);
INCLUDE_ASM(cmpRootTaskWorkDelete);
INCLUDE_ASM(cmpRootCursorMoveUpdate);
INCLUDE_ASM(cmpRootGetEventState);
INCLUDE_ASM(cmpRootObjectConstruct);
INCLUDE_ASM(cmpRootTopMenuInit);
INCLUDE_ASM(cmpRootMenuGetRef);
INCLUDE_ASM(cmpInitCampRoot);
INCLUDE_ASM(cmpRootUpdate);
INCLUDE_ASM(cmpRootDrawSprites);
INCLUDE_ASM(cmpCampRootDraw);
INCLUDE_ASM(cmpRootDrawIcons);
INCLUDE_ASM(cmpRootDraw);
INCLUDE_ASM(cmpChgActionCampRoot);
INCLUDE_ASM(cmpRootDrawMenuIcon);
INCLUDE_ASM(cmpRootDrawPageStamps);
INCLUDE_ASM(cmpChgCursorDrawSet);
INCLUDE_ASM(cmpPadSyncCampRoot);
s32 cmpRootGetEndFlag(cmpRootEndState *a0)
{
    return a0->endFlag;
}

INCLUDE_ASM(cmpRootCursorStep);
INCLUDE_ASM(cmpRootPanelFree);
INCLUDE_ASM(cmpRootStatusShow);
bool cmpRootStatusPoll(cmpRootStatusHost *a0)
{
    bool updated = fldPanelEntryUpdate(a0->pPanel);
    if (updated)
    {
        a0->isPending = 0;
    }
    return updated;
}

INCLUDE_ASM(cmpChgCursorCampRoot);
INCLUDE_ASM(cmpRootObjectInit);
INCLUDE_ASM(cmpRootObjectDestroy);
INCLUDE_ASM(cmpCampRootDrawCursor);
INCLUDE_ASM(cmpSkillDrawNumber);
INCLUDE_ASM(cmpRootGridDraw);
INCLUDE_ASM(cmpRootAnimSetup);
INCLUDE_ASM(cmpRootPanelAnimStepSet);
INCLUDE_ASM(cmpRootInitStateRelease);
INCLUDE_ASM(_ZN17gameRootInitStateD1Ev);
INCLUDE_ASM(cmpRootInitStateDelete);
INCLUDE_ASM(cmpGoToPalaceInit);
INCLUDE_ASM(cmpRootSequence);

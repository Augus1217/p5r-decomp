#include "include_asm.h"
#include "app/camp/cmpConfigMenu.h"
#include "app/camp/cmpSet.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpMiscExt.h"
#include "app/camp/cmpConfigGraphics.h"
#include "app/field/fldProcOption_2.h"

INCLUDE_ASM(cmpConfigSequence);
INCLUDE_ASM(cmpConfigKeyMenuInit);
INCLUDE_ASM(cmpItemMenuFinalize);
INCLUDE_ASM(cmpItemMenuDelete);
INCLUDE_ASM(cmpCampStateQuery);
INCLUDE_ASM(cmpConfigSoundMenuInit);
INCLUDE_ASM(cmpConfigDisplayMenuUpdate);
INCLUDE_ASM(cmpDrawStatusPanel);
INCLUDE_ASM(cmpApplyStatusParamsByMode);
INCLUDE_ASM(cmpStatusPanelUpdate);
INCLUDE_ASM(cmpStatusPanelDrawSubmit);
u32 cmpStructGetFlagBit1(cmpConfigKeyMenuWork *pWork)
{
    return (pWork->flags >> 1) & 1;
}

u32 cmpStructGetFlagBit2(cmpConfigKeyMenuWork *pWork)
{
    return (pWork->flags >> 2) & 1;
}

s64 cmpDrawStatusPanelEntry(void *pWork0, cmpStatusPanel *pPanel)
{
    return cmpDrawStatusPanel(pPanel);
}

INCLUDE_ASM(cmpSliderMenuInit);
u32 *cmpRefArraySet(u32 **ppRefs, s64 *a2)
{
    cmpRefObject **ppSrc = (cmpRefObject **)a2;
    cmpRefObject *pRef;
    u32 *pOld;

    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[0];
    ppRefs[0] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[1];
    ppRefs[1] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[2];
    ppRefs[2] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[3];
    ppRefs[3] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[4];
    ppRefs[4] = &pRef->handleId;
    if (!pOld)
    {
        return pOld;
    }
    return utlRefCountedRelease((utlRefCounted2 *)pOld);
}

INCLUDE_ASM(cmpTaskEventHandle);
INCLUDE_ASM(cmpAutoSaveTaskHandle);
INCLUDE_ASM(cmpConfigSoundVolumeSave);
INCLUDE_ASM(cmpCallMemberPtr);
INCLUDE_ASM(cmpIconDraw);
INCLUDE_ASM(cmpListPageDrawRows);
INCLUDE_ASM(cmpListPageUpdateRows);
INCLUDE_ASM(cmpNoOp);
INCLUDE_ASM(_ZN17gameDifficultMenuD1Ev);
INCLUDE_ASM(_ZN17gameDifficultMenuD0Ev);
INCLUDE_ASM(cmpDifficultySelectMenuCreate);
INCLUDE_ASM(cmpDifficultMenuStart);
INCLUDE_ASM(cmpDifficultySelectTaskUpdate);
INCLUDE_ASM(cmpMesTaskFree);
INCLUDE_ASM(fclScript_CALL_DIFFICULT_SET);
INCLUDE_ASM(_ZN17gameDifficultMenu12GetPositionsEv);
INCLUDE_ASM(cmpConfigKeyMenuUpdate);

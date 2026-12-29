#include "include_asm.h"
#include "app/camp/cmpConfigMenu.h"
#include "app/camp/cmpCalendarDay.h"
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
#ifdef NON_MATCHING
// 28/74 words differ
void cmpApplyStatusParamsByMode(void *pWork, s32 mode, s32 volume)
{
    cmpConfigDisplayWork *pDisplay = (cmpConfigDisplayWork *)pWork;
    f32 master;
    f32 scale;
    s32 *pLevel;
    u32 id;

    switch (mode)
    {
    case 0:
        master = volume / 10.0f;
        cmpMiscGetStatusParam(1, master * 0.24f * (pDisplay->menuState / 10.0f));
        cmpMiscGetStatusParam(0, master * 0.3f * (pDisplay->menuPage / 10.0f));
        scale = master * 0.3f;
        pLevel = &pDisplay->menuDepth;
        id = 2;
        break;
    case 1:
        scale = volume / 10.0f * 0.24f;
        pLevel = &pDisplay->menuCursor;
        id = 1;
        break;
    case 2:
        scale = volume / 10.0f * 0.3f;
        pLevel = &pDisplay->menuCursor;
        id = 0;
        break;
    case 3:
        scale = volume / 10.0f * 0.3f;
        pLevel = &pDisplay->menuCursor;
        id = 2;
        break;
    default:
        return;
    }
    cmpMiscGetStatusParam(id, scale * (*pLevel / 10.0f));
}

#else
INCLUDE_ASM(cmpApplyStatusParamsByMode);
#endif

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
void cmpConfigSoundVolumeSave(void)
{
    f32 master = fldProcOptionSoundBgmGet() / 10.0f;

    cmpMiscGetStatusParam(1, master * 0.24f * (fldProcOptionSoundSeGet() / 10.0f));
    cmpMiscGetStatusParam(0, master * 0.3f * (cmpConfigGetSoundVolumeC() / 10.0f));
    cmpMiscGetStatusParam(2, master * 0.3f * (cmpConfigGetSoundVolumeD() / 10.0f));
}

INCLUDE_ASM(cmpCallMemberPtr);
INCLUDE_ASM(cmpIconDraw);
INCLUDE_ASM(cmpListPageDrawRows);
INCLUDE_ASM(cmpListPageUpdateRows);
void cmpNoOp()
{
}

INCLUDE_ASM(_ZN17gameDifficultMenuD1Ev);
INCLUDE_ASM(_ZN17gameDifficultMenuD0Ev);
INCLUDE_ASM(cmpDifficultySelectMenuCreate);
INCLUDE_ASM(cmpDifficultMenuStart);
INCLUDE_ASM(cmpDifficultySelectTaskUpdate);
INCLUDE_ASM(cmpMesTaskFree);
INCLUDE_ASM(fclScript_CALL_DIFFICULT_SET);
INCLUDE_ASM(_ZN17gameDifficultMenu12GetPositionsEv);
INCLUDE_ASM(cmpConfigKeyMenuUpdate);

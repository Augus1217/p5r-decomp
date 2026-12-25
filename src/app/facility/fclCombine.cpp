#include "include_asm.h"
#include "app/facility/fclCombine.h"
#include "app/data/datGlobal.h"
#include "app/facility/combine/fclCombineMiscEx.h"
#include "app/facility/combine/fclCmb_3.h"
#include "app/facility/combine/fclCmbRootWipe.h"
#include "app/facility/fclCombineCmb.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlTableInfo.h"
#include "app/facility/combine/fclCmbResult.h"
#include "app/facility/combine/fclCmbRootColor.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fclCombineCreateInputResult);
INCLUDE_ASM(fclCombineCreateInputResultNetwork);
INCLUDE_ASM(fclCombineCreateInputResultShort);
INCLUDE_ASM(fclCombineCreateInputKousyukei);
INCLUDE_ASM(fclCombineCreateInputItem);
INCLUDE_ASM(fclCombineCreateInputSetumei);
#ifdef NON_MATCHING
// 0/8 words differ
fclCmbTalkHolder::~fclCmbTalkHolder()
{
    if (pRef != 0)
    {
        utlRefCountedRelease((utlRefCounted2 *)pRef);
    }
}

#else
INCLUDE_ASM(_ZN16fclCmbTalkHolderD1Ev);
#endif

#ifdef NON_MATCHING
// 4/15 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN16fclCmbTalkHolderD0Ev);
#endif

bool fclCmbSkillEffectCheckActive(fclCmbSkillEffectTask *a0)
{
    fclCmbSkillEffectState *pState = a0->pState;
    if (pState != nullptr && pState->active != 0)
    {
        return true;
    }
    return false;
}

INCLUDE_ASM(fclCmbMiscSetResultFlag);
u32 fclCmbMiscTestResultFlag(gfdTask *result, u32 a1)
{
    if (result)
    {
        return (u32)(u64)result->workData->pList & a1;
    }
    return 0;
}

INCLUDE_ASM(fclCmbMiscClearResultFlag);
INCLUDE_ASM(fclCombineGetMsgID);
INCLUDE_ASM(fclCombineSetStateTask);
INCLUDE_ASM(fclCombineSetState);
INCLUDE_ASM(fclCombineHomeEnd);
INCLUDE_ASM(fclCombineStart);
INCLUDE_ASM(fclCombineMain);
INCLUDE_ASM(fclCombineDrawMain);
void *fclCombineSearchMain(gfdTask *proc, f32 deltaTime)
{
    fclCmbMisc_UpdateSearch();
    return nullptr;
}

INCLUDE_ASM(fclCombineSetSpecialMode);
bool fclCmbCheckTableFlag(void)
{
    return datGetFlag(0x5000004B);
}

s32 fclCmbMiscNop(void)
{
    return 0;
}

#ifdef NON_MATCHING
// 1/6 words differ
s32 fclCmbMiscSchedulerStub(void)
{
    datGlobalGetSdlScheduler();
    return 0;
}

#else
s32 fclCmbMiscSchedulerStub(void)
{
    datGlobalGetSdlScheduler();
    return 0;
}

#endif

s64 fclCmbMiscGetBaseChance(void)
{
    return datGlobalGetValue(271);
}

INCLUDE_ASM(fclCombineAddSpecialGauge);
s64 fclCmbMiscGetCount(void)
{
    return datGlobalGetValue(383);
}

void fclCmbMiscSetGlobalCount(s32 count)
{
    datSetCounter(383, count);
}

INCLUDE_ASM(fclCmbMiscRollSpreadSlots);
void fclCmbMiscSchedulerHook(void)
{
}

INCLUDE_ASM(fclCombineCreateMenuSelect);
INCLUDE_ASM(fclCombineCreateMenuResult);
INCLUDE_ASM(fclCombineResultTalkUpdate);
INCLUDE_ASM(fclCombineSelectTalkUpdate);
s64 fclCombineSuggestInit(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5)
{
    s64 param;

    if ((s32)a3 != 0)
    {
        param = 0;
    }
    else
    {
        param = a5 + 490;
    }
    return fclCmbMisc_ReqSuggest((gfdTask *)a1, a2, param);
}

s64 j_fclCmbLowSpreadStart(s64 a1, s64 a2)
{
    return fclCmbLowSpreadStart(a1, a2);
}

s64 j_fclCmbHighSpreadStart(s64 a1, s64 a2)
{
    return fclCmbHighSpreadStart(a1, a2);
}

s64 j_fclCmbGallStart(s64 a1, s64 a2)
{
    return fclCmbGallStart(a1, a2);
}

s64 j_fclCmbElectStart(s64 a1, s64 a2)
{
    return fclCmbElectStart(a1, a2);
}

s64 j_fclCmbPublicStart(s64 a1, s64 a2)
{
    return fclCmbPublicStart(a1, a2);
}

INCLUDE_ASM(fclCombinePersonaViewStart);
INCLUDE_ASM(fclCombineSkillAddStatusInit);
INCLUDE_ASM(fclCmbRootFadeDraw);
#ifdef NON_MATCHING
// 22/36 words differ
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *a1)
{
    if (gfdTaskFindByName("fclCombine") && (a1->enabled & 1) != 0 && shdPersonaStatusChkEnabled(a1->pStatusTask) && !shdPersonaStatusChkFlag27(a1->pStatusTask))
    {
        fclCombineResultCursorWork *pWork = (fclCombineResultCursorWork *)a1->pFlags;
        if (pWork->cursorIndex == pWork->entryCount - 1)
        {
            fclCmbRootDrawIconPanel(a1->pIcon, 0x56, fclCmbRootGetDrawTarget(), 0.0f, 0.0f);
        }
    }
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *a1)
{
    if (gfdTaskFindByName("fclCombine") == nullptr)
    {
        return;
    }
    if ((a1->enabled & 1) == 0)
    {
        return;
    }
    if (!(shdPersonaStatusChkEnabled(a1->pStatusTask) & 1))
    {
        return;
    }
    if (shdPersonaStatusChkFlag27(a1->pStatusTask))
    {
        return;
    }
    fclCombineResultCursorWork *pWork = (fclCombineResultCursorWork *)a1->pFlags;
    if (pWork->cursorIndex != pWork->entryCount - 1)
    {
        return;
    }
    fclIconInfo *pIcon = a1->pIcon;
    fclCmbRootDrawIconPanel(pIcon, 0x56, fclCmbRootGetDrawTarget(), 0.0f, 0.0f);
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *a1)
{
    if (gfdTaskFindByName("fclCombine") == nullptr)
    {
        return;
    }
    if ((a1->enabled & 1) == 0)
    {
        return;
    }
    if (!shdPersonaStatusChkEnabled(a1->pStatusTask))
    {
        return;
    }
    if (shdPersonaStatusChkFlag27(a1->pStatusTask))
    {
        return;
    }
    fclCombineResultCursorWork *pWork = (fclCombineResultCursorWork *)a1->pFlags;
    if (pWork->cursorIndex != pWork->entryCount - 1)
    {
        return;
    }
    fclIconInfo *pIcon = a1->pIcon;
    fclCmbRootDrawIconPanel(pIcon, 0x56, fclCmbRootGetDrawTarget(), 0.0f, 0.0f);
}
#else
INCLUDE_ASM(fclCombineRenderCallbackLow);
#endif

#endif

#endif

INCLUDE_ASM(fclCombineRenderCallbackHigh);
INCLUDE_ASM(fclCmbRootHelpTaskDraw);

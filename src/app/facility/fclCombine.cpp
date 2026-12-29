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
#include "app/facility/fclRootSentinel.h"
#include "app/graphics/fade/fade.h"
#include "app/kernel/fldInput.h"

INCLUDE_ASM(fclCombineCreateInputResult);
INCLUDE_ASM(fclCombineCreateInputResultNetwork);
INCLUDE_ASM(fclCombineCreateInputResultShort);
INCLUDE_ASM(fclCombineCreateInputKousyukei);
INCLUDE_ASM(fclCombineCreateInputItem);
INCLUDE_ASM(fclCombineCreateInputSetumei);

inline void fclCmbTalkHolder::operator delete(void *p)
{
    fclCmbTalkHolderOwner *pOwner = static_cast<fclCmbTalkHolder *>(p)->pOwner;
    pOwner->pLink->callback(pOwner, p);
}

fclCmbTalkHolder::~fclCmbTalkHolder()
{
    if (pRef != nullptr)
    {
        utlRefCountedRelease(pRef);
    }
}

bool fclCmbSkillEffectCheckActive(fclCmbSkillEffectTask *pCmbSkillEffectTask)
{
    fclCmbSkillEffectState *pState = pCmbSkillEffectTask->pState;
    if (pState != nullptr && pState->active != 0)
    {
        return true;
    }
    return false;
}

INCLUDE_ASM(fclCmbMiscSetResultFlag);
u32 fclCmbMiscTestResultFlag(gfdTask *result, u32 mask)
{
    if (result)
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(result->workData);
        return (u32)(u64)pWorkData->pList & mask;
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

s32 fclCmbMiscGetBaseChance(void)
{
    return datGlobalGetValue(271);
}

INCLUDE_ASM(fclCombineAddSpecialGauge);
s32 fclCmbMiscGetCount(void)
{
    return datGlobalGetValue(383);
}

void fclCmbMiscSetGlobalCount(s32 count)
{
    datSetCounter(383, count);
}

INCLUDE_ASM(fclCmbMiscRollSpreadSlots);
void fclCmbMiscSchedulerHook(u8 *pBuf)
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
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *pCombineRenderArg)
{
    if (gfdTaskFindByName("fclCombine") && (pCombineRenderArg->enabled & 1) != 0 && shdPersonaStatusChkEnabled(pCombineRenderArg->pStatusTask) && !shdPersonaStatusChkFlag27(pCombineRenderArg->pStatusTask))
    {
        fclCombineResultCursorWork *pWork = (fclCombineResultCursorWork *)pCombineRenderArg->pFlags;
        if (pWork->cursorIndex == pWork->entryCount - 1)
        {
            fclCmbRootDrawIconPanel(pCombineRenderArg->pIcon, 0x56, fclCmbRootGetDrawTarget(), 0.0f, 0.0f);
        }
    }
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *pCombineRenderArg)
{
    if (gfdTaskFindByName("fclCombine") == nullptr)
    {
        return;
    }
    if ((pCombineRenderArg->enabled & 1) == 0)
    {
        return;
    }
    if (!(shdPersonaStatusChkEnabled(pCombineRenderArg->pStatusTask) & 1))
    {
        return;
    }
    if (shdPersonaStatusChkFlag27(pCombineRenderArg->pStatusTask))
    {
        return;
    }
    fclCombineResultCursorWork *pWork = (fclCombineResultCursorWork *)pCombineRenderArg->pFlags;
    if (pWork->cursorIndex != pWork->entryCount - 1)
    {
        return;
    }
    fclIconInfo *pIcon = pCombineRenderArg->pIcon;
    fclCmbRootDrawIconPanel(pIcon, 0x56, fclCmbRootGetDrawTarget(), 0.0f, 0.0f);
}

#else
#ifdef NON_MATCHING
// 22/36 words differ
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *pCombineRenderArg)
{
    if (gfdTaskFindByName("fclCombine") == nullptr)
    {
        return;
    }
    if ((pCombineRenderArg->enabled & 1) == 0)
    {
        return;
    }
    if (!shdPersonaStatusChkEnabled(pCombineRenderArg->pStatusTask))
    {
        return;
    }
    if (shdPersonaStatusChkFlag27(pCombineRenderArg->pStatusTask))
    {
        return;
    }
    fclCombineResultCursorWork *pWork = (fclCombineResultCursorWork *)pCombineRenderArg->pFlags;
    if (pWork->cursorIndex != pWork->entryCount - 1)
    {
        return;
    }
    fclIconInfo *pIcon = pCombineRenderArg->pIcon;
    fclCmbRootDrawIconPanel(pIcon, 0x56, fclCmbRootGetDrawTarget(), 0.0f, 0.0f);
}

#else
#ifdef NON_MATCHING
// 20/36 words differ
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *pArg)
{
    if (gfdTaskFindByName("fclCombine") && (pArg->enabled & 1) && (shdPersonaStatusChkEnabled(pArg->pStatusTask) & 1) && !shdPersonaStatusChkFlag27(pArg->pStatusTask))
    {
        fclCombineResultCursorWork *pWork = (fclCombineResultCursorWork *)pArg->pFlags;
        if (pWork->cursorIndex == pWork->entryCount - 1)
        {
            fclIconInfo *pIcon = pArg->pIcon;
            fclCmbRootDrawIconPanel(pIcon, 0x56, fclCmbRootGetDrawTarget(), 0.0f, 0.0f);
        }
    }
}

#else
#ifdef NON_MATCHING
// 24/36 words differ
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *pCombineRenderArg)
{
    fclIconInfo *pIcon;

    if (gfdTaskFindByName("fclCombine") && (pCombineRenderArg->enabled & 1) &&
        (shdPersonaStatusChkEnabled(pCombineRenderArg->pStatusTask) & 1) &&
        !shdPersonaStatusChkFlag27(pCombineRenderArg->pStatusTask)) {
        fclCombineResultCursorWork *pWork = (fclCombineResultCursorWork *)pCombineRenderArg->pFlags;

        if (pWork->entryCount - 1 == pWork->cursorIndex) {
            pIcon = pCombineRenderArg->pIcon;
            fclCmbRootDrawIconPanel(pIcon, 0x56, fclCmbRootGetDrawTarget(), 0.0f, 0.0f);
        }
    }
}

#else
INCLUDE_ASM(fclCombineRenderCallbackLow);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fclCombineRenderCallbackHigh);
INCLUDE_ASM(fclCmbRootHelpTaskDraw);

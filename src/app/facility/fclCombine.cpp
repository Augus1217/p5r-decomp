#include "include_asm.h"
#include "app/facility/fclCombine.h"
#include "app/data/datGlobal.h"
#include "app/facility/combine/fclCombineMiscEx.h"

INCLUDE_ASM(fclCombineCreateInputResult);
INCLUDE_ASM(fclCombineCreateInputResultNetwork);
INCLUDE_ASM(fclCombineCreateInputResultShort);
INCLUDE_ASM(fclCombineCreateInputKousyukei);
INCLUDE_ASM(fclCombineCreateInputItem);
INCLUDE_ASM(fclCombineCreateInputSetumei);
INCLUDE_ASM(_ZN16fclCmbTalkHolderD1Ev);
INCLUDE_ASM(_ZN16fclCmbTalkHolderD0Ev);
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
INCLUDE_ASM(fclCmbMiscTestResultFlag);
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
INCLUDE_ASM(fclCmbCheckTableFlag);
INCLUDE_ASM(fclCmbMiscNop);
INCLUDE_ASM(fclCmbMiscSchedulerStub);
s64 fclCmbMiscGetBaseChance(void)
{
    return datGlobalGetValue(271);
}

INCLUDE_ASM(fclCombineAddSpecialGauge);
INCLUDE_ASM(fclCmbMiscGetCount);
INCLUDE_ASM(fclCmbMiscSetGlobalCount);
INCLUDE_ASM(fclCmbMiscRollSpreadSlots);
INCLUDE_ASM(fclCmbMiscSchedulerHook);
INCLUDE_ASM(fclCombineCreateMenuSelect);
INCLUDE_ASM(fclCombineCreateMenuResult);
INCLUDE_ASM(fclCombineResultTalkUpdate);
INCLUDE_ASM(fclCombineSelectTalkUpdate);
INCLUDE_ASM(fclCombineSuggestInit);
INCLUDE_ASM(j_fclCmbLowSpreadStart);
INCLUDE_ASM(j_fclCmbHighSpreadStart);
INCLUDE_ASM(j_fclCmbGallStart);
INCLUDE_ASM(j_fclCmbElectStart);
INCLUDE_ASM(j_fclCmbPublicStart);
INCLUDE_ASM(fclCombinePersonaViewStart);
INCLUDE_ASM(fclCombineSkillAddStatusInit);
INCLUDE_ASM(fclCmbRootFadeDraw);
INCLUDE_ASM(fclCombineRenderCallbackLow);
INCLUDE_ASM(fclCombineRenderCallbackHigh);
INCLUDE_ASM(fclCmbRootHelpTaskDraw);

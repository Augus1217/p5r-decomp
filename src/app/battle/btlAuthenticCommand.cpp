#include "include_asm.h"
#include "app/battle/btlAuthenticCommand.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"
#include "app/data/datItem.h"

INCLUDE_ASM(_ZN3btl16AuthenticCommand23InitStateTakeOverSelectEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl16AuthenticCommand19MainState_InvisibleEPNS_7PackageEf);

void btlNullHandlerInit(s64)
{
}

void btlNullHandlerUpdate(s64)
{
}

s64 btlGuiUpdateCommandCursor(btlCmd611B78 *pCommand)
{
    pCommand->count = 0;
    return (s64)pCommand;
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand20MainStateExecuteWaitEf);

void btlGuiGetCommandCursorFlag(btl::AuthenticCommand *)
{
}

void btlGuiGetCommandCursorState(btl::AuthenticCommand *)
{
}

INCLUDE_ASM(_ZN3btl16AuthenticCommand10CalcScreenEP21btlCommandRequest_tagP7BtlListi);
INCLUDE_ASM(_ZN3btl16AuthenticCommand21InitStateTargetCameraEP21btlCommandRequest_tag);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17MainStateTakeOverEPNS_7PackageEe);
INCLUDE_ASM(_ZN3btl16AuthenticCommand23RenderStateTargetSelectEPNS_7PackageE);
INCLUDE_ASM(btlGuiUpdateCommandWindow);
#ifdef NON_MATCHING
// 1/15 words differ
s64 btlGuiRenderCommandWindow(btlCmd615AF8 *pWindow, s64 a1)
{
    gfdMeshSetVisible((gfdMesh *)pWindow->pMesh, 1);
    return btlGuiAuthenticCommandRestartMeshAnim((u64)pWindow, a1, (gfdMesh *)pWindow->pMesh, 0);
}

#else
INCLUDE_ASM(btlGuiRenderCommandWindow);
#endif

INCLUDE_ASM(_ZN3btl16AuthenticCommand13SelectPersonaEl);
INCLUDE_ASM(btlAuthenticCommandDrawSwitchPrompt);

void btlAuthenticCommandNullEnter(s64)
{
}

s64 btlAuthenticCommandResetFadeTimer(fldAuthenticCommandFadeState *pFadeState)
{
    pFadeState->fadeState = 0;
    return (s64)pFadeState;
}

INCLUDE_ASM(btlAuthenticCommandUpdateFadeOut);
INCLUDE_ASM(btlAuthenticCommandDrawTargetSelect);

void btlAuthenticCommandNullFinish(s64)
{
}

INCLUDE_ASM(btlAuthenticCommandInitTargetHighlight);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16RenderStateYesNoEPNS_7PackageE);

void btlAuthenticCommandNullBegin(s64)
{
}

INCLUDE_ASM(btlAuthenticCommandStartCamera);
INCLUDE_ASM(btlAuthenticCommandEndCutscene);

void btlNullHandlerBegin(s64)
{
}

void btlNullHandlerEnd(s64)
{
}

INCLUDE_ASM(royalShowtimeStartCutscene);
INCLUDE_ASM(j__ZN3btl16AuthenticCommand19RenderState_CtrlTopEPNS_7PackageE);

void btlNullHandlerExit(s64)
{
}

#ifdef NON_MATCHING
// 20/41 words differ
bool btl::AuthenticCommand::CanUseItem(btl::Package *pkg, u32 itemId)
{
    bool isItem;
    bool isEmpty;
    bool isExcess;
    bool isUsable;

    if (itemId == 0) {
        return false;
    }
    isItem = IsItem(pkg);
    isEmpty = IsTargetListEmpty(pkg, datItemGetBattleData(itemId));
    isExcess = CheckItemTargetsExcess(pkg, itemId, true);
    isUsable = CheckItemTargetsUsable(pkg, itemId, true);
    return !(isEmpty || !isItem || isExcess || isUsable);
}

#else
#ifdef NON_MATCHING
// 13/101 words differ
bool btl::AuthenticCommand::CanUseItem(btl::Package *pPackage, u32 itemId)
{
    if (itemId == 0) {
        return false;
    }
    bool bItem = IsItem(pPackage);
    bool bEmpty = IsTargetListEmpty(pPackage, datItemGetBattleData(itemId));
    bool bExcess = CheckItemTargetsExcess(pPackage, itemId, true);
    bool bUsable = CheckItemTargetsUsable(pPackage, itemId, true);
    return ~(bEmpty | ~bItem | bExcess | bUsable) & 1;
}
#else
INCLUDE_ASM(_ZN3btl16AuthenticCommand10CanUseItemEPNS_7PackageEj);
#endif

#endif

INCLUDE_ASM(_ZN3btl16AuthenticCommand17LayoutPanelSingleEP37btlAuthenticCommandPanelPlacement_tag);
INCLUDE_ASM(btlAuthenticCommandRotateNode);
INCLUDE_ASM(_ZN3btl16AuthenticCommand16LayoutPanelMultiEPf);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17UpdatePanelEffectEPNS_7PackageEP21btlPanelSlotTable_tagi);
INCLUDE_ASM(_ZN3btl16AuthenticCommand13GetPanelLayerEv);
INCLUDE_ASM(_ZN3btl16AuthenticCommand17RenderPanelEffectEP23btlPanelEffectParam_tagP13btlPointF_tagl);
INCLUDE_ASM(_ZN3btl16AuthenticCommand11RenderPanelEP23btlPanelEffectParam_tag);
INCLUDE_ASM(_ZN3btl16AuthenticCommand15RenderPanelRingEv);

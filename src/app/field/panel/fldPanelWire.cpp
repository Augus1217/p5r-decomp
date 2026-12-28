#include "include_asm.h"
#include "app/field/panel/fldPanelWire.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldCurve.h"
#include "app/field/fldDungeon.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/data/datGlobal.h"
#include "app/battle/partypanel/btlPartyPanel.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldPanelDraw);
INCLUDE_ASM(fldPanelTipCreate);
INCLUDE_ASM(fldPanelCoinUpdate);
INCLUDE_ASM(fldPanelTipDestroy);
INCLUDE_ASM(fldDataIsIdle);
INCLUDE_ASM(fldPanelCoinReset);
INCLUDE_ASM(fldPanelCoinSetEnable);
void fldPanelSetVisibleFlag_0(gfdTask_tag_48_t_80_t *pCoin, bool visible)
{
    if (pCoin)
    {
        datSetFlag(0x200008C9, visible);
    }
}

#ifdef NON_MATCHING
// 26/40 words differ
void fldPanelApplyVisible(fldPanelCoin *pCoin, char visible)
{
    if (pCoin)
    {
        fldPanelVisibleState *pState = pCoin->pVisibleState;
        bool bVisible = visible & 1;
        datSetFlag(0x200008C9, bVisible);
        if (!bVisible)
        {
            pState->isShown = 0;
            pState->alpha = 0;
            pState->state = 2;
            pState->isActive = 0;
            pState->scale = 0;
        }
        else if (datGetFlag(0x50000031) && datGetFlag(0x5000003C))
        {
            pState->isShown = 1;
            pState->isActive = 1;
            pState->alpha = 255;
            pState->state = 2;
            pState->scale = 0x3F800000;
        }
    }
}

#else
INCLUDE_ASM(fldPanelApplyVisible);
#endif

#ifdef NON_MATCHING
// 29/48 words differ
void fldPanelApplyEnable(fldPanelEnable *pPanel, char enable)
{
    if (!pPanel)
    {
        return;
    }
    fldPanelEnableState *pState = pPanel->pState;
    datSetFlag(0x5000003C, enable & 1);
    if (enable & 1)
    {
        if (!datGetFlag(0x50000031))
        {
            return;
        }
        if (!datGetFlag(0x200008C9))
        {
            return;
        }
        pState->isEnabled = 1;
        pState->isVisible = 1;
        pState->alpha = 255;
        pState->state = 2;
        pState->scale = 0x3F800000;
        return;
    }
    pState->isEnabled = 0;
    pState->alpha = 0;
    pState->state = 2;
    pState->isVisible = 0;
    pState->scale = 0;
}

#else
INCLUDE_ASM(fldPanelApplyEnable);
#endif

void fldPanelSetReadyFlag(fldPanelCoin *pCoin, bool ready)
{
    if (pCoin)
    {
        datSetFlag(0x50000031, ready);
    }
}

INCLUDE_ASM(fldDngCounterHudDraw);
static utlRefCounted2 *fldMenuTakeRef(utlRefCounted2 **ppRef)
{
    utlRefCounted2 *ref = *ppRef;
    *ppRef = nullptr;
    return ref;
}

u32 *fldMenuRelease(fldMenu_t *menu)
{
    utlRefCounted2 *ref = fldMenuTakeRef(&menu->pToolWindow);
    if (ref)
    {
        utlRefCountedRelease(ref);
    }
    ref = fldMenuTakeRef(&menu->pSelect);
    if (ref)
    {
        utlRefCountedRelease(ref);
    }
    ref = fldMenuTakeRef(&menu->pHandle);
    if (ref)
    {
        utlRefCountedRelease(ref);
    }
    ref = fldMenuTakeRef(&menu->pSceneRef);
    if (ref)
    {
        utlRefCountedRelease(ref);
    }
    ref = fldMenuTakeRef(&menu->pMainRef);
    if (ref)
    {
        utlRefCountedRelease(ref);
    }
    ref = fldMenuTakeRef(&menu->pSubRef);
    if (ref)
    {
        return utlRefCountedRelease(ref);
    }
    return nullptr;
}

INCLUDE_ASM(fldMenuUpdateInput);
INCLUDE_ASM(fldMenuBuildToolDetail);
INCLUDE_ASM(btlMenuSetupToolWindow);
INCLUDE_ASM(fldMenuBuildSimple);
INCLUDE_ASM(fldInputBindSwitchEntry);
INCLUDE_ASM(fldInputBindSwitchList);
INCLUDE_ASM(fldInputListInitHelp);
INCLUDE_ASM(fldInputListInitRects);
INCLUDE_ASM(fldPanelWireDrawMesh);
INCLUDE_ASM(fldPanelSpriteGridDraw);
INCLUDE_ASM(datFontIconDrawRotated);
INCLUDE_ASM(fldPanelToolWindowCreate);
INCLUDE_ASM(fldPanelToolWindowUpdate);
INCLUDE_ASM(fldPanelToolWindowDestroy);
s32 fldToolIsActive(void)
{
    return fldToolData != nullptr;
}

INCLUDE_ASM(fldToolRequestEnd);
INCLUDE_ASM(fldToolEffectStart);
INCLUDE_ASM(fldToolIsEnded);
INCLUDE_ASM(fldToolSetYesNoResult);
s32 fldElementIdZero()
{
    return 0;
}

INCLUDE_ASM(fldItemIdGet);
INCLUDE_ASM(fldItemCheckAvailable);
INCLUDE_ASM(fldCreateNumGet);
INCLUDE_ASM(fldItemCreate);
s32 scrScriptProcessGetToolAccount()
{
    return 0;
}

INCLUDE_ASM(scrScriptProcessSetToolDrawFlag);
INCLUDE_ASM(fldBonusNumRoll);
INCLUDE_ASM(_ZN12fldPanelWireD1Ev);
INCLUDE_ASM(fldPanelWireDelete);
INCLUDE_ASM(fldPanelWireDataGet);
INCLUDE_ASM(fldAnimStateUpdate);
INCLUDE_ASM(fldRampStateUpdate);
INCLUDE_ASM(fldRampBankUpdate);
INCLUDE_ASM(fldRampChannelUpdate);
INCLUDE_ASM(fldPanelToolWindowMenuUpdate);
INCLUDE_ASM(fldPanelToolWinDraw);
void fldPanelWireViewSetRenderState()
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

INCLUDE_ASM(fldPanelWireViewDrawMasked);
INCLUDE_ASM(fldPanelWireViewDrawQuadOrMesh);
INCLUDE_ASM(fldPanelWireViewDrawStampQuad);
INCLUDE_ASM(fldPanelWireViewDrawSpriteFade);
INCLUDE_ASM(fldPanelWireDraw_0);
INCLUDE_ASM(fldPanelWireCreate);
INCLUDE_ASM(fldWipeTexLoadUpdate);
INCLUDE_ASM(fldDrawWorkFree);
INCLUDE_ASM(fldPanelWireIsIdle);
INCLUDE_ASM(fldPanelWireAddPoint);
INCLUDE_ASM(fldPanelClearWireFlag);
INCLUDE_ASM(fldPanelWireTakeInput);
INCLUDE_ASM(fldPanelWireSetFlag);
INCLUDE_ASM(fldPanelWireSetValue);
INCLUDE_ASM(fldWorldPosToScreen);
INCLUDE_ASM(fldScreenPosClamp);
INCLUDE_ASM(fldMatrixMul);
INCLUDE_ASM(fldPanelWireUpdateDraw);
INCLUDE_ASM(fldDrawEntryList);
INCLUDE_ASM(fldPanelWireCreate_0);
INCLUDE_ASM(fldPanelWireDraw);
void fldPanelWireDestroy(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

bool fldPanelWireIsActive(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    s16 *flags = (s16 *)&pWorkData->flags;

    return flags[1] > 0;
}

INCLUDE_ASM(fldPanelTargetNodeInit);
void fldPanelResetScaleCore(gfdTask *task, u16 target)
{
    fldEdgeTargetWork *pWork;
    s16 bits;

    pWork = (fldEdgeTargetWork *)task->workData;
    bits = pWork->stateBits;
    if ((bits & 0x81) == 1)
    {
        pWork->fade = 1.0f;
        pWork->brightness = 1.0f;
        pWork->timer = 0.0f;
        pWork->stateBits = bits | (target ? 0x80 : 0x180);
    }
}

INCLUDE_ASM(fldPanelWireSetVisible);
void fldEdgeTargetResetBlink(fldEdgeTarget *pTarget)
{
    f32 range;
    f32 base;

    pTarget->state = 0;
    pTarget->blinkState = 0;
    pTarget->blinkTime = fldMiscGetRandom(100) < 5 ? 0.1f : 0.333333333f;
    if (fldMiscGetRandom(100) < 20)
    {
        range = 15.0f;
        base = 30.0f;
    }
    else
    {
        range = 8.0f;
        base = 7.0f;
    }
    pTarget->randOffset = fldMiscRandFloat(range) + base;
    pTarget->blinkCount = 0;
    pTarget->jitter = fldMiscRandFloat(7.0f) - 2.0f;
    pTarget->scale = 0x3F800000;
    gfdDevMemSetZero(pTarget + 1, 24);
}

INCLUDE_ASM(fldEdgeTargetUpdateDraw);
INCLUDE_ASM(fldEdgeMarkerUpdate);
INCLUDE_ASM(fldPtyPanelTaskCreate);
INCLUDE_ASM(fldPtyPanelTaskUpdate);
void fldPartyPanelDestroy(gfdTask *pTask)
{
    gfdTask_tag_48_t *work = static_cast<gfdTask_tag_48_t *>(pTask->workData);

    if (work->pNode)
    {
        btlPartyPanelRelease((gfdTask *)work->pNode);
    }
    gfdMemFree(work);
}

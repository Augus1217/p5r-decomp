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

INCLUDE_ASM(fldPanelDraw);
INCLUDE_ASM(fldPanelTipCreate);
INCLUDE_ASM(fldPanelCoinUpdate);
INCLUDE_ASM(fldPanelTipDestroy);
INCLUDE_ASM(fldDataIsIdle);
INCLUDE_ASM(fldPanelCoinReset);
INCLUDE_ASM(fldPanelCoinSetEnable);
INCLUDE_ASM(fldPanelSetVisibleFlag_0);
INCLUDE_ASM(fldPanelApplyVisible);
INCLUDE_ASM(fldPanelApplyEnable);
INCLUDE_ASM(fldPanelSetReadyFlag);
INCLUDE_ASM(fldDngCounterHudDraw);
#ifdef NON_MATCHING
// 5/31 words differ
s64 fldMenuRelease(fldMenu_t *menu)
{
    utlRefCounted2 *ref = (utlRefCounted2 *)menu->pToolWindow;
    menu->pToolWindow = 0;
    if (ref)
    {
        utlRefCountedRelease(ref);
    }
    fldMenuSelect *select = menu->pSelect;
    menu->pSelect = 0;
    if (select)
    {
        utlRefCountedRelease((utlRefCounted2 *)select);
    }
    fldMenuHandle *handle = menu->pHandle;
    menu->pHandle = 0;
    if (handle)
    {
        utlRefCountedRelease((utlRefCounted2 *)handle);
    }
    ref = (utlRefCounted2 *)menu->pSceneRef;
    menu->pSceneRef = 0;
    if (ref)
    {
        utlRefCountedRelease(ref);
    }
    ref = (utlRefCounted2 *)menu->pMainRef;
    menu->pMainRef = 0;
    if (ref)
    {
        utlRefCountedRelease(ref);
    }
    ref = (utlRefCounted2 *)menu->pSubRef;
    menu->pSubRef = 0;
    if (ref)
    {
        return (s64)utlRefCountedRelease(ref);
    }
    return (s64)ref;
}
#else
INCLUDE_ASM(fldMenuRelease);
#endif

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
    return fldToolData != 0;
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
INCLUDE_ASM(fldPanelWireViewSetRenderState);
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
INCLUDE_ASM(fldPanelWireDestroy);
INCLUDE_ASM(fldPanelWireIsActive);
INCLUDE_ASM(fldPanelTargetNodeInit);
INCLUDE_ASM(fldPanelResetScaleCore);
INCLUDE_ASM(fldPanelWireSetVisible);
INCLUDE_ASM(fldEdgeTargetResetBlink);
INCLUDE_ASM(fldEdgeTargetUpdateDraw);
INCLUDE_ASM(fldEdgeMarkerUpdate);
INCLUDE_ASM(fldPtyPanelTaskCreate);
INCLUDE_ASM(fldPtyPanelTaskUpdate);
INCLUDE_ASM(fldPartyPanelDestroy);

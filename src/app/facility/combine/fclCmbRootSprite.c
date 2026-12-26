#include "include_asm.h"
#include "app/facility/combine/fclCmbRootSprite.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/facility/fclList.h"
#include "app/utility/utlList.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(fclCmbRootDrawCpdMain);
INCLUDE_ASM(fclCmbCpdGetTask);
INCLUDE_ASM(fclCmbCellDrawBackdrop);
INCLUDE_ASM(fclCmbRootDrawFadeRect);
INCLUDE_ASM(fclCmbRootDrawStencilFadeRect);
INCLUDE_ASM(fclCmbRootSetDrawState);
INCLUDE_ASM(fclCmbRootSetStencil);
INCLUDE_ASM(fclCmbRootDisableStencil);
INCLUDE_ASM(fclCmbCellSetCamera);
INCLUDE_ASM(fclCmbRotatePoint);
INCLUDE_ASM(fclCmbDrawTextRotated);
INCLUDE_ASM(fclCmbDrawTextGetWidth);
INCLUDE_ASM(fclCmbCellEvalCurve);
gfdNode *fclCmbEplLoad(gfdEPL **ppEPL, char *pPath)
{
    *ppEPL = gfdEPLLoadAsyncFromFile(pPath);
    gfdNode *pNode = gfdNodeCreate();
    ppEPL[1] = (gfdEPL *)pNode;
    return pNode;
}

INCLUDE_ASM(fclCmbEplCheckPrepared);
INCLUDE_ASM(fclCmbEplRelease);
INCLUDE_ASM(fclCmbCellSetNodeTransform);
void fclCmbCellSetEplColor(gfdRGBA *result, gfdEPL **ppEPL)
{
    if (result) {
        gfdEPLSetColor(*ppEPL, result);
    }
}

#ifdef NON_MATCHING
// 5/24 words differ
void fclCmbEplSetVisible(char visible, gfdEPLNode **ppEpl)
{
    if (visible & 1) {
        if ((gfdEPLIsVisible((gfdEPLParam *)*ppEpl) & 1) == 0) {
            gfdEPLSetVisible((gfdEPL *)*ppEpl, 1);
        }
    } else {
        if (gfdEPLIsVisible((gfdEPLParam *)*ppEpl) & 1) {
            gfdEPLSetVisible((gfdEPL *)*ppEpl, 0);
        }
    }
}
#else
INCLUDE_ASM(fclCmbEplSetVisible);
#endif

INCLUDE_ASM(fclCmbDrawTextShadow);
INCLUDE_ASM(j_gfdMemFree_4);
INCLUDE_ASM(fclCmbLineListUpdate);
INCLUDE_ASM(fclCmbRootFlushMaskList);
INCLUDE_ASM(fclCmbRootDrawMaskPolyList);
INCLUDE_ASM(fclCmbRootFlushMaskListDefault);
INCLUDE_ASM(fclCmbRootDrawQuadList);
INCLUDE_ASM(fclCmbRootMaskQuadListDraw);
INCLUDE_ASM(fclCmbRectDraw);
INCLUDE_ASM(fclCmbViewMatrixDecompose);
INCLUDE_ASM(fclCmbWorldToScreen);
INCLUDE_ASM(gfdDrawQuad);
INCLUDE_ASM(sprMainInitSpriteFromTexture);
INCLUDE_ASM(fclCmbSpriteReqUpdate);
INCLUDE_ASM(fclCmbRootStateSetFlag);
INCLUDE_ASM(fclCmbRootMenuSetSyncParam);
INCLUDE_ASM(fclCmbRootStartLoadTask);
INCLUDE_ASM(fclCmbMuiMeshLoadUpdate);
INCLUDE_ASM(fclCmbListCreate);
INCLUDE_ASM(fclCmbCellCreate);
s32 fclCmbRootCheckReady(fclCmbRootState *pCmbRootState)
{
    return pCmbRootState->flags & 1;
}

INCLUDE_ASM(fclCmbRootReleaseResources);
void fclListDestroy(utlListWork_s **ppListWork)
{
    while (((u64)fclListFinishTailMovers(ppListWork) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListWork);
    *ppListWork = 0;
    gfdMemFree(ppListWork);
}

void fclCmbListPairDestroy(fclCmbListPair *pCmbListPair)
{
    utlListWork_s **ppListA = (utlListWork_s **)pCmbListPair->pListA;
    while (((u64)fclListFinishTailMovers(ppListA) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListA);
    *ppListA = 0;
    gfdMemFree(ppListA);
    utlListWork_s **ppListB = (utlListWork_s **)pCmbListPair->pListB;
    while (((u64)fclListFinishTailMovers(ppListB) & 1) != 0) {
    }
    utlListDestroyHandle__(*ppListB);
    *ppListB = 0;
    gfdMemFree(ppListB);
    gfdMemFree(pCmbListPair);
}

INCLUDE_ASM(fclCmbRootCheckFadeEnd);
bool fclCmbParamSetValue(fldCmbParam *pCmbParam, s32 id, s32 value, s32 index)
{
    pCmbParam->curId = id;
    pCmbParam[1].params[index] = value;
    bool changed = pCmbParam->prevId != pCmbParam->curId;
    pCmbParam->prevId = pCmbParam->curId;
    return changed;
}

INCLUDE_ASM(fclCmbRootStartLists);
INCLUDE_ASM(fclCmbListUpdate);
INCLUDE_ASM(fclWipeCreateFade);
INCLUDE_ASM(fclUiListStartAll);
#ifdef NON_MATCHING
// 8/28 words differ
void fclCmbRootRequestAnim(fclCmbRootState *pCmbRootState, s32 state, s32 a2, f32 a3, f32 a4)
{
    if (pCmbRootState->isInit == 0) {
        if (state > 34) {
            return;
        }
    } else if (state > 34 || pCmbRootState->curState == state) {
        return;
    }
    pCmbRootState->duration = a4;
    f32 timer = fclCmbRootAnimScales[state] * a3;
    pCmbRootState->nextState = state;
    pCmbRootState->baseId = a2;
    pCmbRootState->isInit = 1;
    pCmbRootState->timer = timer;
    memset(pCmbRootState->unk2d4, 0, 8);
    pCmbRootState->count = 0;
    pCmbRootState->idPair = 0xFFFFFFFF00000000LL;
}
#else
INCLUDE_ASM(fclCmbRootRequestAnim);
#endif

INCLUDE_ASM(fclCmbRootCameraUpdate);
INCLUDE_ASM(fclCameraUpdate);
INCLUDE_ASM(fclCmbRootDrawScene);
INCLUDE_ASM(fclMeshFadeUpdate);
INCLUDE_ASM(fclCmbRootUpdateModelMaterial);
INCLUDE_ASM(fclCmbRootDrawMenuMainSwapArgs);
INCLUDE_ASM(fclCmbFadeUpdate);
INCLUDE_ASM(fclMeshSetInScene);
INCLUDE_ASM(fclSpriteSetupDraw);
INCLUDE_ASM(fclSpriteDrawBlend);
INCLUDE_ASM(fclCmbRootDrawSprite);
INCLUDE_ASM(fclCmbDrawSprite);
INCLUDE_ASM(fclSpriteDrawBlendArgs);
INCLUDE_ASM(fclSpriteDrawBlendThunk);
INCLUDE_ASM(fclSpriteDrawStencilMasked);

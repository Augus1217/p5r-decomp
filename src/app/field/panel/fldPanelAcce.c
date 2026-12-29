#include "include_asm.h"
#include "app/field/panel/fldPanelAcce.h"
#include "app/utility/utlList.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldPanelSparkleUpdate);
INCLUDE_ASM(fldPanelSparkleDrawGlow);
INCLUDE_ASM(fldPanelShineAddDefault);
INCLUDE_ASM(fldPanelShineUpdate);
INCLUDE_ASM(fldPanelSparkleDraw);
#ifdef NON_MATCHING
// 68/92 words differ
utlListNodeWork_s *fldPanelSparkleAdd(utlListNodeWork_s *result, s32 type, s32 mode)
{
    fldPanelSparkleOwner *pOwner = (fldPanelSparkleOwner *)result;

    if (!(pOwner->flags & 0x10))
    {
        s32 both = mode & type;
        fldPanelSparkleNode *pNode = (fldPanelSparkleNode *)gfdMemAllocCore(sizeof(fldPanelSparkleNode));
        gfdDevMemSetZero(pNode, sizeof(fldPanelSparkleNode));
        if (both == -1)
        {
            f32 r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
            u32 id = (u32)(r >= 1.0f ? 2.99997f : r * 3.0f);
            pNode->id = id;
            fldPanelSparkleInit(result, pNode, fldPanelSparkleTypeTable[(s32)id], 0);
            utlListAddNodeTail((utlListWork_s *)pOwner->pList, pNode, (void *)j_gfdMemFree_16);
            fldPanelSparkleNode *pPair = (fldPanelSparkleNode *)gfdMemAllocCore(sizeof(fldPanelSparkleNode));
            gfdDevMemSetZero(pPair, sizeof(fldPanelSparkleNode));
            s64 pairId = (s64)(s32)id + 2;
            pPair->id = pairId;
            fldPanelSparkleInit(result, pPair, fldPanelSparkleTypeTable[pairId], 1);
            return utlListAddNodeTail((utlListWork_s *)pOwner->pList, pPair, (void *)j_gfdMemFree_16);
        }
        else
        {
            s32 id = (u32)(type + 1) <= 5 ? type + 1 : 0;
            pNode->id = id;
            fldPanelSparkleInit(result, pNode, fldPanelSparkleTypeTable[id], mode != 0);
            return utlListAddNodeTail((utlListWork_s *)pOwner->pList, pNode, (void *)j_gfdMemFree_16);
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 68/92 words differ
utlListNodeWork_s *fldPanelSparkleAdd(utlListNodeWork_s *result, s32 type, s32 mode)
{
    fldPanelSparkleOwner *pOwner = (fldPanelSparkleOwner *)result;
    fldPanelSparkleNode *pNode;
    fldPanelSparkleNode *pPair;
    s32 both;
    s32 id;

    if (!(pOwner->flags & 0x10)) {
        both = mode & type;
        pNode = (fldPanelSparkleNode *)gfdMemAllocCore(sizeof(fldPanelSparkleNode));
        gfdDevMemSetZero(pNode, sizeof(fldPanelSparkleNode));
        if (both != -1) {
            id = (u32)(type + 1) <= 5 ? type + 1 : 0;
            pNode->id = id;
            fldPanelSparkleInit(result, pNode, fldPanelSparkleTypeTable[id], mode != 0);
            return utlListAddNodeTail((utlListWork_s *)pOwner->pList, pNode, (void *)j_gfdMemFree_16);
        }
        f32 r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;

        id = (u32)(1.0f > r ? r * 3.0f : 2.99997f);
        pNode->id = id;
        fldPanelSparkleInit(result, pNode, fldPanelSparkleTypeTable[id], 0);
        utlListAddNodeTail((utlListWork_s *)pOwner->pList, pNode, (void *)j_gfdMemFree_16);
        pPair = (fldPanelSparkleNode *)gfdMemAllocCore(sizeof(fldPanelSparkleNode));
        gfdDevMemSetZero(pPair, sizeof(fldPanelSparkleNode));
        pPair->id = (s64)id + 2;
        fldPanelSparkleInit(result, pPair, fldPanelSparkleTypeTable[(s64)id + 2], 1);
        return utlListAddNodeTail((utlListWork_s *)pOwner->pList, pPair, (void *)j_gfdMemFree_16);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 66/92 words differ
utlListNodeWork_s *fldPanelSparkleAdd(utlListNodeWork_s *result, s32 type, s32 mode)
{
    fldPanelSparkleOwner *pOwner = (fldPanelSparkleOwner *)result;
    fldPanelSparkleNode *pNode;
    fldPanelSparkleNode *pPair;
    s32 both;
    s32 id;

    if ((pOwner->flags & 0x10) == 0) {
        both = mode & type;
        pNode = (fldPanelSparkleNode *)gfdMemAllocCore(sizeof(fldPanelSparkleNode));
        gfdDevMemSetZero(pNode, sizeof(fldPanelSparkleNode));
        if (both == -1) {
            f32 r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;

            id = (u32)(r >= 1.0f ? 2.99997f : r * 3.0f);
            pNode->id = id;
            fldPanelSparkleInit(result, pNode, fldPanelSparkleTypeTable[id], 0);
            utlListAddNodeTail((utlListWork_s *)pOwner->pList, pNode, (void *)j_gfdMemFree_16);
            pPair = (fldPanelSparkleNode *)gfdMemAllocCore(sizeof(fldPanelSparkleNode));
            gfdDevMemSetZero(pPair, sizeof(fldPanelSparkleNode));
            pPair->id = (s64)id + 2;
            fldPanelSparkleInit(result, pPair, fldPanelSparkleTypeTable[(s64)id + 2], 1);
            return utlListAddNodeTail((utlListWork_s *)pOwner->pList, pPair, (void *)j_gfdMemFree_16);
        }
        id = (u32)(type + 1) > 5 ? 0 : type + 1;
        pNode->id = id;
        fldPanelSparkleInit(result, pNode, fldPanelSparkleTypeTable[id], mode != 0);
        return utlListAddNodeTail((utlListWork_s *)pOwner->pList, pNode, (void *)j_gfdMemFree_16);
    }
    return result;
}

#else
INCLUDE_ASM(fldPanelSparkleAdd);
#endif

#endif

#endif

INCLUDE_ASM(fldPanelSparkleInit);
INCLUDE_ASM(j_gfdMemFree_16);
INCLUDE_ASM(fldPanelSparkleSetRenderState);
INCLUDE_ASM(fldPanelShineAdd);
INCLUDE_ASM(fldPanelShineInit);
INCLUDE_ASM(j_gfdMemFree_17);
INCLUDE_ASM(fldPanelDrawListCall);
INCLUDE_ASM(fldPanelStrokeDraw);
INCLUDE_ASM(fldMissionAcceWidgetInit);
INCLUDE_ASM(fldMissionAcceTextStarReset);
INCLUDE_ASM(fldMissionAcceAnimInit);
INCLUDE_ASM(fldMissionAcceTextUpdate);
INCLUDE_ASM(fldMissionAcceEffectUpdate);
INCLUDE_ASM(fldMissionAcceEffectInit);
INCLUDE_ASM(fldMissionAcceListInit);
INCLUDE_ASM(fldPanelStampPartsDraw);
INCLUDE_ASM(fldPanelStampPartsDrawAll);
INCLUDE_ASM(fldMissionAcceQuadUpdate);
INCLUDE_ASM(fldPanelCircleDraw);
INCLUDE_ASM(fldPanelStampPartDraw);
INCLUDE_ASM(fldPanelInstKillStart);
INCLUDE_ASM(fldPanelInstKillResultUpdate);
INCLUDE_ASM(fldPanelInstKillMeshDelete);
#ifdef NON_MATCHING
// 2/8 words differ
void fldFlagPanelSetFlag(fldFlagPanel *pPanel)
{
    if (pPanel != NULL)
    {
        pPanel->pEntry->unk0[0] |= 1;
    }
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldFlagPanelSetFlag(fldFlagPanel *pPanel)
{
    if (pPanel != NULL)
    {
        pPanel->pEntry->unk0[0] |= 1;
    }
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldFlagPanelSetFlag(fldFlagPanel *pPanel)
{
    if (pPanel != NULL)
    {
        pPanel->pEntry->unk0[0] |= 1;
    }
}

#else
void fldFlagPanelSetFlag(fldFlagPanel *pPanel)
{
    if (pPanel)
    {
        *(u32 *)pPanel->pEntry |= 1;
    }
}

#endif

#endif

#endif

#include "include_asm.h"
#include "app/field/fldFlag.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 32/295 words differ
s64 fldMeshSetUpdate(fldMeshSet *pSet)
{
    if ((~pSet->initFlags & 3) == 0)
    {
        return 1;
    }
    if ((pSet->slots[0].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[0].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[0].pMesh, pSet->slots[0].pNode);
        pSet->slots[0].flags |= 1;
    }
    if ((pSet->slots[1].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[1].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[1].pMesh, pSet->slots[1].pNode);
        pSet->slots[1].flags |= 1;
    }
    if ((pSet->slots[2].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[2].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[2].pMesh, pSet->slots[2].pNode);
        pSet->slots[2].flags |= 1;
    }
    if ((pSet->slots[3].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[3].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[3].pMesh, pSet->slots[3].pNode);
        pSet->slots[3].flags |= 1;
    }
    if ((pSet->slots[4].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[4].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[4].pMesh, pSet->slots[4].pNode);
        pSet->slots[4].flags |= 1;
    }
    if ((pSet->slots[5].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[5].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[5].pMesh, pSet->slots[5].pNode);
        pSet->slots[5].flags |= 1;
    }
    if ((pSet->slots[6].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[6].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[6].pMesh, pSet->slots[6].pNode);
        pSet->slots[6].flags |= 1;
    }
    if ((pSet->slots[7].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[7].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[7].pMesh, pSet->slots[7].pNode);
        pSet->slots[7].flags |= 1;
    }
    if ((pSet->slots[8].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->slots[8].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->slots[8].pMesh, pSet->slots[8].pNode);
        pSet->slots[8].flags |= 1;
    }
    if ((pSet->initFlags & 1) == 0)
    {
        gfdDevMemSetZero(&pSet->unkf6[10], 208);
        pSet->pCloneA = (s64)gfdMeshClone(pSet->slots[0].pMesh);
        pSet->pCloneNodeA = (s64)gfdNodeCreate();
        pSet->pCloneC = (s64)gfdMeshClone(pSet->slots[2].pMesh);
        pSet->pCloneNodeC = (s64)gfdNodeCreate();
        pSet->pCloneD = (s64)gfdMeshClone(pSet->slots[3].pMesh);
        pSet->pCloneNodeD = (s64)gfdNodeCreate();
        pSet->pCloneE = (s64)gfdMeshClone(pSet->slots[4].pMesh);
        pSet->pCloneNodeE = (s64)gfdNodeCreate();
        pSet->pCloneF = (s64)gfdMeshClone(pSet->slots[5].pMesh);
        pSet->pCloneNodeF = (s64)gfdNodeCreate();
        pSet->pCloneG = (s64)gfdMeshClone(pSet->slots[6].pMesh);
        pSet->pCloneNodeG = (s64)gfdNodeCreate();
        pSet->pCloneH = (s64)gfdMeshClone(pSet->slots[7].pMesh);
        pSet->pCloneNodeH = (s64)gfdNodeCreate();
        pSet->pCloneI = (s64)gfdMeshClone(pSet->slots[8].pMesh);
        pSet->pCloneNodeI = (s64)gfdNodeCreate();
        gfdDevMemSetZero(&pSet->unk1cc[4], 32);
        pSet->pCloneB = (s64)gfdMeshClone(pSet->slots[1].pMesh);
        pSet->pCloneNodeB = (s64)gfdNodeCreate();
        pSet->initFlags |= 1;
    }
    if ((pSet->cloneFlagsA & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneA) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneA, pSet->pCloneNodeA);
        pSet->cloneFlagsA |= 1;
    }
    if ((pSet->cloneFlagsC & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneC) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneC, pSet->pCloneNodeC);
        pSet->cloneFlagsC |= 1;
    }
    if ((pSet->cloneFlagsD & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneD) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneD, pSet->pCloneNodeD);
        pSet->cloneFlagsD |= 1;
    }
    if ((pSet->cloneFlagsE & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneE) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneE, pSet->pCloneNodeE);
        pSet->cloneFlagsE |= 1;
    }
    if ((pSet->cloneFlagsF & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneF) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneF, pSet->pCloneNodeF);
        pSet->cloneFlagsF |= 1;
    }
    if ((pSet->cloneFlagsG & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneG) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneG, pSet->pCloneNodeG);
        pSet->cloneFlagsG |= 1;
    }
    if ((pSet->cloneFlagsH & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneH) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneH, pSet->pCloneNodeH);
        pSet->cloneFlagsH |= 1;
    }
    if ((pSet->cloneFlagsI & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneI) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneI, pSet->pCloneNodeI);
        pSet->cloneFlagsI |= 1;
    }
    if ((pSet->cloneFlagsB & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(pSet->pCloneB) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(pSet->pCloneB, pSet->pCloneNodeB);
        pSet->cloneFlagsB |= 1;
    }
    for (s32 i = 0; i < 9; i++)
    {
        gfdScene *pScene = (gfdScene *)gfdRenderGetState(1);
        fldMeshSetSlot *pSlot = &pSet->slots[i];
        if ((pSlot->flags & 2) != 0)
        {
            gfdSceneRemoveDelayed(pScene, (gfdObject *)pSlot->pMesh);
            gfdNodeDetachChild(pSlot->pNode);
            pSlot->flags &= ~2;
        }
        if (pSlot->pMesh != NULL)
        {
            gfdMeshSetNode(pSlot->pMesh, NULL);
            gfdMeshReleaseDelayed(pSlot->pMesh);
            pSlot->pMesh = NULL;
        }
        if (pSlot->pNode != NULL)
        {
            gfdNodeRelease(pSlot->pNode);
            pSlot->pNode = NULL;
        }
        pSlot->flags &= ~1;
    }
    pSet->initFlags |= 2;
    return 0;
}
#else
INCLUDE_ASM(fldMeshSetUpdate);
#endif

s64 fldIdHolderSet(fldIdHolder *pHolder, u32 *pId)
{
    pHolder->id = *pId;
    return (s64)pHolder;
}

bool fldFlagHolderIsClear(fldFlagHolder *pHolder)
{
    return (pHolder->flags & 4) == 0;
}

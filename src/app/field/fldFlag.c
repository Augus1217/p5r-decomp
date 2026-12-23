#include "include_asm.h"
#include "app/field/fldFlag.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 32/295 words differ
s64 fldMeshSetUpdate(fldMeshSet *a0)
{
    if ((~a0->initFlags & 3) == 0)
    {
        return 1;
    }
    if ((a0->slots[0].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[0].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[0].pMesh, a0->slots[0].pNode);
        a0->slots[0].flags |= 1;
    }
    if ((a0->slots[1].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[1].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[1].pMesh, a0->slots[1].pNode);
        a0->slots[1].flags |= 1;
    }
    if ((a0->slots[2].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[2].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[2].pMesh, a0->slots[2].pNode);
        a0->slots[2].flags |= 1;
    }
    if ((a0->slots[3].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[3].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[3].pMesh, a0->slots[3].pNode);
        a0->slots[3].flags |= 1;
    }
    if ((a0->slots[4].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[4].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[4].pMesh, a0->slots[4].pNode);
        a0->slots[4].flags |= 1;
    }
    if ((a0->slots[5].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[5].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[5].pMesh, a0->slots[5].pNode);
        a0->slots[5].flags |= 1;
    }
    if ((a0->slots[6].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[6].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[6].pMesh, a0->slots[6].pNode);
        a0->slots[6].flags |= 1;
    }
    if ((a0->slots[7].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[7].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[7].pMesh, a0->slots[7].pNode);
        a0->slots[7].flags |= 1;
    }
    if ((a0->slots[8].flags & 1) == 0)
    {
        if ((gfdMeshCheckPrepared(a0->slots[8].pMesh) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode(a0->slots[8].pMesh, a0->slots[8].pNode);
        a0->slots[8].flags |= 1;
    }
    if ((a0->initFlags & 1) == 0)
    {
        gfdDevMemSetZero(&a0->unkf6[10], 208);
        a0->pCloneA = (s64)gfdMeshClone(a0->slots[0].pMesh);
        a0->pCloneNodeA = (s64)gfdNodeCreate();
        a0->pCloneC = (s64)gfdMeshClone(a0->slots[2].pMesh);
        a0->pCloneNodeC = (s64)gfdNodeCreate();
        a0->pCloneD = (s64)gfdMeshClone(a0->slots[3].pMesh);
        a0->pCloneNodeD = (s64)gfdNodeCreate();
        a0->pCloneE = (s64)gfdMeshClone(a0->slots[4].pMesh);
        a0->pCloneNodeE = (s64)gfdNodeCreate();
        a0->pCloneF = (s64)gfdMeshClone(a0->slots[5].pMesh);
        a0->pCloneNodeF = (s64)gfdNodeCreate();
        a0->pCloneG = (s64)gfdMeshClone(a0->slots[6].pMesh);
        a0->pCloneNodeG = (s64)gfdNodeCreate();
        a0->pCloneH = (s64)gfdMeshClone(a0->slots[7].pMesh);
        a0->pCloneNodeH = (s64)gfdNodeCreate();
        a0->pCloneI = (s64)gfdMeshClone(a0->slots[8].pMesh);
        a0->pCloneNodeI = (s64)gfdNodeCreate();
        gfdDevMemSetZero(&a0->unk1cc[4], 32);
        a0->pCloneB = (s64)gfdMeshClone(a0->slots[1].pMesh);
        a0->pCloneNodeB = (s64)gfdNodeCreate();
        a0->initFlags |= 1;
    }
    if ((a0->cloneFlagsA & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneA) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneA, (gfdNode *)a0->pCloneNodeA);
        a0->cloneFlagsA |= 1;
    }
    if ((a0->cloneFlagsC & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneC) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneC, (gfdNode *)a0->pCloneNodeC);
        a0->cloneFlagsC |= 1;
    }
    if ((a0->cloneFlagsD & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneD) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneD, (gfdNode *)a0->pCloneNodeD);
        a0->cloneFlagsD |= 1;
    }
    if ((a0->cloneFlagsE & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneE) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneE, (gfdNode *)a0->pCloneNodeE);
        a0->cloneFlagsE |= 1;
    }
    if ((a0->cloneFlagsF & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneF) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneF, (gfdNode *)a0->pCloneNodeF);
        a0->cloneFlagsF |= 1;
    }
    if ((a0->cloneFlagsG & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneG) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneG, (gfdNode *)a0->pCloneNodeG);
        a0->cloneFlagsG |= 1;
    }
    if ((a0->cloneFlagsH & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneH) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneH, (gfdNode *)a0->pCloneNodeH);
        a0->cloneFlagsH |= 1;
    }
    if ((a0->cloneFlagsI & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneI) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneI, (gfdNode *)a0->pCloneNodeI);
        a0->cloneFlagsI |= 1;
    }
    if ((a0->cloneFlagsB & 1) == 0)
    {
        if ((gfdMeshCheckPrepared((gfdMesh *)a0->pCloneB) & 1) == 0)
        {
            return 0;
        }
        gfdMeshSetNode((gfdMesh *)a0->pCloneB, (gfdNode *)a0->pCloneNodeB);
        a0->cloneFlagsB |= 1;
    }
    for (s32 i = 0; i < 9; i++)
    {
        gfdScene *pScene = (gfdScene *)gfdRenderGetState(1);
        fldMeshSetSlot *pSlot = &a0->slots[i];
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
    a0->initFlags |= 2;
    return 0;
}
#else
INCLUDE_ASM(fldMeshSetUpdate);
#endif

s64 fldIdHolderSet(fldIdHolder *a0, u32 *a1)
{
    a0->id = *a1;
    return (s64)a0;
}

bool fldFlagHolderIsClear(fldFlagHolder *a0)
{
    return (a0->flags & 4) == 0;
}

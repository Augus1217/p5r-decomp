#include "include_asm.h"
#include "target/core/src/physics/gfdPhysicsSector.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/gfdEmitter.h"

#ifdef NON_MATCHING
// 5/23 words differ
void gfdPhysicsSectorRelease(gfdPhysicsSector *pSector)
{
    s32 delayForceFrame;

    delayForceFrame = gfdDelayedProcGetDelayForceFrame();
    if (delayForceFrame != 0)
    {
        gfdDelayedProcQueue(pSector, (void (*)(void *))gfdDelayedProcFreeEntry, delayForceFrame);
    }
    else
    {
        gfdItemArrayRelease((gfdItemArray *)pSector->collisionArray);
        gfdItemArrayRelease((gfdItemArray *)pSector->particleConstraintArray);
        gfdItemArrayRelease((gfdItemArray *)pSector->particleArray);
        gfdMemFree(pSector);
    }
}

#else
#ifdef NON_MATCHING
// 5/23 words differ
void gfdPhysicsSectorRelease(gfdPhysicsSector *pSector)
{
    s32 delayForceFrame = gfdDelayedProcGetDelayForceFrame();

    if (delayForceFrame != 0)
    {
        gfdDelayedProcQueue(pSector, (void (*)(void *))gfdDelayedProcFreeEntry, delayForceFrame);
        return;
    }
    gfdItemArrayRelease((gfdItemArray *)pSector->collisionArray);
    gfdItemArrayRelease((gfdItemArray *)pSector->particleConstraintArray);
    gfdItemArrayRelease((gfdItemArray *)pSector->particleArray);
    gfdMemFree(pSector);
}
#else
INCLUDE_ASM(gfdPhysicsSectorRelease);
#endif

#endif

INCLUDE_ASM(gfdPhysicsSectorClone);
INCLUDE_ASM(gfdPhysicsSectorReset);
#ifdef NON_MATCHING
// 43/43 words differ
gfdPhysicsSectorMatrix *gfdPhysicsSectorMulMatrix(gfdPhysicsSectorMatrix *pOut, _VmathMatrix4 *pLeft, gfdPhysicsSectorMatrix *pRight)
{
    f32 rxx = pRight->xx, rxy = pRight->xy, rxz = pRight->xz, rxw = pRight->xw;
    f32 ryx = pRight->yx, ryy = pRight->yy, ryz = pRight->yz, ryw = pRight->yw;
    f32 rzx = pRight->zx, rzy = pRight->zy, rzz = pRight->zz, rzw = pRight->zw;
    f32 rtx = pRight->tx, rty = pRight->ty, rtz = pRight->tz, rtw = pRight->tw;
    f32 l0x = pLeft->col0.x, l0y = pLeft->col0.y, l0z = pLeft->col0.z, l0w = pLeft->col0.w;
    f32 l1x = pLeft->col1.x, l1y = pLeft->col1.y, l1z = pLeft->col1.z, l1w = pLeft->col1.w;
    f32 l2x = pLeft->col2.x, l2y = pLeft->col2.y, l2z = pLeft->col2.z, l2w = pLeft->col2.w;
    f32 l3x = pLeft->col3.x, l3y = pLeft->col3.y, l3z = pLeft->col3.z, l3w = pLeft->col3.w;

    pOut->xx = ((l0x * rxx + l1x * rxy) + l2x * rxz) + l3x * rxw;
    pOut->xy = ((l0y * rxx + l1y * rxy) + l2y * rxz) + l3y * rxw;
    pOut->yx = ((l0x * ryx + l1x * ryy) + l2x * ryz) + l3x * ryw;
    pOut->yy = ((l0y * ryx + l1y * ryy) + l2y * ryz) + l3y * ryw;
    pOut->yz = ((l0z * ryx + l1z * ryy) + l2z * ryz) + l3z * ryw;
    pOut->yw = ((l0w * ryx + l1w * ryy) + l2w * ryz) + l3w * ryw;
    pOut->zx = ((l0x * rzx + l1x * rzy) + l2x * rzz) + l3x * rzw;
    pOut->zy = ((l0y * rzx + l1y * rzy) + l2y * rzz) + l3y * rzw;
    pOut->zz = ((l0z * rzx + l1z * rzy) + l2z * rzz) + l3z * rzw;
    pOut->zw = ((l0w * rzx + l1w * rzy) + l2w * rzz) + l3w * rzw;
    pOut->xz = ((l0z * rxx + l1z * rxy) + l2z * rxz) + l3z * rxw;
    pOut->xw = ((l0w * rxx + l1w * rxy) + l2w * rxz) + l3w * rxw;
    pOut->tx = ((l0x * rtx + l1x * rty) + l2x * rtz) + l3x * rtw;
    pOut->ty = ((l0y * rtx + l1y * rty) + l2y * rtz) + l3y * rtw;
    pOut->tz = ((l0z * rtx + l1z * rty) + l2z * rtz) + l3z * rtw;
    pOut->tw = ((l0w * rtx + l1w * rty) + l2w * rtz) + l3w * rtw;
    return pOut;
}
#else
INCLUDE_ASM(gfdPhysicsSectorMulMatrix);
#endif

INCLUDE_ASM(gfdPhysicsSectorUpdate);
#ifdef NON_MATCHING
// 1/2 words differ
s64 gfdPhysicsSectorStep(gfdPhysicsSector *pSector)
{
    return (s64)gfdPhysicsSectorUpdate(pSector, 0);
}
#else
INCLUDE_ASM(gfdPhysicsSectorStep);
#endif

s64 gfdPhysicsSectorResetStep(gfdPhysicsSector *a1)
{
    gfdPhysicsSectorReset(a1);
    return (s64)gfdPhysicsSectorUpdate(a1, 2);
}

INCLUDE_ASM(gfdPhysicsSectorStreamRead);
INCLUDE_ASM(gfdPhysicsSectorStreamWrite);
void gfdDelayedProcFreeEntry(gfdEmitterSpawnState *pObject)
{
    gfdItemArrayRelease((gfdItemArray *)pObject->pSpawners);
    gfdItemArrayRelease((gfdItemArray *)pObject->pParticles);
    gfdItemArrayRelease((gfdItemArray *)pObject->pItemArray);
    gfdMemFree(pObject);
}

#ifdef NON_MATCHING
// 5/161 words differ
s64 gfdPhysicsSectorIssueId(gfdPhysicsSector *sector)
{
    s32 *pWord;
    s32 word;
    s64 base;
    s32 bit;

    pWord = sector->issuanceMap;
    for (base = 0; base != 1056; base += 32, pWord++)
    {
        word = *pWord;
        if (word == -1)
        {
            continue;
        }
        for (bit = 0; bit < 32; bit++)
        {
            if ((word & (1 << bit)) == 0)
            {
                *pWord = word | (1 << bit);
                return bit | base;
            }
        }
    }
    return (s64)sector;
}

#else
#ifdef NON_MATCHING
// 5/161 words differ
s64 gfdPhysicsSectorIssueId(gfdPhysicsSector *sector)
{
    s32 *pWord;
    s64 base = 0;

    for (pWord = sector->issuanceMap; base != 1056; base += 32, pWord++)
    {
        s32 bit;

        if (*pWord == -1)
        {
            continue;
        }
        for (bit = 0; bit < 32; bit++)
        {
            if ((*pWord & (1 << bit)) == 0)
            {
                *pWord |= 1 << bit;
                return bit | base;
            }
        }
    }
    return (s64)sector;
}
#else
INCLUDE_ASM(gfdPhysicsSectorIssueId);
#endif

#endif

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
INCLUDE_ASM(gfdPhysicsSectorRelease);
#endif

INCLUDE_ASM(gfdPhysicsSectorClone);
INCLUDE_ASM(gfdPhysicsSectorReset);
INCLUDE_ASM(gfdPhysicsSectorMulMatrix);
INCLUDE_ASM(gfdPhysicsSectorUpdate);
INCLUDE_ASM(gfdPhysicsSectorStep);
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
INCLUDE_ASM(gfdPhysicsSectorIssueId);
#endif

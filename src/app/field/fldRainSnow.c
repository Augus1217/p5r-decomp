#include "include_asm.h"
#include "app/field/fldRainSnow.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "app/field/fldMisc.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/graphics/gfdTexture.h"

INCLUDE_ASM(fldRainBoundsCollect);
INCLUDE_ASM(fldRainGetCameraMatrix);
#ifdef NON_MATCHING
// 2/32 words differ
void fldRainTextureGet(void *a0)
{
    void **pArgs = (void **)a0;
    gfdTexture **ppTexture = (gfdTexture **)pArgs[0];
    char *pPath = (char *)pArgs[1];
    char name[256];

    j_sprintf_got(name, "fld_rain_%s", fldMiscPathGetBaseName(pPath, NULL));
    gfdTexture *pTexture = gfdTextureListFindNamedTexture(name);
    *ppTexture = pTexture;
    if (pTexture == NULL) {
        pTexture = gfdTextureCreateAsyncFromFile(pPath, 1, 0);
        gfdNameSet(&pTexture->name, name);
        *ppTexture = pTexture;
    }
}
#else
INCLUDE_ASM(fldRainTextureGet);
#endif

INCLUDE_ASM(fldNodeBoundsExpand);
void fldStateRelease(void *a0)
{
    void **pArgs = (void **)a0;
    fldRainParticleBlock *pBlock = (fldRainParticleBlock *)pArgs[0];
    s64 pSubArg = (s64)pArgs[1];
    fldRainUpdateParticles(pBlock);
    fldRainTestParticleCollision((fldRainHandle *)pBlock, pSubArg);
}

INCLUDE_ASM(fldRainUpdateParticles);
INCLUDE_ASM(fldRainTestParticleCollision);
INCLUDE_ASM(fldRainParticleDraw);
void fldSnowUpdate2(void *a0, __n128 a1, f64 a2)
{
    void **pArgs = (void **)a0;
    fldRainBlockPtr *pBlock = (fldRainBlockPtr *)pArgs[0];
    s64 pSubArg = (s64)pArgs[1];
    fldSnowUpdateParticles(pBlock);
    fldSnowTestParticleCollision(pBlock, pSubArg);
}

INCLUDE_ASM(fldSnowUpdateParticles);
INCLUDE_ASM(fldSnowTestParticleCollision);
INCLUDE_ASM(fldSnowDraw);
s64 fldCheckAutoRecover(void)
{
    return datAutoRecoverSelect(0);
}

INCLUDE_ASM(datAutoRecoverSelect);
INCLUDE_ASM(fldAutoRecoverCalcResult);

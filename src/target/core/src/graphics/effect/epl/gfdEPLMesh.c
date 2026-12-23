#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"

INCLUDE_ASM(gfdEPLMeshCreate);
INCLUDE_ASM(gfdEPLMeshRelease);
INCLUDE_ASM(gfdEPLMeshClone);
INCLUDE_ASM(gfdEPLMeshUpdate);
#ifdef NON_MATCHING
// 10/14 words differ
void gfdEPLMeshRender(u32 prioGrp, gfdEPLMesh *pMesh)
{
    gfdEPLMesh_tag_88_t *material = pMesh->material;
    if (material != NULL) {
        u32 prio;
        u32 result;
        if (prioGrp == 0xF00005) {
            prio = 0xF00004;
        } else {
            prio = prioGrp;
        }
        if (prioGrp == 0xF00002) {
            result = 0xF00001;
        } else {
            result = prio;
        }
        gfdMeshRender(result, (gfdMesh *)material->pMesh);
    }
}
#else
INCLUDE_ASM(gfdEPLMeshRender);
#endif

INCLUDE_ASM(gfdEPLMeshSetTransform);
INCLUDE_ASM(gfdEPLMeshSetScale);
void gfdEPLMeshSetColor(gfdEPLMesh * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

void gfdEPLMeshReset(gfdEPLMesh *pMesh)
{
    *(s32 *)pMesh->parts = 0;
    pMesh->current.anim = 0xFFFF;
    pMesh->next.anim = 0xFFFF;
    pMesh->dirty = 1;
}

u32 gfdEPLMeshGetTypeMax()
{
    return 3;
}

#ifdef NON_MATCHING
// 5/5 words differ
char *gfdEPLMeshGetName(u32 type)
{
    return (char *)gfdEPLMeshTypeTable[4 * type];
}
#else
INCLUDE_ASM(gfdEPLMeshGetName);
#endif

INCLUDE_ASM(gfdEPLMeshSetAsset);
INCLUDE_ASM(gfdEPLMeshGetAsset);
INCLUDE_ASM(gfdEPLMeshStreamRead);
INCLUDE_ASM(gfdEPLMeshStreamWrite);
void gfdEPLMeshSetParameter(gfdEPLMesh *pMesh, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pMesh->params);
    gfdEPLParameterRelease((gfdEPLParameter *)pMesh->params);
    pMesh->params = (gfdEPLMesh_tag_A0_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLMeshGetParameter);
INCLUDE_ASM(gfdEPLMeshApplyKey);
void gfdEPLMeshSetDirty(gfdEPLMesh * pCamera)
{
    if (pCamera->material != NULL) {
        pCamera->dirty |= 0x80000000;
    }
}

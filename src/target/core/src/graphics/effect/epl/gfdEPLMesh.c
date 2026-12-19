#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"

INCLUDE_ASM(gfdEPLMeshCreate);
INCLUDE_ASM(gfdEPLMeshRelease);
INCLUDE_ASM(gfdEPLMeshClone);
INCLUDE_ASM(gfdEPLMeshUpdate);
INCLUDE_ASM(gfdEPLMeshRender);
INCLUDE_ASM(gfdEPLMeshSetTransform);
INCLUDE_ASM(gfdEPLMeshSetScale);
void gfdEPLMeshSetColor(gfdEPLMesh * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLMeshReset);
u32 gfdEPLMeshGetTypeMax()
{
    return 3;
}

INCLUDE_ASM(gfdEPLMeshGetName);
INCLUDE_ASM(gfdEPLMeshSetAsset);
INCLUDE_ASM(gfdEPLMeshGetAsset);
INCLUDE_ASM(gfdEPLMeshStreamRead);
INCLUDE_ASM(gfdEPLMeshStreamWrite);
INCLUDE_ASM(gfdEPLMeshSetParameter);
INCLUDE_ASM(gfdEPLMeshGetParameter);
INCLUDE_ASM(gfdEPLMeshApplyKey);
INCLUDE_ASM(gfdEPLMeshSetDirty);

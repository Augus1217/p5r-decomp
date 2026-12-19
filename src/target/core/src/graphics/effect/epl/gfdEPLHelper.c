#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLHelper.h"

INCLUDE_ASM(gfdEPLHelperCreate);
INCLUDE_ASM(gfdEPLHelperRelease);
INCLUDE_ASM(gfdEPLHelperClone);
INCLUDE_ASM(gfdMeshAttachAll);
INCLUDE_ASM(gfdEPLHelperUpdate);
INCLUDE_ASM(gfdEPLHelperRender);
INCLUDE_ASM(gfdEPLHelperSetTransform);
INCLUDE_ASM(gfdEPLHelperSetScale);
void gfdEPLHelperSetColor(gfdEPLHelper * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLHelperReset);
u32 gfdEPLHelperGetTypeMax()
{
    return 3;
}

INCLUDE_ASM(gfdEPLHelperGetName);
INCLUDE_ASM(gfdEPLHelperSetAsset);
INCLUDE_ASM(gfdEPLHelperGetAsset);
INCLUDE_ASM(gfdEPLHelperStreamRead);
INCLUDE_ASM(gfdEPLHelperStreamWrite);
INCLUDE_ASM(gfdEPLHelperSetParameter);
INCLUDE_ASM(gfdEPLHelperGetParameter);
INCLUDE_ASM(gfdEPLHelperApplyKey);
INCLUDE_ASM(gfdEPLHelperSetDirty);
INCLUDE_ASM(gfdEPLDirectionalParticleAlloc);

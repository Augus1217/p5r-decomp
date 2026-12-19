#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"

INCLUDE_ASM(gfdLensFlareCreate);
INCLUDE_ASM(gfdLensFlareRelease);
INCLUDE_ASM(gfdLensFlareRelease_0);
INCLUDE_ASM(gfdLensFlareRender);
INCLUDE_ASM(gfdLensFlareReadDepth);
INCLUDE_ASM(gfdLensFlareRenderGlowCircle);
INCLUDE_ASM(gfdLensFlareSetLightPosition);
INCLUDE_ASM(gfdLensFlareSetLightColor);
INCLUDE_ASM(gfdLensFlareGetColor);
INCLUDE_ASM(gfdLensFlareSetBrightness);
INCLUDE_ASM(gfdLensFlareSetParam);
void gfdLensFlarePartsSetEnable(gfdLensFlareParts * pLight, char enable)
{
    pLight->flags = (pLight->flags & ~1) | (enable & 1);
}

INCLUDE_ASM(gfdLensFlarePartsSetBit1);
INCLUDE_ASM(gfdLensFlarePartsSetBit2);
INCLUDE_ASM(gfdLensFlarePartsRenderSetActive);

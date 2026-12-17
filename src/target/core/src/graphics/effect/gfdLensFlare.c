#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"

INCLUDE_ASM(gfdLensFlareCreate); // gfdLensFlare_tag *gfdLensFlareCreate(unsigned int temp)
INCLUDE_ASM(gfdLensFlareRelease); // void gfdLensFlareRelease(struct gfdLensFlare_tag *lensFlare)
INCLUDE_ASM(gfdLensFlareRelease_0); // void gfdLensFlareRelease_0(gfdLensFlareReleaseWork_tag *flare)
INCLUDE_ASM(gfdLensFlareRender); // void gfdLensFlareRender(unsigned int prio, gfdLensFlare_tag *pLensFlare)
INCLUDE_ASM(gfdLensFlareReadDepth); // float *gfdLensFlareReadDepth(__int64 a1, float **a2)
INCLUDE_ASM(gfdLensFlareRenderGlowCircle); // void gfdLensFlareRenderGlowCircle(unsigned int prio, gfdCommonVec2_tag *pPosition, float scale, unsigned int color, float radius, float splitRate, float splitAlpha)
INCLUDE_ASM(gfdLensFlareSetLightPosition); // void gfdLensFlareSetLightPosition(gfdLensFlare_tag *pLensFlare, _VmathPoint3 *pPos)
INCLUDE_ASM(gfdLensFlareSetLightColor); // void gfdLensFlareSetLightColor(gfdLensFlare_tag *pLensFlare, gfdRGBA_tag *pColor)
INCLUDE_ASM(gfdLensFlareGetColor); // void gfdLensFlareGetColor(gfdLensFlareLight_tag *, _DWORD *)
INCLUDE_ASM(gfdLensFlareSetBrightness); // void gfdLensFlareSetBrightness(gfdLensFlareState_tag *, float)
INCLUDE_ASM(gfdLensFlareSetParam); // void gfdLensFlareSetParam(gfdLensFlareCreateWork_tag *, int)
INCLUDE_ASM(gfdLensFlarePartsSetEnable); // void gfdLensFlarePartsSetEnable(gfdLensFlareParts_tag *, char)
INCLUDE_ASM(gfdLensFlarePartsSetBit1); // void gfdLensFlarePartsSetBit1(gfdLensFlareParts_tag *, char)
INCLUDE_ASM(gfdLensFlarePartsSetBit2); // void gfdLensFlarePartsSetBit2(gfdLensFlareParts_tag *, char)
INCLUDE_ASM(gfdLensFlarePartsRenderSetActive); // void gfdLensFlarePartsRenderSetActive(gfdLensFlarePartsRender_tag *a1, char a2)

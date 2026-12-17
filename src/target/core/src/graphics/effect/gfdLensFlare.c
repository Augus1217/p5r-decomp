#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"

INCLUDE_ASM(gfdLensFlareCreate); // gfdLensFlare *gfdLensFlareCreate(unsigned int temp)
INCLUDE_ASM(gfdLensFlareRelease); // void gfdLensFlareRelease(struct gfdLensFlare *lensFlare)
INCLUDE_ASM(gfdLensFlareRelease_0); // void gfdLensFlareRelease_0(gfdLensFlareReleaseWork *flare)
INCLUDE_ASM(gfdLensFlareRender); // void gfdLensFlareRender(unsigned int prio, gfdLensFlare *pLensFlare)
INCLUDE_ASM(gfdLensFlareReadDepth); // float *gfdLensFlareReadDepth(__int64 a1, float **a2)
INCLUDE_ASM(gfdLensFlareRenderGlowCircle); // void gfdLensFlareRenderGlowCircle(unsigned int prio, gfdCommonVec2 *pPosition, float scale, unsigned int color, float radius, float splitRate, float splitAlpha)
INCLUDE_ASM(gfdLensFlareSetLightPosition); // void gfdLensFlareSetLightPosition(gfdLensFlare *pLensFlare, _VmathPoint3 *pPos)
INCLUDE_ASM(gfdLensFlareSetLightColor); // void gfdLensFlareSetLightColor(gfdLensFlare *pLensFlare, gfdRGBA *pColor)
INCLUDE_ASM(gfdLensFlareGetColor); // void gfdLensFlareGetColor(gfdLensFlareLight *, _DWORD *)
INCLUDE_ASM(gfdLensFlareSetBrightness); // void gfdLensFlareSetBrightness(gfdLensFlareState *, float)
INCLUDE_ASM(gfdLensFlareSetParam); // void gfdLensFlareSetParam(gfdLensFlareCreateWork *, int)
INCLUDE_ASM(gfdLensFlarePartsSetEnable); // void gfdLensFlarePartsSetEnable(gfdLensFlareParts *, char)
INCLUDE_ASM(gfdLensFlarePartsSetBit1); // void gfdLensFlarePartsSetBit1(gfdLensFlareParts *, char)
INCLUDE_ASM(gfdLensFlarePartsSetBit2); // void gfdLensFlarePartsSetBit2(gfdLensFlareParts *, char)
INCLUDE_ASM(gfdLensFlarePartsRenderSetActive); // void gfdLensFlarePartsRenderSetActive(gfdLensFlarePartsRender *a1, char a2)

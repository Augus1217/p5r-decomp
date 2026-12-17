#include "include_asm.h"
#include "target/core/src/graphics/gfdPrimitive.h"

INCLUDE_ASM(gfdPrimRectangle2D); // void gfdPrimRectangle2D(unsigned int prio, gfdRGBA_tag *pRGBA, gfdRect_tag *pRect, float z)
INCLUDE_ASM(gfdPrimRectangle2DVC); // void gfdPrimRectangle2DVC(unsigned int layer, gfdPrimVertexColors_tag *colors, gfdPrimRect_tag *rect, float z)
INCLUDE_ASM(gfdPrimSprite2D); // void gfdPrimSprite2D(unsigned int prio, gfdRGBA_tag *pRGBA, gfdRect_tag *pRect, gfdRect_tag *pUV, float z, gfdTexture_tag *pTexture)
INCLUDE_ASM(gfdPrimDrawQuad); // void gfdPrimDrawQuad(unsigned int, unsigned int *, float *, gfdPrimRect_tag *, __int64, __int64, float)
INCLUDE_ASM(gfdPrimDrawQuadExt); // void gfdPrimDrawQuadExt(unsigned int, unsigned int *, float *, gfdPrimRect_tag *, __int64, __int64, __int64, float)
INCLUDE_ASM(gfdPrimLine2D); // void gfdPrimLine2D(unsigned int prio, gfdRGBA_tag *pRGBA, float x0, float y0, float x1, float y1, float z)
INCLUDE_ASM(gfdPrimLine3D); // void gfdPrimLine3D(unsigned int prio, gfdRGBA_tag *pRGBA, _VmathPoint3 *p0, _VmathPoint3 *p1)
INCLUDE_ASM(gfdPrimCircleLine3D); // __int64 gfdPrimCircleLine3D(unsigned int layer, gfdRGBA_tag *a2, gfdUnitPrimStyle_tag *, int *a4, float a5)
INCLUDE_ASM(gfdPrimCircleLine3D2); // void gfdPrimCircleLine3D2(unsigned int prio, gfdRGBA_tag *pRGBA, float radius, _VmathMatrix4 *pMatrix)
INCLUDE_ASM(gfdPrimFloorLine3D); // void gfdPrimFloorLine3D(unsigned int prio, float size, _VmathMatrix4 *pMatrix)
INCLUDE_ASM(gfdPrimSphereLine3D); // __int64 gfdPrimSphereLine3D(unsigned int layer, gfdRGBA_tag *, gfdUnitPrimAttr_tag *)
INCLUDE_ASM(gfdPrimCapsuleLine3D); // __int64 gfdPrimCapsuleLine3D(_QWORD, gfdRGBA_tag *, _QWORD, float, float)
INCLUDE_ASM(gfdPrimCuboidLine3D); // __int64 gfdPrimCuboidLine3D(unsigned int layer, gfdRGBA_tag *, gfdPrimHalfSize_tag *, _VmathMatrix4 *matrix)
INCLUDE_ASM(gfdPrimCylinderLine3D); // void gfdPrimCylinderLine3D(unsigned int prio, gfdRGBA_tag *pRGBA, float radius, float height, _VmathMatrix4 *pMatrix)

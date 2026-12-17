#include "include_asm.h"
#include "app/camp/cmpSprite.h"

INCLUDE_ASM(cmpSpriteHandleTaskUpdate); // __int64 cmpSpriteHandleTaskUpdate(gfdTask_tag *a1)
INCLUDE_ASM(cmpSpriteScreenX); // float cmpSpriteScreenX(__int64 a1, __int64 a2)
INCLUDE_ASM(cmpSpriteSelectGetPosY); // float cmpSpriteSelectGetPosY(__int64 a1, __int64 a2)
INCLUDE_ASM(cmpSprDrawScaled); // void cmpSprDrawScaled(sprWork_s *, int, int, unsigned __int8, unsigned __int8, unsigned __int8, float, float, float, float, float, float, float, float)
INCLUDE_ASM(cmpDrawScreenSprite); // void cmpDrawScreenSprite(sprWork_s *result, int a2, int a3, unsigned __int8 a4, unsigned __int8 a5, unsigned __int8 a6, float a7, float a8, float a9, float a10, float a11, float a12)
INCLUDE_ASM(cmpSpriteDrawCentered); // void cmpSpriteDrawCentered(void *result, int a2, int a3, unsigned __int8 a4, unsigned __int8 a5, unsigned __int8 a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14)
INCLUDE_ASM(cmpDrawSprRotateRender); // void cmpDrawSprRotateRender(void *a1, int a2, char a3, char a4, char a5, char a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14)
INCLUDE_ASM(cmpSpriteDrawQuad); // void cmpSpriteDrawQuad(__int64, int, cmpQuadCoords_tag *, int, unsigned __int8, unsigned __int8, unsigned __int8, float, float, float, float, float)
INCLUDE_ASM(cmpSpriteEntryDraw); // void cmpSpriteEntryDraw(void *a1, int a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11)
INCLUDE_ASM(cmpSpriteDrawQuadMirror); // __int64 cmpSpriteDrawQuadMirror(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, float a6, float a7, float a8, float a9, float a10, float a11)
INCLUDE_ASM(cmpSpriteDrawIndexed); // __int64 cmpSpriteDrawIndexed(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, float a7, float a8, float a9, float a10, float a11, float a12)

#include "include_asm.h"
#include "app/field/panel/fldSprite.h"

INCLUDE_ASM(fldSpriteRenderEx); // __int64 fldSpriteRenderEx(_QWORD, _QWORD, gfdRGBA_tag *, gfdRGBA_tag *, gfdRGBA_tag *, gfdRGBA_tag *, float, float, long double, long double, long double, float, float, float, double, double, double)
INCLUDE_ASM(fldSpriteRenderCenteringEx); // sprWork_s *fldSpriteRenderCenteringEx(sprWork_s *result, int a2, gfdRGBA_tag *a3, gfdRGBA_tag *a4, gfdRGBA_tag *a5, gfdRGBA_tag *a6, float a7, float a8, long double a9, long double a10, long double a11, float a12, float a13, float a14)
INCLUDE_ASM(fldSpriteGetWidth); // float fldSpriteGetWidth(sprWork_s *hSprite, unsigned int sprNo)
INCLUDE_ASM(fldSpriteGetHeight); // float fldSpriteGetHeight(sprWork_s *hSprite, unsigned int sprNo)
INCLUDE_ASM(Init); // __int64 Init(fldPanelMapWork_tag *a_pWork)

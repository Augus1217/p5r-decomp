#include "include_asm.h"
#include "app/field/panel/fldSprite.h"
#include "app/graphics/sprite/sprMain.h"

INCLUDE_ASM(fldSpriteRenderEx);
INCLUDE_ASM(fldSpriteRenderCenteringEx);
f32 fldSpriteGetWidth(sprWork_s *hSprite, u32 sprNo)
{
    if (sprGetSpriteID(hSprite) != sprNo)
        sprMainSelectSpriteReset(hSprite, sprNo);
    return sprGetTexWidth(hSprite);
}

f32 fldSpriteGetHeight(sprWork_s *hSprite, u32 sprNo)
{
    if (sprGetSpriteID(hSprite) != sprNo)
        sprMainSelectSpriteReset(hSprite, sprNo);
    return sprGetTexHeight(hSprite);
}

INCLUDE_ASM(Init);

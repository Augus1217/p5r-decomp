#include "include_asm.h"
#include "app/battle/btlUnitExt.h"
#include "target/core/src/graphics/gfdLight.h"
#include "app/battle/btlUnit.h"

gfdLight *btl::Unit::CreateLight()
{
    gfdLight *pLight = gfdLightCreate(1);
    reinterpret_cast<btlLight *>(this)->pLight = pLight;
    return pLight;
}

void btl::Unit::SetLightDirection(f32 x, f32 y, f32 z)
{
    gfdLightSetDirectionFromElems(reinterpret_cast<btlLight *>(this)->pLight, x, y, z);
}

void btl::Unit::SetLightAmbient(f32 r, f32 g, f32 b, f32 a)
{
    gfdLightSetAmbientFromElems(reinterpret_cast<btlLight *>(this)->pLight, r / 255.0f, g / 255.0f, b / 255.0f, a / 255.0f);
}

void btl::Unit::SetLightDiffuse(f32 r, f32 g, f32 b, f32 a)
{
    gfdLightSetDiffuseFromElems(reinterpret_cast<btlLight *>(this)->pLight, r / 255.0f, g / 255.0f, b / 255.0f, a / 255.0f);
}

void btlLightSetSpecular(btlLight *pLightOwner, f32 r, f32 g, f32 b, f32 a)
{
    gfdLightSetSpecularFromElems(pLightOwner->pLight, r / 255.0f, g / 255.0f, b / 255.0f, a / 255.0f);
}

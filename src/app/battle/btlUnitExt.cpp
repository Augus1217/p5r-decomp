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

INCLUDE_ASM(_ZN3btl4Unit17SetLightDirectionEfff);
void btl::Unit::SetLightAmbient(f32 a0, f32 a1, f32 a2, f32 a3)
{
    gfdLightSetAmbientFromElems(reinterpret_cast<btlLight *>(this)->pLight, a0 / 255.0f, a1 / 255.0f, a2 / 255.0f, a3 / 255.0f);
}

void btl::Unit::SetLightDiffuse(f32 a0, f32 a1, f32 a2, f32 a3)
{
    gfdLightSetDiffuseFromElems(reinterpret_cast<btlLight *>(this)->pLight, a0 / 255.0f, a1 / 255.0f, a2 / 255.0f, a3 / 255.0f);
}

void btlLightSetSpecular(btlLight *a0, f32 a1, f32 a2, f32 a3, f32 a4)
{
    gfdLightSetSpecularFromElems(a0->pLight, a1 / 255.0f, a2 / 255.0f, a3 / 255.0f, a4 / 255.0f);
}

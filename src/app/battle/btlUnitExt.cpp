#include "include_asm.h"
#include "app/battle/btlUnitExt.h"
#include "target/core/src/graphics/gfdLight.h"

INCLUDE_ASM(_ZN3btl4Unit11CreateLightEv);
INCLUDE_ASM(_ZN3btl4Unit17SetLightDirectionEfff);
INCLUDE_ASM(_ZN3btl4Unit15SetLightAmbientEffff);
INCLUDE_ASM(_ZN3btl4Unit15SetLightDiffuseEffff);
void btlLightSetSpecular(btlLight *a0, f32 a1, f32 a2, f32 a3, f32 a4)
{
    gfdLightSetSpecularFromElems((gfdLight *)a0->pLight, a1 / 255.0f, a2 / 255.0f, a3 / 255.0f, a4 / 255.0f);
}

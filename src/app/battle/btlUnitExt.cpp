#include "include_asm.h"
#include "app/battle/btlUnitExt.h"

INCLUDE_ASM(_ZN3btl4Unit11CreateLightEv); // gfdLight *btl::Unit::CreateLight(btlUnitLightOwner *, long double)
INCLUDE_ASM(_ZN3btl4Unit17SetLightDirectionEfff); // void btl::Unit::SetLightDirection(long double, long double, long double, btlUnitLightRef *)
INCLUDE_ASM(_ZN3btl4Unit15SetLightAmbientEffff); // void btl::Unit::SetLightAmbient(btlUnitLightAmbientOwner *, float, float, float, float)
INCLUDE_ASM(_ZN3btl4Unit15SetLightDiffuseEffff); // void btl::Unit::SetLightDiffuse(btlUnitLightDiffuseOwner *, float, float, float, float)
INCLUDE_ASM(btlLightSetSpecular); // void btlLightSetSpecular(btlLight *, float, float, float, float)

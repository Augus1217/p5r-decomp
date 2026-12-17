#include "include_asm.h"
#include "app/battle/btlUnitExt.h"

INCLUDE_ASM(_ZN3btl4Unit11CreateLightEv); // gfdLight_tag *btl::Unit::CreateLight(btlUnitLightOwner_tag *, long double)
INCLUDE_ASM(_ZN3btl4Unit17SetLightDirectionEfff); // void btl::Unit::SetLightDirection(long double, long double, long double, btlUnitLightRef_tag *)
INCLUDE_ASM(_ZN3btl4Unit15SetLightAmbientEffff); // void btl::Unit::SetLightAmbient(btlUnitLightAmbientOwner_tag *, float, float, float, float)
INCLUDE_ASM(_ZN3btl4Unit15SetLightDiffuseEffff); // void btl::Unit::SetLightDiffuse(btlUnitLightDiffuseOwner_tag *, float, float, float, float)
INCLUDE_ASM(btlLightSetSpecular); // void btlLightSetSpecular(btlLight_tag *, float, float, float, float)

#include "include_asm.h"
#include "app/field/fldSky.h"

INCLUDE_ASM(fldSkyUpdate); // __int64 fldSkyUpdate(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(fldSkyShutdown); // __int64 fldSkyShutdown(gfdTask_tag *)
INCLUDE_ASM(fldSkyGetVisible); // int fldSkyGetVisible()
INCLUDE_ASM(fldSkySetVisible); // void fldSkySetVisible(int visible)
INCLUDE_ASM(fldSkyGetIndex); // unsigned int fldSkyGetIndex()
INCLUDE_ASM(fldSkySetIndex); // void fldSkySetIndex(int index)
INCLUDE_ASM(fldSkyGetAlpha); // float fldSkyGetAlpha()
INCLUDE_ASM(fldSkySetAlpha); // void fldSkySetAlpha(float alpha)
INCLUDE_ASM(fldSkyGetBlendType); // unsigned int fldSkyGetBlendType()
INCLUDE_ASM(fldSkySetBlendType); // void fldSkySetBlendType(_DWORD)
INCLUDE_ASM(fldSkyFilterInitRead); // gfdTask_tag *fldSkyFilterInitRead(gfdTask_tag *parent)
INCLUDE_ASM(fldSkyCheckReady); // int fldSkyCheckReady()
INCLUDE_ASM(filterDrawOT_callback); // void filterDrawOT_callback(void *data, fldSkyGrid_tag *)

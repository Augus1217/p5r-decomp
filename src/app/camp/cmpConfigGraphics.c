#include "include_asm.h"
#include "app/camp/cmpConfigGraphics.h"
#include "app/field/fldProcOption_2.h"

s32 cmpConfigGetSoundVolumeC(void)
{
    return cmpAutoSaveValues[2];
}

INCLUDE_ASM(cmpAutoSaveSetValue2);
s32 cmpConfigGetSoundVolumeD(void)
{
    return cmpAutoSaveValues[3];
}

INCLUDE_ASM(cmpAutoSaveSetValue3);
s32 cmpConfigGetSoundVolumeE(void)
{
    return cmpConfigSoundVolumeE;
}

INCLUDE_ASM(cmpAutoSaveSetValue4);
s32 cmpConfigGetGraphicsOptionLow(void)
{
    return cmpConfigGraphicsOptions[0];
}

void cmpSetCurrentMode(u32 mode)
{
    s32 value = (s32)mode;

    cmpConfigGraphicsOptions[0] = value < 0 ? 2 : value;
}

s32 cmpConfigGetGraphicsOptionHigh(void)
{
    return cmpConfigGraphicsOptions[1];
}

void cmpConfigGraphicsSetOptionByte1(u32 option)
{
    s32 value = (s32)option;

    cmpConfigGraphicsOptions[1] = value < 0 ? 2 : value;
}

s32 fldProcOptionGraphicsQualityGet(void)
{
    return cmpConfigGraphicsOptions[2];
}

void cmpConfigGraphicsSetOptionByte2(u32 option)
{
    s32 value = (s32)option;

    cmpConfigGraphicsOptions[2] = value < 0 ? 2 : value;
}

s32 fldProcOptionGraphicsFrameRateGet(void)
{
    return cmpConfigGraphicsOptions[3];
}

void cmpConfigGraphicsSetOptionByte3(u32 option)
{
    s32 value = (s32)option;

    cmpConfigGraphicsOptions[3] = value < 0 ? 2 : value;
}

s32 fldProcOptionGraphicsWidthGet(void)
{
    return cmpConfigLightValue[0];
}

void cmpConfigSetLightValue(u32 light)
{
    s32 value = (s32)light;

    if (value <= 50) {
        value = 50;
    }
    if (value >= 200) {
        value = 200;
    }
    cmpConfigLightValue[0] = value;
}

s32 fldProcOptionGraphicsHeightGet(void)
{
    return cmpConfigLightValue[1];
}

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpConfigGetSoundVolumeC(void);
void cmpAutoSaveSetValue2(s64 a0);
s64 cmpConfigGetSoundVolumeD(void);
void cmpAutoSaveSetValue3(s64 a0);
s64 cmpConfigGetSoundVolumeE(void);
void cmpAutoSaveSetValue4(s64 a0);
s64 cmpConfigGetGraphicsOptionLow(void);
void cmpSetCurrentMode(u32 a0);
s64 cmpConfigGetGraphicsOptionHigh(void);
void cmpConfigGraphicsSetOptionByte1(u32 a0);
s64 fldProcOptionGraphicsQualityGet(void);
void cmpConfigGraphicsSetOptionByte2(u32 a0);
s64 fldProcOptionGraphicsFrameRateGet(void);
void cmpConfigGraphicsSetOptionByte3(u32 a0);
s64 fldProcOptionGraphicsWidthGet(void);
void cmpConfigSetLightValue(u32 a0);
s64 fldProcOptionGraphicsHeightGet(void);
#ifdef __cplusplus
}
#endif

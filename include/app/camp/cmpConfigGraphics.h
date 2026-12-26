#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 cmpConfigGetSoundVolumeC(void);
void cmpAutoSaveSetValue2(s64 a0);
s32 cmpConfigGetSoundVolumeD(void);
void cmpAutoSaveSetValue3(s64 a0);
s32 cmpConfigGetSoundVolumeE(void);
void cmpAutoSaveSetValue4(s64 a0);
s32 cmpConfigGetGraphicsOptionLow(void);
void cmpSetCurrentMode(u32 mode);
s32 cmpConfigGetGraphicsOptionHigh(void);
void cmpConfigGraphicsSetOptionByte1(u32 option);
s32 fldProcOptionGraphicsQualityGet(void);
void cmpConfigGraphicsSetOptionByte2(u32 option);
s32 fldProcOptionGraphicsFrameRateGet(void);
void cmpConfigGraphicsSetOptionByte3(u32 option);
s32 fldProcOptionGraphicsWidthGet(void);
void cmpConfigSetLightValue(u32 light);
s32 fldProcOptionGraphicsHeightGet(void);
extern s8 cmpConfigSoundVolumeE HIDDEN;
extern s8 cmpConfigGraphicsOptions[4] HIDDEN;
extern s16 cmpConfigLightValue[2] HIDDEN;
#ifdef __cplusplus
}
#endif

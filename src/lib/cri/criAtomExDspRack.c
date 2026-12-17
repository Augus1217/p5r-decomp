#include "include_asm.h"
#include "lib/cri/criAtomExDspRack.h"

INCLUDE_ASM(criAtomExDspRack_DetachDspBusSetting); // void criAtomExDspRack_DetachDspBusSetting(unsigned int)
INCLUDE_ASM(criAtomExDspRack_SetDspFxParameter); // __int64 criAtomExDspRack_SetDspFxParameter(int, unsigned int, const char *, float *, unsigned int, unsigned int)
INCLUDE_ASM(criAtomExDspRack_BlendSnapshot); // __int64 criAtomExDspRack_BlendSnapshot(CriAtomConfigObjTag *config, char *name, CriAtomExAcfDspSettingInfoTag *info, float strength)
INCLUDE_ASM(criAtomEx_UpdateDspBuses); // void criAtomEx_UpdateDspBuses()
INCLUDE_ASM(criAtomExDspRack_UpdateDspBusSnapshotInternal); // void criAtomExDspRack_UpdateDspBusSnapshotInternal(int player, char *name, CriAtomExAcfDspSettingInfoTag *info, float strength)
INCLUDE_ASM(criAtomEx_DetachAllDspBusSettings); // void criAtomEx_DetachAllDspBusSettings()
INCLUDE_ASM(criAtomExDspRack_GetBusNoFromId); // __int64 criAtomExDspRack_GetBusNoFromId(unsigned int, unsigned int)
INCLUDE_ASM(criAtomEx_GetAisacControlValue); // __int64 criAtomEx_GetAisacControlValue(int player, unsigned __int16 control, unsigned int *value)
INCLUDE_ASM(criAtomEx_GetBusNameOfCurrentDspBusSetting); // __int64 criAtomEx_GetBusNameOfCurrentDspBusSetting(unsigned int, _QWORD *)
INCLUDE_ASM(criAtomEx_GetInterpolatedDspBusVolume); // float criAtomEx_GetInterpolatedDspBusVolume(unsigned int dspBusSetting, unsigned __int16 busIndex, float *volumes, __int64 workBuf, float ratio)

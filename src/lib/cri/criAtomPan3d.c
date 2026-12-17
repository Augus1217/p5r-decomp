#include "include_asm.h"
#include "lib/cri/criAtomPan3d.h"

INCLUDE_ASM(criAtomPan3d_GetDefaultValues); // void *criAtomPan3d_GetDefaultValues(void *out)
INCLUDE_ASM(criAtomPan3d_CopyValues); // void *criAtomPan3d_CopyValues(const void *src, void *dst)
INCLUDE_ASM(criAtomPan3d_IsChanged); // bool criAtomPan3d_IsChanged(float *cur, float *prev)
INCLUDE_ASM(criAtomEx3d_SetDistanceCallback); // void *criAtomEx3d_SetDistanceCallback(void *)
INCLUDE_ASM(criAtomEx3d_SetPanCallback); // void *criAtomEx3d_SetPanCallback(void *)
INCLUDE_ASM(criAtomEx3d_CalcRandomPosition); // __int64 criAtomEx3d_CalcRandomPosition(__int64, __int64, void *, __int64)
INCLUDE_ASM(criAtom3dPos_Transform); // _DWORD *criAtom3dPos_Transform(void *, float *, float *)
INCLUDE_ASM(criAtomPan3d_CalcSendLevel); // __int64 criAtomPan3d_CalcSendLevel(__int64, int, __int64, __int64, __int64, int *)
INCLUDE_ASM(criAtomPan3d_CalcSpeakerLevels); // void criAtomPan3d_CalcSpeakerLevels(int *, __int64, long double)
INCLUDE_ASM(criAtomPan3d_CalcRingSpeakerGain); // float criAtomPan3d_CalcRingSpeakerGain(__int64, int, float)
INCLUDE_ASM(criAtomPan3d_InterpolateAngle); // float criAtomPan3d_InterpolateAngle(float from, float to, float ratio)
INCLUDE_ASM(criAtomPan3d_ApplyChannelMapping); // __int64 criAtomPan3d_ApplyChannelMapping(unsigned __int64, float *)
INCLUDE_ASM(criAtomPan3d_Initialize); // void criAtomPan3d_Initialize()
INCLUDE_ASM(criAtomPan3d_Finalize); // void criAtomPan3d_Finalize()
INCLUDE_ASM(criAtomPan3d_GetDefaultPanSpeakerType); // int criAtomPan3d_GetDefaultPanSpeakerType()
INCLUDE_ASM(criAtomParameter2_GetNumActive); // __int64 criAtomParameter2_GetNumActive()

#include "include_asm.h"
#include "lib/cri/criAfxIrReverb.h"

INCLUDE_ASM(criAtomConfig_SetWorkBuffer); // __int64 criAtomConfig_SetWorkBuffer(unsigned __int64 pBuffer, int size)
INCLUDE_ASM(criAfxIrReverb_GetIrList); // __int64 *criAfxIrReverb_GetIrList()
INCLUDE_ASM(criAfxIrReverb_Downmix); // float32x4_t *criAfxIrReverb_Downmix(float32x4_t **, float32x4_t **, unsigned int, unsigned int, unsigned __int32 *, int32x2_t, double)
INCLUDE_ASM(criAfxIrReverb_Upmix); // float32x4_t *criAfxIrReverb_Upmix(float32x4_t **, float32x4_t **, unsigned int, unsigned int, unsigned __int32 *, int32x2_t)
INCLUDE_ASM(criAfxFft_Transform); // void *criAfxFft_Transform(float32x4_t *, float32x4_t *, unsigned int, int, double)
INCLUDE_ASM(criAtomExAcf_GetAcfInfo4Initialize); // __int64 criAtomExAcf_GetAcfInfo4Initialize(unsigned __int8 *, int, _DWORD *)
INCLUDE_ASM(criAtomEx_CalculateAcfWorkSize); // __int64 criAtomEx_CalculateAcfWorkSize(void *pAcf, int size)
INCLUDE_ASM(criAtomEx_IsAcfRegistered); // int criAtomEx_IsAcfRegistered(int)
INCLUDE_ASM(criAtomEx_ClearAcfData); // __int64 criAtomEx_ClearAcfData()
INCLUDE_ASM(criAtomEx_GetAcfInfo); // __int64 criAtomEx_GetAcfInfo(unsigned __int8 *, int, __int64)
INCLUDE_ASM(criAtomEx_InitializeAcfBuffer); // __int64 criAtomEx_InitializeAcfBuffer(_DWORD *, void *, signed int)
INCLUDE_ASM(criAtomEx_ApplyAcfConfig); // __int64 criAtomEx_ApplyAcfConfig(unsigned __int8 *, unsigned int)

#include "include_asm.h"
#include "lib/cri/CriAtomEx/criatomex_beatsync.h"

INCLUDE_ASM(criAtomExBeatSync_Initialize); // _QWORD *criAtomExBeatSync_Initialize(int count, __int64 workBuf)
INCLUDE_ASM(criAtomExBeatSync_Finalize); // void criAtomExBeatSync_Finalize()
INCLUDE_ASM(criAtomExBeatSync_GetNumInfos); // __int64 criAtomExBeatSync_GetNumInfos()
INCLUDE_ASM(criAtomExBeatSyncInfo_GetMaxInfos); // int criAtomExBeatSyncInfo_GetMaxInfos()
INCLUDE_ASM(criAtomExBeatSync_AllocateInfo); // CriAtomExBeatSyncInfoTag *criAtomExBeatSync_AllocateInfo()
INCLUDE_ASM(criAtomExBeatSync_FreeInfo); // void criAtomExBeatSync_FreeInfo(CriAtomExBeatSyncInfoTag *)
INCLUDE_ASM(criAtomExBeatSync_FreeTansitionSettingInfo); // __int64 criAtomExBeatSync_FreeTansitionSettingInfo(unsigned __int64)
INCLUDE_ASM(criAtomExBeatSync_AllocateTransitionSettingInfo); // __int64 criAtomExBeatSync_AllocateTransitionSettingInfo()
INCLUDE_ASM(criAtomExBeatSync_UpdateInfo); // void criAtomExBeatSync_UpdateInfo(__int64, float, double, __int64, unsigned int, CriAtomExPlaybackInfoTag *)
INCLUDE_ASM(criAtomExBeatSync_AllocateJob); // __int64 criAtomExBeatSync_AllocateJob()
INCLUDE_ASM(criAtomExBeatSync_AttachJob); // void criAtomExBeatSync_AttachJob(__int64, int *)
INCLUDE_ASM(criAtomExBeatSync_DetachTrackTransitionBySelectorJob); // void criAtomExBeatSync_DetachTrackTransitionBySelectorJob(void *)
INCLUDE_ASM(criAtomExBeatSync_DetachStartJob); // void criAtomExBeatSync_DetachStartJob(void *)
INCLUDE_ASM(criAtomExBeatSync_SetTimeCaluclationSoueceWaveformLoopInfo); // __int64 criAtomExBeatSync_SetTimeCaluclationSoueceWaveformLoopInfo(unsigned __int64, _DWORD *)

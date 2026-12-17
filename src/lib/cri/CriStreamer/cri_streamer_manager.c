#include "include_asm.h"
#include "lib/cri/CriStreamer/cri_streamer_manager.h"

INCLUDE_ASM(criStreamerManager_Create); // CriStreamerManager *criStreamerManager_Create(CriStreamerManagerConfig *, void *, int)
INCLUDE_ASM(criStreamerManager_ExecuteHandle); // void criStreamerManager_ExecuteHandle(CriStreamerManager *)
INCLUDE_ASM(criStreamerManager_CalculateDefaultTotalBufferringTimeSec); // void criStreamerManager_CalculateDefaultTotalBufferringTimeSec(int, float)
INCLUDE_ASM(criStreamerManager_CalculateWorkSizeForLibrary); // int criStreamerManager_CalculateWorkSizeForLibrary()
INCLUDE_ASM(criStreamerManager_Initialize); // int criStreamerManager_Initialize(void *, int)
INCLUDE_ASM(criStreamerManager_Finalize); // void criStreamerManager_Finalize()
INCLUDE_ASM(criStreamerManager_IsInitialized); // int criStreamerManager_IsInitialized()
INCLUDE_ASM(criStreamerManager_Execute); // void criStreamerManager_Execute()
INCLUDE_ASM(criStreamerManager_AddStreamerByDeviceId); // __int64 criStreamerManager_AddStreamerByDeviceId(_QWORD *, int)
INCLUDE_ASM(criStreamerManager_DeleteStreamerByDeviceId); // void criStreamerManager_DeleteStreamerByDeviceId(_QWORD *, int)
INCLUDE_ASM(criStreamerManager_UpdateStreamerBpsByDeviceId); // int criStreamerManager_UpdateStreamerBpsByDeviceId(int, float, float)
INCLUDE_ASM(criStreamerManager_GetEmergencyThresholdTime); // float criStreamerManager_GetEmergencyThresholdTime(int)

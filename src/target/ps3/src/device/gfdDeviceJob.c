#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceJob.h"

INCLUDE_ASM(gfdJobQueueRunOne); // __int64 gfdJobQueueRunOne(gfdJobQueue_tag *)
INCLUDE_ASM(gfdJobQueueRunOneById); // __int64 gfdJobQueueRunOneById(__int64 a1)
INCLUDE_ASM(gfdJobQueueInitialize); // __int64 gfdJobQueueInitialize()
INCLUDE_ASM(gfdJobQueueCreate); // gfdJobQueueCtx_tag *gfdJobQueueCreate(const char *a1, unsigned int a2, int a3, _DWORD *a4)
INCLUDE_ASM(gfdNavGenerateShutdownTask); // void gfdNavGenerateShutdownTask(gfdTask_tag *id)
INCLUDE_ASM(gfdDeviceJobSyncPort); // void gfdDeviceJobSyncPort(int)
INCLUDE_ASM(gfdDeviceJobSyncPortAll); // __int64 gfdDeviceJobSyncPortAll()
INCLUDE_ASM(gfdDeviceJobFlush); // void gfdDeviceJobFlush()
INCLUDE_ASM(gfdDeviceJobSubmit); // void gfdDeviceJobSubmit(__int64, _QWORD *)
INCLUDE_ASM(gfdJobQueueWaitJob); // __int64 gfdJobQueueWaitJob(gfdJobQueueCore_tag *, gfdJobHandle_tag *)
INCLUDE_ASM(gfdDeviceEffectGetVertexIndexBuffer); // __int64 gfdDeviceEffectGetVertexIndexBuffer(__int64, gfdEffectRenderJob_tag *)
INCLUDE_ASM(gfdJobQueueThreadMain); // __int64 gfdJobQueueThreadMain(utlDecodeJob_tag *)

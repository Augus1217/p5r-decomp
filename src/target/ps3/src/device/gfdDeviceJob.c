#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceJob.h"

INCLUDE_ASM(gfdJobQueueRunOne);
INCLUDE_ASM(gfdJobQueueRunOneById);
INCLUDE_ASM(gfdJobQueueInitialize);
INCLUDE_ASM(gfdJobQueueCreate);
INCLUDE_ASM(gfdNavGenerateShutdownTask);
INCLUDE_ASM(gfdDeviceJobSyncPort);
INCLUDE_ASM(gfdDeviceJobSyncPortAll);
void gfdDeviceJobFlush()
{
}

void gfdDeviceJobSubmit(u32 port, u64 *pJob)
{
    if (*pJob != 0) {
        gfdJobQueueWaitJob(((gfdJobQueueCore **)gfdJobQueues)[port], (gfdJobHandle *)pJob);
    }
}

INCLUDE_ASM(gfdJobQueueWaitJob);
INCLUDE_ASM(gfdDeviceEffectGetVertexIndexBuffer);
INCLUDE_ASM(gfdJobQueueThreadMain);

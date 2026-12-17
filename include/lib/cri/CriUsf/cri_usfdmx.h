#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criUsfDmx_Initialize(void);
void criUsfDmx_Finalize(void);
s32 criUsfDmx_CalculateWorkSizeWithWork(u32 a0);
CriUsfDmxObj *criUsfDmx_CreateWithWork(u32 a0, void *a1, s32 a2);
void criUsfDmx_Destroy(CriUsfDmxObj *a0);
void criUsfDmx_SetOutputSj(CriUsfDmxObj *a0, u32 a1, void *a2, u32 a3, s32 a4);
s32 criUsfDmx_GetStatus(CriUsfDmxObj *a0);
void criUsfDmx_Start(CriUsfDmxObj *a0);
void criUsfDmx_UngetDataChunk(CriUsfDmxObj *a0);
void criUsfDmx_Stop(CriUsfDmxObj *a0);
void criUsfDmx_SetInputSj(CriUsfDmxObj *a0, void *a1);
void criUsfDmx_SetThrououtSwitch(CriUsfDmxObj *a0, u32 a1);
void criUsfDmx_TerminateSupply(CriUsfDmxObj *a0);
void criusfdmx_exec_decode(CriUsfDmxObj *a0);
void criusfdmx_discard_zerodata(CriUsfDmxObj *a0);
s64 criUsfDmx_Execute(void *a0);
#ifdef __cplusplus
}
#endif

#include "include_asm.h"
#include "lib/cri/CriUsf/cri_usfdmx.h"

INCLUDE_ASM(criUsfDmx_Initialize); // void criUsfDmx_Initialize()
INCLUDE_ASM(criUsfDmx_Finalize); // void criUsfDmx_Finalize()
INCLUDE_ASM(criUsfDmx_CalculateWorkSizeWithWork); // int criUsfDmx_CalculateWorkSizeWithWork(unsigned int)
INCLUDE_ASM(criUsfDmx_CreateWithWork); // CriUsfDmxObj *criUsfDmx_CreateWithWork(unsigned int, void *, int)
INCLUDE_ASM(criUsfDmx_Destroy); // void criUsfDmx_Destroy(CriUsfDmxObj *)
INCLUDE_ASM(criUsfDmx_SetOutputSj); // void criUsfDmx_SetOutputSj(CriUsfDmxObj *, unsigned int, void *, unsigned int, int)
INCLUDE_ASM(criUsfDmx_GetStatus); // int criUsfDmx_GetStatus(CriUsfDmxObj *)
INCLUDE_ASM(criUsfDmx_Start); // void criUsfDmx_Start(CriUsfDmxObj *)
INCLUDE_ASM(criUsfDmx_UngetDataChunk); // void criUsfDmx_UngetDataChunk(CriUsfDmxObj *)
INCLUDE_ASM(criUsfDmx_Stop); // void criUsfDmx_Stop(CriUsfDmxObj *)
INCLUDE_ASM(criUsfDmx_SetInputSj); // void criUsfDmx_SetInputSj(CriUsfDmxObj *, void *)
INCLUDE_ASM(criUsfDmx_SetThrououtSwitch); // void criUsfDmx_SetThrououtSwitch(CriUsfDmxObj *, unsigned int)
INCLUDE_ASM(criUsfDmx_TerminateSupply); // void criUsfDmx_TerminateSupply(CriUsfDmxObj *)
INCLUDE_ASM(criusfdmx_exec_decode); // void criusfdmx_exec_decode(CriUsfDmxObj *)
INCLUDE_ASM(criusfdmx_discard_zerodata); // void criusfdmx_discard_zerodata(CriUsfDmxObj *)
INCLUDE_ASM(criUsfDmx_Execute); // __int64 criUsfDmx_Execute(void *)

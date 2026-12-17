#include "include_asm.h"
#include "lib/cri/CriAtomCueSheet/criatom_cue_parameter_pool.h"

INCLUDE_ASM(criAtomCueParameterPool_GetNumUsed); // __int64 criAtomCueParameterPool_GetNumUsed()
INCLUDE_ASM(criAtomCueParameterPool_ReleaseItems); // void criAtomCueParameterPool_ReleaseItems(int)
INCLUDE_ASM(criAtomCueParameter_SetParameters); // void criAtomCueParameter_SetParameters(__int64, unsigned __int16 **, __int64, __int64, __int64, CriAtomCueParameterOwnerType, __int64, _DWORD *)
INCLUDE_ASM(criAtomCueParameter_ReadCommands); // __int64 criAtomCueParameter_ReadCommands(unsigned int **stream, __int64 sheet, __int64 params, __int64 info)
INCLUDE_ASM(criAtomCueParameter_ParseCommands); // void criAtomCueParameter_ParseCommands(unsigned __int16 **, __int64)
INCLUDE_ASM(criAtomCueParameter_CalculateWorkSize); // __int64 criAtomCueParameter_CalculateWorkSize(__int64)
INCLUDE_ASM(criAtomCueParameterPool_Initialize); // void criAtomCueParameterPool_Initialize(__int64, void *, signed int)
INCLUDE_ASM(criAtomCueParameterPool_Finalize); // void criAtomCueParameterPool_Finalize()
INCLUDE_ASM(criAtomCueParameterPool_GetCueParameter); // CriAtomCueParameterTag *criAtomCueParameterPool_GetCueParameter()
INCLUDE_ASM(criAtomCueParameterPool_SetFreeCueParameter); // void criAtomCueParameterPool_SetFreeCueParameter(CriAtomCueParameterTag *)
INCLUDE_ASM(criAtomCueParameterPool_SetWorkArea); // __int64 criAtomCueParameterPool_SetWorkArea(unsigned __int64 work)

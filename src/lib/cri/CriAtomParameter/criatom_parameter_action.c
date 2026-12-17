#include "include_asm.h"
#include "lib/cri/CriAtomParameter/criatom_parameter_action.h"

INCLUDE_ASM(criAtomParameterAction_Initialize); // void criAtomParameterAction_Initialize()
INCLUDE_ASM(criAtomParameterAction_Finalize); // void criAtomParameterAction_Finalize()
INCLUDE_ASM(criAtomParameter2_AddOrSetParameterChange); // void criAtomParameter2_AddOrSetParameterChange(__int64, void **, unsigned __int16, int, int, int, char, char, float, float, float)
INCLUDE_ASM(criAtomParameter2Heap_FreeList); // _QWORD *criAtomParameter2Heap_FreeList(_QWORD **head)
INCLUDE_ASM(criAtomParameter2_UpdateActionList); // void criAtomParameter2_UpdateActionList(_BYTE **head, __int64 target, int time, int delta)
INCLUDE_ASM(criAtomParameter2_CopyParameterChanges); // __int64 criAtomParameter2_CopyParameterChanges(unsigned __int64, __int64 **)

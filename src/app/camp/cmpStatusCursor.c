#include "include_asm.h"
#include "app/camp/cmpStatusCursor.h"

INCLUDE_ASM(cmpStatusPentagonDrawSectors); // void cmpStatusPentagonDrawSectors(__int64, cmpStatusFlagWork_tag *, float, float, float, float)
INCLUDE_ASM(cmpStatusPageUpdate); // __int64 cmpStatusPageUpdate(__int64, cmpStatusPageState_tag *)
INCLUDE_ASM(cmpStatusObjectRelease); // unsigned int *cmpStatusObjectRelease(cmpStatusObject_tag *)
INCLUDE_ASM(cmpStatusObjectDelete); // __int64 cmpStatusObjectDelete(cmpStatusObject_tag *)
INCLUDE_ASM(cmpStatusSequence); // __int64 cmpStatusSequence(_DWORD *, _BYTE *, cmpStatusSequenceSelectData_tag *, cmpStatusSequenceRefs_tag *)
INCLUDE_ASM(cmpStatusSkillCursorUpdate); // __int64 cmpStatusSkillCursorUpdate(cmpStatusCursorWork_tag *, cmpStatusListInput_tag *)
INCLUDE_ASM(cmpStatusPersonaCursorUpdate); // __int64 cmpStatusPersonaCursorUpdate(cmpStatusCursorWork_tag *, _DWORD *)

#include "include_asm.h"
#include "app/camp/cmpStatusCursor.h"

INCLUDE_ASM(cmpStatusPentagonDrawSectors); // void cmpStatusPentagonDrawSectors(__int64, cmpStatusFlagWork *, float, float, float, float)
INCLUDE_ASM(cmpStatusPageUpdate); // __int64 cmpStatusPageUpdate(__int64, cmpStatusPageState *)
INCLUDE_ASM(cmpStatusObjectRelease); // unsigned int *cmpStatusObjectRelease(cmpStatusObject *)
INCLUDE_ASM(cmpStatusObjectDelete); // __int64 cmpStatusObjectDelete(cmpStatusObject *)
INCLUDE_ASM(cmpStatusSequence); // __int64 cmpStatusSequence(_DWORD *, _BYTE *, cmpStatusSequenceSelectData *, cmpStatusSequenceRefs *)
INCLUDE_ASM(cmpStatusSkillCursorUpdate); // __int64 cmpStatusSkillCursorUpdate(cmpStatusCursorWork *, cmpStatusListInput *)
INCLUDE_ASM(cmpStatusPersonaCursorUpdate); // __int64 cmpStatusPersonaCursorUpdate(cmpStatusCursorWork *, _DWORD *)

#include "include_asm.h"
#include "lib/cri/CriAfs2/cri_afs2.h"

INCLUDE_ASM(criAfs2_IsAfs2Header); // bool criAfs2_IsAfs2Header(_DWORD *, unsigned int)
INCLUDE_ASM(criAfs2_CalculateDataSizeForHeader); // int criAfs2_CalculateDataSizeForHeader(void *, int)
INCLUDE_ASM(criAfs2_GetNumContents); // __int64 criAfs2_GetNumContents(_DWORD *, unsigned int)
INCLUDE_ASM(criAfs2_GetInfoByIndex); // int criAfs2_GetInfoByIndex(void *, int, int, CriAfs2ContentInfoTag *)
INCLUDE_ASM(criAfs2_GetInfoById); // int criAfs2_GetInfoById(void *, int, int, CriAfs2ContentInfoTag *)
INCLUDE_ASM(criAfs2_GetHashCode); // __int64 criAfs2_GetHashCode(void *, int)
INCLUDE_ASM(criAfs2_ReadValue); // unsigned __int64 criAfs2_ReadValue(__int64 table, int index)

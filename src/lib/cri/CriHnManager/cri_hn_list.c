#include "include_asm.h"
#include "lib/cri/CriHnManager/cri_hn_list.h"

INCLUDE_ASM(criHnList_Create); // CriHnListTag *criHnList_Create(int, void *, int)
INCLUDE_ASM(criHnList_Destroy); // void criHnList_Destroy(CriHnListTag *, void *, void *)
INCLUDE_ASM(criHnList_RegisterToList); // CriDsSNode *criHnList_RegisterToList(CriHnListTag *, void *, void *, int)
INCLUDE_ASM(criHnList_RemoveFromList); // void *criHnList_RemoveFromList(CriHnListTag *, CriDsSNode *)
INCLUDE_ASM(criHnList_EnumItems); // void *criHnList_EnumItems(void *, __int64, void *)

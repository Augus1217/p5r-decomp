#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriHnListTag *criHnList_Create(s32 a0, void *a1, s32 a2);
void criHnList_Destroy(CriHnListTag *a0, void *a1, void *a2);
CriDsSNode *criHnList_RegisterToList(CriHnListTag *a0, void *a1, void *a2, s32 a3);
void *criHnList_RemoveFromList(CriHnListTag *a0, CriDsSNode *a1);
void *criHnList_EnumItems(void *a0, s64 a1, void *a2);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomParameterAction_Initialize(void);
void criAtomParameterAction_Finalize(void);
void criAtomParameter2_AddOrSetParameterChange(s64 a0, void **a1, u16 a2, s32 a3, s32 a4, s32 a5, char a6, char a7, f32 a8, f32 a9, f32 a10);
u64 *criAtomParameter2Heap_FreeList(u64 **head);
void criAtomParameter2_UpdateActionList(u8 **head, s64 target, s32 time, s32 delta);
s64 criAtomParameter2_CopyParameterChanges(u64 a0, s64 **a1);
extern s32 criAtomParameter2_activeCount HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void cmpSkillMenuDraw(cmpWidgetState_tag *a0, u16 a1, u8 a2, char a3, f32 a4, f32 a5);
s64 cmpSkillSlotUpdate(cmpWidgetState_tag *a0, u32 a1, u16 a2, u8 a3, f32 a4, f32 a5);
void cmpSkillDescDraw(cmpWidgetState_tag *a0, f32 a1, f32 a2, f32 a3);
#ifdef __cplusplus
}
#endif

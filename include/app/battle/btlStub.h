#pragma once

#include "types.h"
#include "forward.h"

struct btlActionSkillData_tag
{
    u8 unk0[48];
    s32 kind;
    u8 unk34[4];
};
SIZE_ASSERT(btlActionSkillData_tag, 56);
OFFSET_ASSERT(btlActionSkillData_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillData_tag, kind, 48);
OFFSET_ASSERT(btlActionSkillData_tag, unk34, 52);

struct btlArg0Value_tag
{
    u8 unk0[48];
    s32 value;
};
SIZE_ASSERT(btlArg0Value_tag, 52);
OFFSET_ASSERT(btlArg0Value_tag, unk0, 0);
OFFSET_ASSERT(btlArg0Value_tag, value, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlStubFalseA(void);
s64 btlStubTrueA(void);
s64 btlStubTrueB(void);
s64 btlArg0SetValue(btlActionSkillData_tag *a0, s32 a1);
s64 btlArg0GetValue(btlArg0Value_tag *a0);
s64 btlStubFalseB(void);
s64 btlStubFalseC(void);
void btlStubVoidA(s64 a0);
s64 btlStubFalseD(void);
void btlStubVoidB(s64 a0);
s64 btlStubFalseE(void);
s64 btlTruncToU16(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif

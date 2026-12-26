#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct btlActionSkillData_tag
{
    btlActionSkillData *pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s32 kind; ///< 0x30
    u8 unk34[4]; ///< 0x34
} btlActionSkillData;
SIZE_ASSERT(btlActionSkillData, 56);
OFFSET_ASSERT(btlActionSkillData, pVtbl, 0);
OFFSET_ASSERT(btlActionSkillData, unk8, 8);
OFFSET_ASSERT(btlActionSkillData, kind, 48);
OFFSET_ASSERT(btlActionSkillData, unk34, 52);

/// Size 0x34.
typedef struct btlArg0Value_tag
{
    u8 unk0[48]; ///< 0x0
    s32 value; ///< 0x30
} btlArg0Value;
SIZE_ASSERT(btlArg0Value, 52);
OFFSET_ASSERT(btlArg0Value, unk0, 0);
OFFSET_ASSERT(btlArg0Value, value, 48);

#ifdef __cplusplus
extern "C" {
#endif
s32 btlStubFalseA(void);
s64 btlStubTrueA(void);
s64 btlStubTrueB(void);
s64 btlArg0SetValue(btlActionSkillData *pData, s32 value);
s64 btlArg0GetValue(btlArg0Value *pArg);
s32 btlStubFalseB(void);
s32 btlStubFalseC(void);
void btlStubVoidA(s64 a0);
s32 btlStubFalseD(void);
void btlStubVoidB(s64 a0);
s32 btlStubFalseE(void);
u32 btlTruncToU16(s32 a1, u16 value);
#ifdef __cplusplus
}
#endif

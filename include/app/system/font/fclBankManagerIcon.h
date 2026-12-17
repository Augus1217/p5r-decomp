#pragma once

#include "types.h"
#include "forward.h"

struct itfBankManagerObjState_tag
{
    u8 flags[4];
    s32 state;
};
SIZE_ASSERT(itfBankManagerObjState_tag, 8);
OFFSET_ASSERT(itfBankManagerObjState_tag, flags, 0);
OFFSET_ASSERT(itfBankManagerObjState_tag, state, 4);

struct itfBankManagerObj_tag
{
    u8 unk0[72];
    itfBankManagerObjState_tag *pObjState;
};
SIZE_ASSERT(itfBankManagerObj_tag, 80);
OFFSET_ASSERT(itfBankManagerObj_tag, unk0, 0);
OFFSET_ASSERT(itfBankManagerObj_tag, pObjState, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fclBankManagerSetIconPosTable(s64 a0, s32 a1);
void fclBankManagerInitStub(void);
void fclBankManagerSetOffsetTable(s64 a0, s32 a1);
void fclBankManagerSetDefault(s64 a0, char a1);
s64 fclBankManagerCreateIcon(s64 a1, s64 a1_, s64 a3);
s64 fclBankManagerReturnNone(void);
s64 fclBankManagerTaskFreeWork(gfdTask_tag *a0);
void fclBankManagerSetIconPos(itfBankManagerObj_tag *a0, s32 a1, s32 a2);
bool fclBankManagerIsObjDone(itfBankManagerObj_tag *a0);
void fclBankManagerSetObjDone(itfBankManagerObj_tag *a0);
void fclBankManagerGetIconOffset(s64 a0, s16 *a1, s16 *a2);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct itfBankManagerObjState_tag
{
    u8 flags[4]; ///< 0x0
    s32 state; ///< 0x4
} itfBankManagerObjState;
SIZE_ASSERT(itfBankManagerObjState, 8);
OFFSET_ASSERT(itfBankManagerObjState, flags, 0);
OFFSET_ASSERT(itfBankManagerObjState, state, 4);

/// Size 0x50.
typedef struct itfBankManagerObj_tag
{
    u8 unk0[72]; ///< 0x0
    itfBankManagerObjState *pObjState; ///< 0x48
} itfBankManagerObj;
SIZE_ASSERT(itfBankManagerObj, 80);
OFFSET_ASSERT(itfBankManagerObj, unk0, 0);
OFFSET_ASSERT(itfBankManagerObj, pObjState, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fclBankManagerSetIconPosTable(s64 a0, s32 a1);
void fclBankManagerInitStub(void);
void fclBankManagerSetOffsetTable(s64 a0, s32 a1);
void fclBankManagerSetDefault(s64 a0, char a1);
s64 fclBankManagerCreateIcon(s32 slot, s32 x, s32 y);
s64 fclBankManagerReturnNone(void);
s64 fclBankManagerTaskFreeWork(gfdTask *a0);
void fclBankManagerSetIconPos(itfBankManagerObj *a0, s32 a1, s32 a2);
bool fclBankManagerIsObjDone(itfBankManagerObj *a0);
void fclBankManagerSetObjDone(itfBankManagerObj *a0);
void fclBankManagerGetIconOffset(s64 a0, s16 *a1, s16 *a2);
extern fldBankManagerConfig fclBankManagerConfig HIDDEN;
extern void *fclBankManagerIconPosTable HIDDEN;
extern void *fclBankManagerOffsetTable HIDDEN;
#ifdef __cplusplus
}
#endif

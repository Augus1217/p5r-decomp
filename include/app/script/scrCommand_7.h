#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct scrBankManagerScriptState_tag
{
    u32 bankId; ///< 0x0
    s32 bankIndex; ///< 0x4
    s64 unk8; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
} scrBankManagerScriptState;
SIZE_ASSERT(scrBankManagerScriptState, 24);
OFFSET_ASSERT(scrBankManagerScriptState, bankId, 0);
OFFSET_ASSERT(scrBankManagerScriptState, bankIndex, 4);
OFFSET_ASSERT(scrBankManagerScriptState, unk8, 8);
OFFSET_ASSERT(scrBankManagerScriptState, unk10, 16);
OFFSET_ASSERT(scrBankManagerScriptState, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *scrCommand_SEL_GENERIC_EX(void);
void scrSelGenericProcStart(s64 a1, s64 a2, s64 a3);
s64 scrCommand_SEL_GENERIC(void);
gfdTask *scrCommand_SEL_GENERIC_NOT_CANCEL(void);
gfdTask *scrCommand_SEL_GENERIC_NOT_HELP(void);
s64 scrCommand_SEL_GENERIC_MASK(void);
s64 scrCommand_SEL_GENERIC_DISABLE(void);
s64 scrCommand_INIT_ITEM_SELECT(void);
s64 scrCommand_SET_ITEM_SELECT(void);
s64 scrCommand_START_ITEM_SELECT(void);
s64 scrCommand_SEL_HERO(void);
s64 royalSelHeroUpdate(s64 a1, s64 a2, s64 a3);
s64 scrCommand_SEL_HERO_MASK(void);
s64 scrCommand_SEL_HERO_NOTSEL(void);
extern scrBankManagerScriptState fclBankManagerScriptState HIDDEN;
#ifdef __cplusplus
}
#endif

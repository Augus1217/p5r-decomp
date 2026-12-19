#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3C0.
typedef struct fldReinforce_tag
{
    u8 unk0[956]; ///< 0x0
    s32 entryCount; ///< 0x3BC
} fldReinforce;
SIZE_ASSERT(fldReinforce, 960);
OFFSET_ASSERT(fldReinforce, unk0, 0);
OFFSET_ASSERT(fldReinforce, entryCount, 956);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldScript_FLD_ASSIST_GET_DISTINATION(void);
s64 fldScript_FLD_AST_GET_REINFORCE_INDEX(void);
s64 fldReinforceGetIndex(fldReinforce *a0, s16 *a1);
s64 fldScript_FLD_AST_GET_PARAMID_FROM_RFIDX(void);
u16 cmmLvUP(u16 id);
s64 fldScript_FLD_AST_SET_REINFORCE_DATA(void);
s64 fldScript_FLD_AST_SET_COOP_DATA(void);
s64 fldScript_FLD_AST_COOP_LIST_CHECK(void);
s64 fldScript_FLD_AST_FACIL_LIST_CHECK(void);
s64 fldScript_FLD_AST_FACIL_UNLOCK_CHECK(void);
s64 fldScript_FLD_AST_DISPLAY(void);
s64 fldScript_FLD_AST_CHK_SEL_HIDEOUT(void);
s64 fldUiObjGetShared(void);
s64 fldMoveSetInit(fldMoveSet *a0);
extern s16 fldPanelAssistShortTable[2] HIDDEN;
extern s16 fldSlotFrame[6] HIDDEN;
#ifdef __cplusplus
}
#endif

#include "include_asm.h"
#include "app/field/fldScriptExt_4.h"
#include "app/community/cmmCommunity.h"
#include "app/script/scrTraceCode.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldScript_FLD_ASSIST_GET_DISTINATION);
INCLUDE_ASM(fldScript_FLD_AST_GET_REINFORCE_INDEX);
INCLUDE_ASM(fldReinforceGetIndex);
INCLUDE_ASM(fldScript_FLD_AST_GET_PARAMID_FROM_RFIDX);
INCLUDE_ASM(cmmLvUP);
s64 fldScript_FLD_AST_SET_REINFORCE_DATA()
{
    return 1;
}

s64 fldScript_FLD_AST_SET_COOP_DATA()
{
    return 1;
}

INCLUDE_ASM(fldScript_FLD_AST_COOP_LIST_CHECK);
INCLUDE_ASM(fldScript_FLD_AST_FACIL_LIST_CHECK);
INCLUDE_ASM(fldScript_FLD_AST_FACIL_UNLOCK_CHECK);
INCLUDE_ASM(fldScript_FLD_AST_DISPLAY);
INCLUDE_ASM(fldScript_FLD_AST_CHK_SEL_HIDEOUT);
INCLUDE_ASM(fldUiObjGetShared);
INCLUDE_ASM(fldMoveSetInit);

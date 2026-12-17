#include "include_asm.h"
#include "app/field/fldCrowdModel.h"

INCLUDE_ASM(fldCrowdBillBoardSetWH); // void fldCrowdBillBoardSetWH(fldCrowdBillBoard_tag *, float width, float height)
INCLUDE_ASM(fldMsgCtxGetId); // unsigned int fldMsgCtxGetId(fldMsgCtx_tag *)
INCLUDE_ASM(fldSpdStartMessage); // void fldSpdStartMessage(__int64, fldSpdPlayerMessageStart_tag *, unsigned int, unsigned int, unsigned int)
INCLUDE_ASM(fldMsgEnd); // gfdTask_tag *fldMsgEnd(fldMsgEndCtx_tag *)
INCLUDE_ASM(fldMenuEnd); // gfdTask_tag *fldMenuEnd(fldSpdPlayerFlag_tag *, char)
INCLUDE_ASM(fldSpdUpdateMessage); // __int64 fldSpdUpdateMessage(fldSpdPlayerMessage_tag *, unsigned int)
INCLUDE_ASM(fldMsgUpdate); // void fldMsgUpdate(fldMsgUpdateCtx_tag *ctx, char end, char closeMenu)
INCLUDE_ASM(fldMsgGetString); // __int64 fldMsgGetString(fldMsgStrCtx_tag *, unsigned __int8 *, __int64)
INCLUDE_ASM(fldSpdGetData); // sub_E505C0_ret_t *fldSpdGetData(fldSpdPlayerData_tag *)
INCLUDE_ASM(fldSpdGetDataSize); // __int64 fldSpdGetDataSize(fldSpdPlayerDataSize_tag *)

#include "include_asm.h"
#include "app/field/fldCrowdModel.h"

INCLUDE_ASM(fldCrowdBillBoardSetWH); // void fldCrowdBillBoardSetWH(fldCrowdBillBoard *, float width, float height)
INCLUDE_ASM(fldMsgCtxGetId); // unsigned int fldMsgCtxGetId(fldMsgCtx *)
INCLUDE_ASM(fldSpdStartMessage); // void fldSpdStartMessage(__int64, fldSpdPlayerMessageStart *, unsigned int, unsigned int, unsigned int)
INCLUDE_ASM(fldMsgEnd); // gfdTask *fldMsgEnd(fldMsgEndCtx *)
INCLUDE_ASM(fldMenuEnd); // gfdTask *fldMenuEnd(fldSpdPlayerFlag *, char)
INCLUDE_ASM(fldSpdUpdateMessage); // __int64 fldSpdUpdateMessage(fldSpdPlayerMessage *, unsigned int)
INCLUDE_ASM(fldMsgUpdate); // void fldMsgUpdate(fldMsgUpdateCtx *ctx, char end, char closeMenu)
INCLUDE_ASM(fldMsgGetString); // __int64 fldMsgGetString(fldMsgStrCtx *, unsigned __int8 *, __int64)
INCLUDE_ASM(fldSpdGetData); // sub_E505C0_ret_t *fldSpdGetData(fldSpdPlayerData *)
INCLUDE_ASM(fldSpdGetDataSize); // __int64 fldSpdGetDataSize(fldSpdPlayerDataSize *)

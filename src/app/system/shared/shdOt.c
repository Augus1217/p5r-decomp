#include "include_asm.h"
#include "app/system/shared/shdOt.h"

INCLUDE_ASM(shdOtInit); // void shdOtInit(unsigned int otPacketMax0, unsigned int otPacketMax1)
INCLUDE_ASM(shdOtRelease); // void shdOtRelease()
INCLUDE_ASM(shdOtAllocatePacket); // shdOtAllocatePacket_ret_t *shdOtAllocatePacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(shdOtClear); // void shdOtClear(shdOt_t *ot, int n)
INCLUDE_ASM(shdOtLink); // __int64 shdOtLink(void *a1, void *a2)
INCLUDE_ASM(itfCallbackListRun); // void itfCallbackListRun(itfCallbackNode *head)
INCLUDE_ASM(itfVec2Normalize); // float *itfVec2Normalize(fldVec2Dir *out, fldVec2Dir *in)
INCLUDE_ASM(itfVec3Normalize); // float *itfVec3Normalize(itfMsgRect *, itfVec3 *)

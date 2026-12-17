#include "include_asm.h"
#include "lib/cri/HCA/HCAIMDCT_float.h"

INCLUDE_ASM(HCADecoder_UnpackBlock); // void HCADecoder_UnpackBlock(__int64, _QWORD *)
INCLUDE_ASM(HCAIMDCT_Initialize); // void HCAIMDCT_Initialize()
INCLUDE_ASM(HCAIMDCT_Finalize); // void HCAIMDCT_Finalize()
INCLUDE_ASM(HCAIMDCT_Create); // HCAIMDCTTAG *HCAIMDCT_Create(void *, size_t)
INCLUDE_ASM(HCAIMDCT_Destroy); // void HCAIMDCT_Destroy(HCAIMDCTTAG *)
INCLUDE_ASM(HCAIMDCT_Reset); // void HCAIMDCT_Reset(HCAIMDCTTAG *)
INCLUDE_ASM(HCAIMDCT_Transform); // float HCAIMDCT_Transform(__int64, __int64, __int64)

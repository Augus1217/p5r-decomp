#include "include_asm.h"
#include "lib/cri/criAlphaDec.h"

INCLUDE_ASM(criAlphaDec_Initialize);
INCLUDE_ASM(criAlphaDec_Finalize);
INCLUDE_ASM(criAlphaDec_CalcAlphaDecWorkSize);
INCLUDE_ASM(criAlphaDec_Create);
INCLUDE_ASM(criAlphaDec_Destroy);
INCLUDE_ASM(criAlphaDec_GetInputSj);
INCLUDE_ASM(criAlphaDec_GetStatus);
INCLUDE_ASM(criAlphaDec_Execute);
INCLUDE_ASM(criAlphaDec_DecodeFrame);
INCLUDE_ASM(criAlphaDec_Start);
INCLUDE_ASM(criAlphaDec_RequestStop);
INCLUDE_ASM(criAlphaDec_TerminateSupply);
INCLUDE_ASM(criAlphaDec_GetNumPictureData);
INCLUDE_ASM(criAlphaDec_GetNumDecPool);
INCLUDE_ASM(criAlphaDec_GetNextAlphaFrameInfo);
INCLUDE_ASM(criAlphaDec_CopyAlphaFrameBuffer);
INCLUDE_ASM(criAlphaDec_GetAlphaFramePointer);
INCLUDE_ASM(criAlphaDec_ReleaseAlphaFramePointer);
INCLUDE_ASM(criAlphaDec_SetSeekPosition);
INCLUDE_ASM(criAlphaDec_SetNotifyFoundHeader);
INCLUDE_ASM(criAlphaDec_SetProcessorMask);
INCLUDE_ASM(criAlphaDec_SetDlgPara);
INCLUDE_ASM(criAlphaDec_SetDecryptCallback);
INCLUDE_ASM(criAlphaDec_SetGetElementaryDataCallback);
INCLUDE_ASM(criAlphaDec_SetNotifyFoundSeekTable);
INCLUDE_ASM(criAlphaDec_SetHeaderInfo);

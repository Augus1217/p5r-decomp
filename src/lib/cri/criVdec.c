#include "include_asm.h"
#include "lib/cri/criVdec.h"

INCLUDE_ASM(criVdec_Initialize);
INCLUDE_ASM(criVdec_Finalize);
INCLUDE_ASM(criVdec_CalcVdecWorkSize);
INCLUDE_ASM(criVdec_Create);
INCLUDE_ASM(criVdec_Destroy);
INCLUDE_ASM(criVdec_GetInputSj);
INCLUDE_ASM(criVdec_GetStatus);
INCLUDE_ASM(criVdec_Execute);
INCLUDE_ASM(criVdec_DecodeFrame);
INCLUDE_ASM(criVdec_Start);
INCLUDE_ASM(criVdec_RequestStop);
INCLUDE_ASM(criVdec_TerminateSupply);
INCLUDE_ASM(criVdec_GetNumPictureData);
INCLUDE_ASM(criVdec_GetNumDecPool);
INCLUDE_ASM(criVdec_GetNextFrameInfo);
INCLUDE_ASM(criVdec_CopyFrameYuvBuffers);
INCLUDE_ASM(criVdec_GetFramePointer);
INCLUDE_ASM(criVdec_ReleaseFramePointer);
INCLUDE_ASM(criVdec_GetOffsetConcatenated);
INCLUDE_ASM(criVdec_SetFramerate);
INCLUDE_ASM(criVdec_SetSeekPosition);
INCLUDE_ASM(criVdec_SetNotifyFoundHeader);
INCLUDE_ASM(criVdec_SetProcessorMask);
INCLUDE_ASM(criVdec_SetDlgPara);
INCLUDE_ASM(criVdec_SetDecryptCallback);
INCLUDE_ASM(criVdec_SetGetElementaryDataCallback);
INCLUDE_ASM(criVdec_SetNotifyFoundSeekTable);
INCLUDE_ASM(criVdec_SetHeaderInfo);
INCLUDE_ASM(criVdec_GetVdecCoreIf);

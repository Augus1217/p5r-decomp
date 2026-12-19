#include "include_asm.h"
#include "lib/cri/HCA/HCADecoder.h"

INCLUDE_ASM(HCADecoder_Initialize);
INCLUDE_ASM(HCADecoder_Finalize);
INCLUDE_ASM(HCADecoder_Create);
INCLUDE_ASM(HCADecoder_Destroy);
INCLUDE_ASM(HCADecoder_Reset);
INCLUDE_ASM(HCADecoder_SetDecryptionTable);
INCLUDE_ASM(HCADecoder_DecodeHeader);
INCLUDE_ASM(HCADecoder_GetNumChannels);
INCLUDE_ASM(HCADecoder_GetSamplingRate);
INCLUDE_ASM(HCADecoder_GetFrameSize);
INCLUDE_ASM(HCADecoder_GetFrameSequenceInfo);
INCLUDE_ASM(HCADecoder_GetLoopInfo);
INCLUDE_ASM(HCADecoder_SetDecodeRegion);
INCLUDE_ASM(HCADecoder_IsEndOfDecodeRegion);
INCLUDE_ASM(HCADecoder_SetFrameData);
INCLUDE_ASM(HCADecoder_IsDataEmpty);
INCLUDE_ASM(HCADecoder_DecodeBlockFloat32);
INCLUDE_ASM(HCADecoder_AdvanceBlock);
INCLUDE_ASM(HCADecoder_SkipBlock);
INCLUDE_ASM(HCADecoder_GetSpectra);

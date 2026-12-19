#include "include_asm.h"
#include "lib/cri/CriCodec/cri_codec_plugin_decoder.h"

INCLUDE_ASM(criAuDecoder_GetCodecName);
INCLUDE_ASM(criAuCodec_CalculateWorkSizeForDecoder);
INCLUDE_ASM(criAuCodec_CreateDecoderHandle);
INCLUDE_ASM(criAuCodec_DestroyDecoderHandle);
INCLUDE_ASM(criAuDecoder_DecodeStream);
INCLUDE_ASM(criAuDecoder_SetSeekOffset);
INCLUDE_ASM(criAuDecoder_Reset);
INCLUDE_ASM(criAuDecoder_DisableLoop);
INCLUDE_ASM(criAuDecoder_SetDecryptionParams);
INCLUDE_ASM(criAtomDecoder_GetOutputSize);

#include "include_asm.h"
#include "lib/cri/CriCodec/cri_codec_plugin_decoder.h"

INCLUDE_ASM(criAuDecoder_GetCodecName); // int criAuDecoder_GetCodecName(_CriDecoderObj *, void **)
INCLUDE_ASM(criAuCodec_CalculateWorkSizeForDecoder); // int criAuCodec_CalculateWorkSizeForDecoder(_CriCodec *, CriCodecWaveFormatTag *, int *)
INCLUDE_ASM(criAuCodec_CreateDecoderHandle); // int criAuCodec_CreateDecoderHandle(_CriCodec *, CriCodecWaveFormatTag *, void *, int, void **)
INCLUDE_ASM(criAuCodec_DestroyDecoderHandle); // __int64 criAuCodec_DestroyDecoderHandle(_QWORD *)
INCLUDE_ASM(criAuDecoder_DecodeStream); // __int64 criAuDecoder_DecodeStream(_QWORD *)
INCLUDE_ASM(criAuDecoder_SetSeekOffset); // __int64 criAuDecoder_SetSeekOffset(_QWORD *)
INCLUDE_ASM(criAuDecoder_Reset); // int criAuDecoder_Reset(_CriDecoderObj *)
INCLUDE_ASM(criAuDecoder_DisableLoop); // __int64 criAuDecoder_DisableLoop(_QWORD *)
INCLUDE_ASM(criAuDecoder_SetDecryptionParams); // __int64 criAuDecoder_SetDecryptionParams(_QWORD *)
INCLUDE_ASM(criAtomDecoder_GetOutputSize); // __int64 criAtomDecoder_GetOutputSize(_QWORD *)

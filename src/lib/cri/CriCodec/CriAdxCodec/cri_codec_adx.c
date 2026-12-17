#include "include_asm.h"
#include "lib/cri/CriCodec/CriAdxCodec/cri_codec_adx.h"

INCLUDE_ASM(criAdxCodec_GetCodecInterface); // int criAdxCodec_GetCodecInterface(void **)
INCLUDE_ASM(criAtomDecrypter_SetParameters); // __int64 criAtomDecrypter_SetParameters(__int16, __int16, __int16)
INCLUDE_ASM(criadxcodec_GetCodecName); // int criadxcodec_GetCodecName(void **)
INCLUDE_ASM(criadxcodec_AnalyzeStreamFormat); // int criadxcodec_AnalyzeStreamFormat(unsigned __int8 *, int, unsigned __int8 *, int, CriCodecWaveFormatTag *, int *)
INCLUDE_ASM(criadxcodec_CalculateHandleSize); // int criadxcodec_CalculateHandleSize(CriCodecWaveFormatTag *, int *)
INCLUDE_ASM(criadxcodec_DecoderCreate); // int criadxcodec_DecoderCreate(CriCodecWaveFormatTag *, void *, int, void **)
INCLUDE_ASM(criadxcodec_DecoderDestroy); // int criadxcodec_DecoderDestroy(void *)
INCLUDE_ASM(criadxcodec_DecodeStream); // __int64 criadxcodec_DecodeStream(__int64, unsigned __int8 *, signed int, const void *, int, void **, signed int, unsigned int *, signed int *)
INCLUDE_ASM(criadxcodec_SetSeekOffset); // int criadxcodec_SetSeekOffset(void *, int)
INCLUDE_ASM(criadxcodec_Reset); // int criadxcodec_Reset(void *)
INCLUDE_ASM(criadxcodec_DisableLoop); // int criadxcodec_DisableLoop(void *)
INCLUDE_ASM(criadxcodec_SetDecryptionParams); // __int64 criadxcodec_SetDecryptionParams(_WORD *, _WORD *)

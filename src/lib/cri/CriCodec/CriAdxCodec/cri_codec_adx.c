#include "include_asm.h"
#include "lib/cri/CriCodec/CriAdxCodec/cri_codec_adx.h"

INCLUDE_ASM(criAdxCodec_GetCodecInterface);
INCLUDE_ASM(criAtomDecrypter_SetParameters);
INCLUDE_ASM(criadxcodec_GetCodecName);
INCLUDE_ASM(criadxcodec_AnalyzeStreamFormat);
INCLUDE_ASM(criadxcodec_CalculateHandleSize);
INCLUDE_ASM(criadxcodec_DecoderCreate);
s32 criadxcodec_DecoderDestroy(void *)
{
    return 0;
}

INCLUDE_ASM(criadxcodec_DecodeStream);
INCLUDE_ASM(criadxcodec_SetSeekOffset);
INCLUDE_ASM(criadxcodec_Reset);
INCLUDE_ASM(criadxcodec_DisableLoop);
INCLUDE_ASM(criadxcodec_SetDecryptionParams);

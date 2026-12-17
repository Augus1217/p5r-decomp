#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_codec_plugin.h"

INCLUDE_ASM(criAtomPlayer_CalculateWorkSizeForDecoder); // int criAtomPlayer_CalculateWorkSizeForDecoder(_CriCodec *, CriAtomCustomDecoderConfigTag *)
INCLUDE_ASM(criAtomPlayer_AttachDecoder); // int criAtomPlayer_AttachDecoder(CriAtomPlayerTag *, _CriCodec *, CriAtomCustomDecoderConfigTag *, void *, int)
INCLUDE_ASM(criAtomPlayer_DetachDecoder); // void criAtomPlayer_DetachDecoder(CriAtomPlayerTag *, _CriCodec *)
INCLUDE_ASM(criAtomPlayer_DetachAllDecoder); // void criAtomPlayer_DetachAllDecoder(CriAtomPlayerTag *)

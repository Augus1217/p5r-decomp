#include "include_asm.h"
#include "lib/cri/CriAtomDecoder/criatom_decoder.h"

INCLUDE_ASM(criAtomDecoder_Initialize);
INCLUDE_ASM(criAtomDecoder_Finalize);
INCLUDE_ASM(criAtomDecoder_RemoveFromList);
INCLUDE_ASM(criAtomDecoder_CalculateWorkSize);
INCLUDE_ASM(criAtomDecoder_Create);
INCLUDE_ASM(criAtomDecoder_Destroy);
INCLUDE_ASM(criAtomDecoder_Reset);
INCLUDE_ASM(criAtomDecoder_SetDecodeParameters);
INCLUDE_ASM(criAtomDecoder_SetDecodeSwitch);
INCLUDE_ASM(criAtomDecoder_ReleasePackets);
INCLUDE_ASM(criAtomDecoder_SetDecoder);
INCLUDE_ASM(criAtomDecoder_SetLatency);
INCLUDE_ASM(criAtomDecoder_ExecuteServer);
INCLUDE_ASM(criAtomDecoder_IsOutputBufferFull);
INCLUDE_ASM(criAtomDecoder_IsPacketQueueFull);
INCLUDE_ASM(criAtomDecoder_SetDecodedCallback);
INCLUDE_ASM(criAtomDecoder_SetBlockCallback);
INCLUDE_ASM(criAtomPlayer_GetOutputBufferSize);
INCLUDE_ASM(criAtomDecoder_DecodePackets);
INCLUDE_ASM(criAtomCueSheet_SetupHeader);

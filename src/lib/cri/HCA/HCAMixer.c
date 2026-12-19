#include "include_asm.h"
#include "lib/cri/HCA/HCAMixer.h"

INCLUDE_ASM(HCAMixer_Initialize);
INCLUDE_ASM(HCAMixer_Finalize);
INCLUDE_ASM(HCAMixer_Create);
INCLUDE_ASM(HCAMixer_ConnectDecoderToMixer);
INCLUDE_ASM(HCAMixer_DecodeBlockFloat32);
INCLUDE_ASM(HCAMixer_MixDecodedBlock);

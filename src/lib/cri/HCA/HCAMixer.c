#include "include_asm.h"
#include "lib/cri/HCA/HCAMixer.h"

INCLUDE_ASM(HCAMixer_Initialize); // int HCAMixer_Initialize()
INCLUDE_ASM(HCAMixer_Finalize); // int HCAMixer_Finalize()
INCLUDE_ASM(HCAMixer_Create); // int HCAMixer_Create(int, int, int, void *, size_t, void **)
INCLUDE_ASM(HCAMixer_ConnectDecoderToMixer); // int HCAMixer_ConnectDecoderToMixer(HCAMixerTag *, HCADecoderTag *, int *)
INCLUDE_ASM(HCAMixer_DecodeBlockFloat32); // int HCAMixer_DecodeBlockFloat32(HCAMixerTag *, void **, int, int, int *)
INCLUDE_ASM(HCAMixer_MixDecodedBlock); // void HCAMixer_MixDecodedBlock(__int64, __int64 *, int *)

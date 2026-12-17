#include "include_asm.h"
#include "lib/cri/CriAtomSound/criatom_hca_mx_player_pool.h"

INCLUDE_ASM(criAtomPlayerPool_CreateHcaMxPlayerPool); // CriAtomPlayerPoolTag *criAtomPlayerPool_CreateHcaMxPlayerPool(CriAtomHcaMxPlayerPoolConfigTag *, void *, int)
INCLUDE_ASM(criAtomPlayer_CalculateHcaMxDecoderWorkSize); // __int64 criAtomPlayer_CalculateHcaMxDecoderWorkSize(int *config)
INCLUDE_ASM(criAtomPlayer_AttachHcaMxDecoder); // __int64 criAtomPlayer_AttachHcaMxDecoder(CriAtomPlayerTag *player, int *config, void *work, int workSize)
INCLUDE_ASM(criAtomPlayer_CalculateHcaMxWorkSize); // __int64 criAtomPlayer_CalculateHcaMxWorkSize(unsigned int *config)
INCLUDE_ASM(criAtomPlayer_GetDefaultHcaMxConfig); // __int64 *criAtomPlayer_GetDefaultHcaMxConfig(void *, __int64, _DWORD *)

#include "include_asm.h"
#include "lib/cri/CriCbn/cri_cbnrtv.h"

INCLUDE_ASM(criCbnRtv_SetupRtv); // _CriCbnRtv *criCbnRtv_SetupRtv(_CriCbnRtv *, unsigned __int8 *, unsigned int, unsigned __int16, unsigned __int16 *, unsigned __int16 *, unsigned __int8 *)
INCLUDE_ASM(criCbnRtv_ReadUint8); // unsigned __int8 criCbnRtv_ReadUint8(_CriCbnRtv *, unsigned int, unsigned int)
INCLUDE_ASM(criCbnRtv_ReadUint16); // unsigned __int16 criCbnRtv_ReadUint16(_CriCbnRtv *, unsigned int, unsigned int)
INCLUDE_ASM(criCbnRtv_ReadUint32); // __int64 criCbnRtv_ReadUint32(__int64, int, unsigned int)
INCLUDE_ASM(criCbnRtv_ReadFloat32); // __int64 criCbnRtv_ReadFloat32(unsigned __int64, int, unsigned int, _DWORD *)
INCLUDE_ASM(criCbnRtv_ReadPointer); // unsigned __int64 criCbnRtv_ReadPointer(__int64, int, unsigned int)
INCLUDE_ASM(criCbnRtv_ReadVld); // void criCbnRtv_ReadVld(_CriCbnRtv *, unsigned int, unsigned int, void **, unsigned int *)

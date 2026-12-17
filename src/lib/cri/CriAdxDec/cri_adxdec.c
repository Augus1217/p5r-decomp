#include "include_asm.h"
#include "lib/cri/CriAdxDec/cri_adxdec.h"

INCLUDE_ASM(criAdxDecCore_Decode); // unsigned int criAdxDecCore_Decode(CriAdxDecCoreTag *, unsigned int, unsigned __int8 *, unsigned int, unsigned int *, unsigned int, void **, unsigned int)
INCLUDE_ASM(criAdxDecCore_DecodeFloat32); // unsigned int criAdxDecCore_DecodeFloat32(CriAdxDecCoreTag *, unsigned int, unsigned __int8 *, unsigned int, unsigned int *, unsigned int, void **, unsigned int)
INCLUDE_ASM(criAdxDecCore_Reset); // void criAdxDecCore_Reset(CriAdxDecCoreTag *)
INCLUDE_ASM(criAdxDecCore_SetNumChan); // void criAdxDecCore_SetNumChan(CriAdxDecCoreTag *, unsigned int)
INCLUDE_ASM(criAdxDecCore_SetEncryptionKey); // void criAdxDecCore_SetEncryptionKey(CriAdxDecCoreTag *, __int16, __int16, __int16)
INCLUDE_ASM(criAdxDecCore_GetEncryptionKey); // void criAdxDecCore_GetEncryptionKey(CriAdxDecCoreTag *, __int16 *, __int16 *, __int16 *)
INCLUDE_ASM(criAdxDecCore_SetDlyVal); // void __usercall criAdxDecCore_SetDlyVal(void *, CriAdxDecCoreTag *, unsigned int, __int16, __int16)
INCLUDE_ASM(criAdxDecCore_SetDlyValf); // void criAdxDecCore_SetDlyValf(CriAdxDecCoreTag *, unsigned int, float, float)
INCLUDE_ASM(criAdxDecCore_SetCutoffFreqency); // void criAdxDecCore_SetCutoffFreqency(CriAdxDecCoreTag *, unsigned int, unsigned int)
INCLUDE_ASM(criAdxDec_DecodeHeader); // __int64 criAdxDec_DecodeHeader(unsigned __int16 *, unsigned int, __int64)
INCLUDE_ASM(criAdxDec_DecodeInfoLoop); // __int64 criAdxDec_DecodeInfoLoop(__int64, unsigned int, int *, _WORD *, _WORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *)
INCLUDE_ASM(criAdxDec_DecodeInfoAinf); // int criAdxDec_DecodeInfoAinf(char *, unsigned int, int *, char *, __int16 *, void *)
INCLUDE_ASM(criAdxDec_DecodeInfo); // __int64 criAdxDec_DecodeInfo(unsigned __int16 *data, signed int size, __int64 info)

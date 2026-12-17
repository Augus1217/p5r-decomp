#include "include_asm.h"
#include "app/system/itfSpeaker.h"

INCLUDE_ASM(itfMesManagerFindMessage); // char *itfMesManagerFindMessage(frFontMessageTable_tag *, char *)
INCLUDE_ASM(itfSpeakerSetList); // __int64 itfSpeakerSetList(void *pData, int count)
INCLUDE_ASM(itfSpeakerSetAltList); // __int64 itfSpeakerSetAltList(void *pData, int count)
INCLUDE_ASM(itfFontSetPtrs); // void itfFontSetPtrs(unsigned int *, itfFontPtrs_tag *)
INCLUDE_ASM(itfFontDecodeGlyphs); // __int64 itfFontDecodeGlyphs(void *, int, __int64, itfFontDecodeState_tag *)

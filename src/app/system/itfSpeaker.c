#include "include_asm.h"
#include "app/system/itfSpeaker.h"

INCLUDE_ASM(itfMesManagerFindMessage);
INCLUDE_ASM(itfSpeakerSetList);
INCLUDE_ASM(itfSpeakerSetAltList);
void itfFontSetPtrs(u32 *a0, itfFontPtrs *a1)
{
    u64 headerOffset = a0[0];
    u64 bodyOffset = a0[1] + (u32)headerOffset;
    u64 footerOffset = (u32)bodyOffset + a0[6];
    u8 *base = (u8 *)a0;

    a1->pHeader = (s64)(base + headerOffset);
    a1->pBody = (s64)(base + bodyOffset);
    a1->pFooter = (s64)(base + footerOffset);
}

INCLUDE_ASM(itfFontDecodeGlyphs);

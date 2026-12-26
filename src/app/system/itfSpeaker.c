#include "include_asm.h"
#include "app/system/itfSpeaker.h"

INCLUDE_ASM(itfMesManagerFindMessage);
INCLUDE_ASM(itfSpeakerSetList);
INCLUDE_ASM(itfSpeakerSetAltList);
void itfFontSetPtrs(u32 *pData, itfFontPtrs *pPtrs)
{
    u64 headerOffset = pData[0];
    u64 bodyOffset = pData[1] + (u32)headerOffset;
    u64 footerOffset = (u32)bodyOffset + pData[6];
    u8 *base = (u8 *)pData;

    pPtrs->pHeader = (s64)(base + headerOffset);
    pPtrs->pBody = (s64)(base + bodyOffset);
    pPtrs->pFooter = (s64)(base + footerOffset);
}

INCLUDE_ASM(itfFontDecodeGlyphs);

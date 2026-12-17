#pragma once

#include "types.h"
#include "forward.h"

struct itfFontDecodeState_tag
{
    u8 unk0[8];
    s64 pPos;
    s64 pEnd;
};
SIZE_ASSERT(itfFontDecodeState_tag, 24);
OFFSET_ASSERT(itfFontDecodeState_tag, unk0, 0);
OFFSET_ASSERT(itfFontDecodeState_tag, pPos, 8);
OFFSET_ASSERT(itfFontDecodeState_tag, pEnd, 16);

struct itfFontPtrs_tag
{
    s64 pHeader;
    s64 pBody;
    s64 pFooter;
};
SIZE_ASSERT(itfFontPtrs_tag, 24);
OFFSET_ASSERT(itfFontPtrs_tag, pHeader, 0);
OFFSET_ASSERT(itfFontPtrs_tag, pBody, 8);
OFFSET_ASSERT(itfFontPtrs_tag, pFooter, 16);

#ifdef __cplusplus
extern "C" {
#endif
char *itfMesManagerFindMessage(frFontMessageTable_tag *a0, char *a1);
s64 itfSpeakerSetList(void *pData, s32 count);
s64 itfSpeakerSetAltList(void *pData, s32 count);
void itfFontSetPtrs(u32 *a0, itfFontPtrs_tag *a1);
s64 itfFontDecodeGlyphs(void *a0, s32 a1, s64 a2, itfFontDecodeState_tag *a3);
#ifdef __cplusplus
}
#endif

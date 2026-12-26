#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct itfFontDecodeState_tag
{
    s64 pStart; ///< 0x0
    s64 pPos; ///< 0x8
    s64 pEnd; ///< 0x10
} itfFontDecodeState;
SIZE_ASSERT(itfFontDecodeState, 24);
OFFSET_ASSERT(itfFontDecodeState, pStart, 0);
OFFSET_ASSERT(itfFontDecodeState, pPos, 8);
OFFSET_ASSERT(itfFontDecodeState, pEnd, 16);

/// Size 0x18.
typedef struct itfFontPtrs_tag
{
    s64 pHeader; ///< 0x0
    s64 pBody; ///< 0x8
    s64 pFooter; ///< 0x10
} itfFontPtrs;
SIZE_ASSERT(itfFontPtrs, 24);
OFFSET_ASSERT(itfFontPtrs, pHeader, 0);
OFFSET_ASSERT(itfFontPtrs, pBody, 8);
OFFSET_ASSERT(itfFontPtrs, pFooter, 16);

#ifdef __cplusplus
extern "C" {
#endif
char *itfMesManagerFindMessage(frFontMessageTable *a0, char *a1);
s64 itfSpeakerSetList(void *pData, s32 count);
s64 itfSpeakerSetAltList(void *pData, s32 count);
void itfFontSetPtrs(u32 *pData, itfFontPtrs *pPtrs);
s64 itfFontDecodeGlyphs(void *a0, s32 a1, s64 a2, itfFontDecodeState *a3);
extern s32 itfMesDecodeCount HIDDEN;
#ifdef __cplusplus
}
#endif

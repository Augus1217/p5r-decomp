#pragma once

#include "types.h"
#include "forward.h"

struct fldSpriteCell_tag
{
    s16 posX;
    s16 posY;
    u8 kind;
    u8 unk5[3];
    s64 pData;
    s16 frameIdx;
    u8 unk12[134];
    s16 fillValue;
    u8 unk9a[2];
    f32 angle;
    u8 unka0[4];
    f32 offsetX;
    f32 offsetY;
    u8 visible;
    u8 pad_ad[3];
};
SIZE_ASSERT(fldSpriteCell_tag, 176);
OFFSET_ASSERT(fldSpriteCell_tag, posX, 0);
OFFSET_ASSERT(fldSpriteCell_tag, posY, 2);
OFFSET_ASSERT(fldSpriteCell_tag, kind, 4);
OFFSET_ASSERT(fldSpriteCell_tag, unk5, 5);
OFFSET_ASSERT(fldSpriteCell_tag, pData, 8);
OFFSET_ASSERT(fldSpriteCell_tag, frameIdx, 16);
OFFSET_ASSERT(fldSpriteCell_tag, unk12, 18);
OFFSET_ASSERT(fldSpriteCell_tag, fillValue, 152);
OFFSET_ASSERT(fldSpriteCell_tag, unk9a, 154);
OFFSET_ASSERT(fldSpriteCell_tag, angle, 156);
OFFSET_ASSERT(fldSpriteCell_tag, unka0, 160);
OFFSET_ASSERT(fldSpriteCell_tag, offsetX, 164);
OFFSET_ASSERT(fldSpriteCell_tag, offsetY, 168);
OFFSET_ASSERT(fldSpriteCell_tag, visible, 172);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldScript_CROSSWORD_START(void);
s64 fldScript_CROSSWORD_ENDSYNC(void);
s64 fldScript_CROSSWORD_RELUST(void);
s64 subGetListEnd(void);
void subCrossWordDraw(s64 a0, fldCrossWordState_tag *a1);
void subSpriteDraw(s64 a0, fldSpriteCell_tag *a1);
void sprCrossWordSaveDataReset(void);
#ifdef __cplusplus
}
#endif

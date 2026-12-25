#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xB0.
typedef struct fldSpriteCell_tag
{
    s16 posX; ///< 0x0
    s16 posY; ///< 0x2
    u8 kind; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s64 pData; ///< 0x8
    s16 frameIdx; ///< 0x10
    u8 unk12[134]; ///< 0x12
    s16 fillValue; ///< 0x98
    u8 unk9a[2]; ///< 0x9A
    f32 angle; ///< 0x9C
    u8 unka0[4]; ///< 0xA0
    f32 offsetX; ///< 0xA4
    f32 offsetY; ///< 0xA8
    u8 visible; ///< 0xAC
    u8 pad_ad[3]; ///< 0xAD
} fldSpriteCell;
SIZE_ASSERT(fldSpriteCell, 176);
OFFSET_ASSERT(fldSpriteCell, posX, 0);
OFFSET_ASSERT(fldSpriteCell, posY, 2);
OFFSET_ASSERT(fldSpriteCell, kind, 4);
OFFSET_ASSERT(fldSpriteCell, unk5, 5);
OFFSET_ASSERT(fldSpriteCell, pData, 8);
OFFSET_ASSERT(fldSpriteCell, frameIdx, 16);
OFFSET_ASSERT(fldSpriteCell, unk12, 18);
OFFSET_ASSERT(fldSpriteCell, fillValue, 152);
OFFSET_ASSERT(fldSpriteCell, unk9a, 154);
OFFSET_ASSERT(fldSpriteCell, angle, 156);
OFFSET_ASSERT(fldSpriteCell, unka0, 160);
OFFSET_ASSERT(fldSpriteCell, offsetX, 164);
OFFSET_ASSERT(fldSpriteCell, offsetY, 168);
OFFSET_ASSERT(fldSpriteCell, visible, 172);

/// Size 0x10.
typedef struct fldSubSpriteCode_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldSubSpriteCode;
SIZE_ASSERT(fldSubSpriteCode, 16);
OFFSET_ASSERT(fldSubSpriteCode, unk0, 0);
OFFSET_ASSERT(fldSubSpriteCode, unk8, 8);
OFFSET_ASSERT(fldSubSpriteCode, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldScript_CROSSWORD_START(void);
s64 fldScript_CROSSWORD_ENDSYNC(void);
s64 fldScript_CROSSWORD_RELUST(void);
s64 subGetListEnd(void);
void subCrossWordDraw(s64 a0, fldCrossWordState *a1) HIDDEN;
void subSpriteDraw(s64 a0, fldSpriteCell *a1) HIDDEN;
void sprCrossWordSaveDataReset(void);
extern fldSubSpriteCode SUB_SPRITE_CODES HIDDEN;
extern s16 fldSpriteBaseX HIDDEN;
#ifdef __cplusplus
}
#endif

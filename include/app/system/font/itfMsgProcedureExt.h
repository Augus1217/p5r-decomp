#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct itfMsgSelWindowDraw_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
    s32 drawMode; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 scaleX; ///< 0x18
    f32 scaleY; ///< 0x1C
} itfMsgSelWindowDraw;
SIZE_ASSERT(itfMsgSelWindowDraw, 32);
OFFSET_ASSERT(itfMsgSelWindowDraw, posX, 0);
OFFSET_ASSERT(itfMsgSelWindowDraw, posY, 4);
OFFSET_ASSERT(itfMsgSelWindowDraw, width, 8);
OFFSET_ASSERT(itfMsgSelWindowDraw, height, 12);
OFFSET_ASSERT(itfMsgSelWindowDraw, drawMode, 16);
OFFSET_ASSERT(itfMsgSelWindowDraw, unk14, 20);
OFFSET_ASSERT(itfMsgSelWindowDraw, scaleX, 24);
OFFSET_ASSERT(itfMsgSelWindowDraw, scaleY, 28);

#ifdef __cplusplus
extern "C" {
#endif
s32 itfMsgProcedure_SELECT(s32 id, s32 msg);
void itfMsgSelWindowCallback(s64 a0, itfMsgSelWindowDraw *a1) HIDDEN;
#ifdef __cplusplus
}
#endif

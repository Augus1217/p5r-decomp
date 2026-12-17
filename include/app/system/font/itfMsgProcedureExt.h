#pragma once

#include "types.h"
#include "forward.h"

struct itfMsgSelWindowDraw_tag
{
    f32 posX;
    f32 posY;
    f32 width;
    f32 height;
    s32 drawMode;
    u8 unk14[4];
    f32 scaleX;
    f32 scaleY;
};
SIZE_ASSERT(itfMsgSelWindowDraw_tag, 32);
OFFSET_ASSERT(itfMsgSelWindowDraw_tag, posX, 0);
OFFSET_ASSERT(itfMsgSelWindowDraw_tag, posY, 4);
OFFSET_ASSERT(itfMsgSelWindowDraw_tag, width, 8);
OFFSET_ASSERT(itfMsgSelWindowDraw_tag, height, 12);
OFFSET_ASSERT(itfMsgSelWindowDraw_tag, drawMode, 16);
OFFSET_ASSERT(itfMsgSelWindowDraw_tag, unk14, 20);
OFFSET_ASSERT(itfMsgSelWindowDraw_tag, scaleX, 24);
OFFSET_ASSERT(itfMsgSelWindowDraw_tag, scaleY, 28);

#ifdef __cplusplus
extern "C" {
#endif
s32 itfMsgProcedure_SELECT(s32 id, s32 msg);
void itfMsgSelWindowCallback(s64 a0, itfMsgSelWindowDraw_tag *a1);
#ifdef __cplusplus
}
#endif

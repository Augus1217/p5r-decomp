#pragma once

#include "types.h"
#include "forward.h"

struct itfMsgDrawPos_tag
{
    u8 unk0[24];
    f32 posX;
    f32 posY;
    u8 unk20[412];
    f32 scale;
};
SIZE_ASSERT(itfMsgDrawPos_tag, 448);
OFFSET_ASSERT(itfMsgDrawPos_tag, unk0, 0);
OFFSET_ASSERT(itfMsgDrawPos_tag, posX, 24);
OFFSET_ASSERT(itfMsgDrawPos_tag, posY, 28);
OFFSET_ASSERT(itfMsgDrawPos_tag, unk20, 32);
OFFSET_ASSERT(itfMsgDrawPos_tag, scale, 444);

#ifdef __cplusplus
extern "C" {
#endif
void drawMsgWindowCallback_GREETING(void *pData, itfMsgDrawPos_tag *a1);
#ifdef __cplusplus
}
#endif

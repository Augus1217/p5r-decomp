#pragma once

#include "types.h"
#include "forward.h"
#include "app/system/itfSelect.h"

/// Size 0x1C0.
typedef struct itfMsgDrawPos_tag
{
    u8 unk0[24]; ///< 0x0
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    u8 unk20[204]; ///< 0x20
    itfGreetingSprite sprite; ///< 0xEC
    u8 unk120[156]; ///< 0x120
    f32 scale; ///< 0x1BC
} itfMsgDrawPos;
SIZE_ASSERT(itfMsgDrawPos, 448);
OFFSET_ASSERT(itfMsgDrawPos, unk0, 0);
OFFSET_ASSERT(itfMsgDrawPos, posX, 24);
OFFSET_ASSERT(itfMsgDrawPos, posY, 28);
OFFSET_ASSERT(itfMsgDrawPos, unk20, 32);
OFFSET_ASSERT(itfMsgDrawPos, sprite, 236);
OFFSET_ASSERT(itfMsgDrawPos, unk120, 288);
OFFSET_ASSERT(itfMsgDrawPos, scale, 444);

#ifdef __cplusplus
extern "C" {
#endif
void drawMsgWindowCallback_GREETING(void *pData, itfMsgDrawPos *pPos) HIDDEN;
#ifdef __cplusplus
}
#endif

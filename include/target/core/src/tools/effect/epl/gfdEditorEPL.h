#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10B0.
typedef struct gfdWidgetTimeLineNode_tag
{
    u8 unk0[2952]; ///< 0x0
    char nameBuf[256]; ///< 0xB88
    s32 mode; ///< 0xC88
    u8 unkc8c[988]; ///< 0xC8C
    s32 timeValues[14]; ///< 0x1068
    s64 userData; ///< 0x10A0
    s32 frameCount; ///< 0x10A8
    u8 unk10ac[4]; ///< 0x10AC
} gfdWidgetTimeLineNode;
SIZE_ASSERT(gfdWidgetTimeLineNode, 4272);
OFFSET_ASSERT(gfdWidgetTimeLineNode, unk0, 0);
OFFSET_ASSERT(gfdWidgetTimeLineNode, nameBuf, 2952);
OFFSET_ASSERT(gfdWidgetTimeLineNode, mode, 3208);
OFFSET_ASSERT(gfdWidgetTimeLineNode, unkc8c, 3212);
OFFSET_ASSERT(gfdWidgetTimeLineNode, timeValues, 4200);
OFFSET_ASSERT(gfdWidgetTimeLineNode, userData, 4256);
OFFSET_ASSERT(gfdWidgetTimeLineNode, frameCount, 4264);
OFFSET_ASSERT(gfdWidgetTimeLineNode, unk10ac, 4268);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEditorEPLWidgetPartsTimeLineNodeAddPartsKindComponent(gfdWidgetTimeLineNode *pTimeNode, gfdEPLLeaf *pEPLLeaf) HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

struct gfdWidgetTimeLineNode_tag
{
    u8 unk0[3208];
    s32 mode;
    u8 unkc8c[1044];
    s64 userData;
    s32 frameCount;
    u8 unk10ac[4];
};
SIZE_ASSERT(gfdWidgetTimeLineNode_tag, 4272);
OFFSET_ASSERT(gfdWidgetTimeLineNode_tag, unk0, 0);
OFFSET_ASSERT(gfdWidgetTimeLineNode_tag, mode, 3208);
OFFSET_ASSERT(gfdWidgetTimeLineNode_tag, unkc8c, 3212);
OFFSET_ASSERT(gfdWidgetTimeLineNode_tag, userData, 4256);
OFFSET_ASSERT(gfdWidgetTimeLineNode_tag, frameCount, 4264);
OFFSET_ASSERT(gfdWidgetTimeLineNode_tag, unk10ac, 4268);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEditorEPLWidgetPartsTimeLineNodeAddPartsKindComponent(gfdWidgetTimeLineNode_tag *pTimeNode, gfdEPLLeaf_tag *pEPLLeaf);
#ifdef __cplusplus
}
#endif

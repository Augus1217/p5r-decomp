#pragma once

#include "types.h"
#include "forward.h"

struct gfdResourceObject_tag
{
    s64 pNode;
    u8 unk8[32];
    s32 resourceKind;
    u8 unk2c[4];
    void *pBuffer;
    u8 ownsBuffer;
    u8 unk39[7];
};
SIZE_ASSERT(gfdResourceObject_tag, 64);
OFFSET_ASSERT(gfdResourceObject_tag, pNode, 0);
OFFSET_ASSERT(gfdResourceObject_tag, unk8, 8);
OFFSET_ASSERT(gfdResourceObject_tag, resourceKind, 40);
OFFSET_ASSERT(gfdResourceObject_tag, unk2c, 44);
OFFSET_ASSERT(gfdResourceObject_tag, pBuffer, 48);
OFFSET_ASSERT(gfdResourceObject_tag, ownsBuffer, 56);
OFFSET_ASSERT(gfdResourceObject_tag, unk39, 57);

#ifdef __cplusplus
extern "C" {
#endif
void gfdFontSystemInitialize(void);
void gfdTextureDefaultRelease(void);
gfdFont_tag *gfdFontCreateSystemFont(u32 type, gfdFontParams_tag *pParams);
s64 gfdResourceRelease(gfdResourceObject_tag *a0);
#ifdef __cplusplus
}
#endif

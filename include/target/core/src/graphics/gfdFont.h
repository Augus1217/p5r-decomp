#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct gfdResourceObject_tag
{
    s64 pNode; ///< 0x0
    u32 mutex; ///< 0x8
    u8 unkc[28]; ///< 0xC
    s32 resourceKind; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    void *pBuffer; ///< 0x30
    u8 ownsBuffer; ///< 0x38
    u8 unk39[7]; ///< 0x39
} gfdResourceObject;
SIZE_ASSERT(gfdResourceObject, 64);
OFFSET_ASSERT(gfdResourceObject, pNode, 0);
OFFSET_ASSERT(gfdResourceObject, mutex, 8);
OFFSET_ASSERT(gfdResourceObject, unkc, 12);
OFFSET_ASSERT(gfdResourceObject, resourceKind, 40);
OFFSET_ASSERT(gfdResourceObject, unk2c, 44);
OFFSET_ASSERT(gfdResourceObject, pBuffer, 48);
OFFSET_ASSERT(gfdResourceObject, ownsBuffer, 56);
OFFSET_ASSERT(gfdResourceObject, unk39, 57);

#ifdef __cplusplus
extern "C" {
#endif
void gfdFontSystemInitialize(void);
void gfdTextureDefaultRelease(void);
gfdFont *gfdFontCreateSystemFont(u32 type, gfdFontParams *pParams);
s64 gfdResourceRelease(gfdResourceObject *a0);
extern gfdTexture *gfdDefaultTexture HIDDEN;
#ifdef __cplusplus
}
#endif

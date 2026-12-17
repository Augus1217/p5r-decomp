#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xE8.
typedef struct btlCutsceneCmdExitPackage_tag
{
    u8 unk0[200]; ///< 0x0
    s64 unkc8; ///< 0xC8
    s64 pSlot; ///< 0xD0
    s64 unkd8; ///< 0xD8
    s32 unke0; ///< 0xE0
    u8 pad_e4[4]; ///< 0xE4
} btlCutsceneCmdExitPackage;
SIZE_ASSERT(btlCutsceneCmdExitPackage, 232);
OFFSET_ASSERT(btlCutsceneCmdExitPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdExitPackage, unkc8, 200);
OFFSET_ASSERT(btlCutsceneCmdExitPackage, pSlot, 208);
OFFSET_ASSERT(btlCutsceneCmdExitPackage, unkd8, 216);
OFFSET_ASSERT(btlCutsceneCmdExitPackage, unke0, 224);

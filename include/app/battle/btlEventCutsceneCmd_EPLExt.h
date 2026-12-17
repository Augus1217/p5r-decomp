#pragma once

#include "types.h"
#include "forward.h"

struct btlCutsceneCmdExitPackage_tag
{
    u8 unk0[200];
    s64 unkc8;
    s64 pSlot;
    s64 unkd8;
    s32 unke0;
    u8 pad_e4[4];
};
SIZE_ASSERT(btlCutsceneCmdExitPackage_tag, 232);
OFFSET_ASSERT(btlCutsceneCmdExitPackage_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdExitPackage_tag, unkc8, 200);
OFFSET_ASSERT(btlCutsceneCmdExitPackage_tag, pSlot, 208);
OFFSET_ASSERT(btlCutsceneCmdExitPackage_tag, unkd8, 216);
OFFSET_ASSERT(btlCutsceneCmdExitPackage_tag, unke0, 224);

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_crdSet.h"

namespace btl { namespace event { 
/// Size 0xC0.
class CutsceneCmd_Unit_Cylinder : public CutsceneCmd_Unit_crdSet
{
public:
    virtual ~CutsceneCmd_Unit_Cylinder();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Unit_Cylinder();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Cylinder, 192);

/// Size 0x18.
typedef struct btlListHead_tag
{
    void *pNext; ///< 0x0
    s64 pHead; ///< 0x8
    s32 count; ///< 0x10
    u8 unk14[4]; ///< 0x14
} btlListHead;
SIZE_ASSERT(btlListHead, 24);
OFFSET_ASSERT(btlListHead, pNext, 0);
OFFSET_ASSERT(btlListHead, pHead, 8);
OFFSET_ASSERT(btlListHead, count, 16);
OFFSET_ASSERT(btlListHead, unk14, 20);

/// Size 0x18.
typedef struct btlPointerListHead_tag
{
    void *pHead; ///< 0x0
    s64 pTail; ///< 0x8
    s32 count; ///< 0x10
    u8 unk14[4]; ///< 0x14
} btlPointerListHead;
SIZE_ASSERT(btlPointerListHead, 24);
OFFSET_ASSERT(btlPointerListHead, pHead, 0);
OFFSET_ASSERT(btlPointerListHead, pTail, 8);
OFFSET_ASSERT(btlPointerListHead, count, 16);
OFFSET_ASSERT(btlPointerListHead, unk14, 20);

extern "C" {
extern const char *gameCutsceneCmdCamTargetLabel HIDDEN;
}

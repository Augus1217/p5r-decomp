#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x28.
class btlCutsceneGroup : public gfw::MemObject
{
public:
    btlCutsceneList m_List; ///< 0x8

    virtual ~btlCutsceneGroup();
    btlCutsceneGroup();
};
SIZE_ASSERT(btlCutsceneGroup, 40);
OFFSET_ASSERT(btlCutsceneGroup, m_List, 8);

/// Size 0x20.
class btlCutsceneListData_tag
{
public:
    s64 listHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlCutsceneListData_tag();
};
SIZE_ASSERT(btlCutsceneListData, 32);
OFFSET_ASSERT(btlCutsceneListData, listHead, 8);
OFFSET_ASSERT(btlCutsceneListData, unk10, 16);
OFFSET_ASSERT(btlCutsceneListData, unk18, 24);

extern "C" {
bool btlResultIsState5(btlResultContext *pContext);
void btlResultSetState3(btlResultContext *pContext);
void btlResultSetState6(btlResultContext *pContext);
bool btlResultIsNotState6(btlResultContext *pContext);
s64 btlResultGetSeq(void) HIDDEN;
extern const char *btlCutsceneGroupVtbl HIDDEN;
extern const char *btlCutsceneListVtbl HIDDEN;
}

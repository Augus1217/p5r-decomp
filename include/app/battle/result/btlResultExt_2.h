#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x8.
class btlCutsceneEntryOwner_tag
{
public:
    virtual ~btlCutsceneEntryOwner_tag();
};
SIZE_ASSERT(btlCutsceneEntryOwner, 8);

/// Size 0x30.
typedef struct btlCutsceneEntry_tag
{
    btlCutsceneEntry *pNext; ///< 0x0
    u8 unk8[16]; ///< 0x8
    gfw::SmartPointerBase *pAllocator; ///< 0x18
    gfw::SmartPointerBase *pSmartNode; ///< 0x20
    btlCutsceneEntryOwner *pOwner; ///< 0x28
} btlCutsceneEntry;
SIZE_ASSERT(btlCutsceneEntry, 48);
OFFSET_ASSERT(btlCutsceneEntry, pNext, 0);
OFFSET_ASSERT(btlCutsceneEntry, unk8, 8);
OFFSET_ASSERT(btlCutsceneEntry, pAllocator, 24);
OFFSET_ASSERT(btlCutsceneEntry, pSmartNode, 32);
OFFSET_ASSERT(btlCutsceneEntry, pOwner, 40);

/// Size 0x28.
class btlCutsceneGroup : public gfw::MemObject
{
public:
    s64 m_pVtbl; ///< 0x8
    btlCutsceneEntry *m_pHead; ///< 0x10
    s64 m_pTail; ///< 0x18
    s32 m_Num; ///< 0x20
    u8 m_unk24[4]; ///< 0x24

    virtual ~btlCutsceneGroup();
    btlCutsceneGroup();
};
SIZE_ASSERT(btlCutsceneGroup, 40);
OFFSET_ASSERT(btlCutsceneGroup, m_pVtbl, 8);
OFFSET_ASSERT(btlCutsceneGroup, m_pHead, 16);
OFFSET_ASSERT(btlCutsceneGroup, m_pTail, 24);
OFFSET_ASSERT(btlCutsceneGroup, m_Num, 32);
OFFSET_ASSERT(btlCutsceneGroup, m_unk24, 36);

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

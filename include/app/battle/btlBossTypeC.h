#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/boss/btlBoss_BANK.h"

namespace btl { 
/// Size 0x38.
class BossTypeC : public Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    s64 m_unk28; ///< 0x28
    s32 m_unk30; ///< 0x30
    u8 m_unk34[4]; ///< 0x34

    virtual s64 IsSuspended();
    virtual s64 IsFinished();
    s64 Initialize();
    void CheckTargetUnit(s64 a0, btlBossActionData *a1);
    s64 IsBusy();
    s64 IsSkippable();
    void ReleaseFormationEntries(btlBossCReleaseState *a0);
    virtual bool GetPhase();
    void FinalizeEntries(btlBossCFinalizeState *state);
    ~BossTypeC();
};
}
SIZE_ASSERT(btl::BossTypeC, 56);
OFFSET_ASSERT(btl::BossTypeC, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::BossTypeC, m_unk28, 40);
OFFSET_ASSERT(btl::BossTypeC, m_unk30, 48);
OFFSET_ASSERT(btl::BossTypeC, m_unk34, 52);

/// Size 0x28.
typedef struct btlBossCFinalizeEntry_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossCFinalizeHandle *pHandle; ///< 0x20
} btlBossCFinalizeEntry;
SIZE_ASSERT(btlBossCFinalizeEntry, 40);
OFFSET_ASSERT(btlBossCFinalizeEntry, pNext, 0);
OFFSET_ASSERT(btlBossCFinalizeEntry, pHandle, 32);

/// Size 0x10.
typedef struct btlBossCFinalizeHandle_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCFinalizeHandle;
SIZE_ASSERT(btlBossCFinalizeHandle, 16);
OFFSET_ASSERT(btlBossCFinalizeHandle, pVtbl, 0);
OFFSET_ASSERT(btlBossCFinalizeHandle, pPrev, 8);

/// Size 0x138.
typedef struct btlBossCFinalizeState_tag
{
    u8 pVtbl[304]; ///< 0x0
    btlBossCFinalizeEntry *pEntryList; ///< 0x130
} btlBossCFinalizeState;
SIZE_ASSERT(btlBossCFinalizeState, 312);
OFFSET_ASSERT(btlBossCFinalizeState, pVtbl, 0);
OFFSET_ASSERT(btlBossCFinalizeState, pEntryList, 304);

/// Size 0x28.
typedef struct btlBossCReleaseEntry_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossCReleaseHandle *pHandle; ///< 0x20
} btlBossCReleaseEntry;
SIZE_ASSERT(btlBossCReleaseEntry, 40);
OFFSET_ASSERT(btlBossCReleaseEntry, pNext, 0);
OFFSET_ASSERT(btlBossCReleaseEntry, pHandle, 32);

/// Size 0x10.
typedef struct btlBossCReleaseHandle_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCReleaseHandle;
SIZE_ASSERT(btlBossCReleaseHandle, 16);
OFFSET_ASSERT(btlBossCReleaseHandle, pVtbl, 0);
OFFSET_ASSERT(btlBossCReleaseHandle, pPrev, 8);

/// Size 0x138.
typedef struct btlBossCReleaseState_tag
{
    u8 pVtbl[304]; ///< 0x0
    btlBossCReleaseEntry *pEntryList; ///< 0x130
} btlBossCReleaseState;
SIZE_ASSERT(btlBossCReleaseState, 312);
OFFSET_ASSERT(btlBossCReleaseState, pVtbl, 0);
OFFSET_ASSERT(btlBossCReleaseState, pEntryList, 304);

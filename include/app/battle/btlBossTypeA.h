#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/boss/btlBoss_BANK.h"

namespace btl { 
/// Size 0x38.
class BossTypeA : public Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    s64 m_unk28; ///< 0x28
    s32 m_unk30; ///< 0x30
    u8 m_unk34[4]; ///< 0x34

    virtual s64 IsFinished();
    void Initialize(btlBossInitState *pkg);
    void CreateFormationFilename(btlBossFormationState *state, btl::Package *package);
    void ReleaseEntries(btlBossReleaseState *a0);
    s64 IsSkippable();
    bool IsHeroTarget(s64 pkg, btlBossActionData *spAction);
    ~BossTypeA();
    s64 IsActive();
};
}
SIZE_ASSERT(btl::BossTypeA, 56);
OFFSET_ASSERT(btl::BossTypeA, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::BossTypeA, m_unk28, 40);
OFFSET_ASSERT(btl::BossTypeA, m_unk30, 48);
OFFSET_ASSERT(btl::BossTypeA, m_unk34, 52);

/// Size 0x278.
typedef struct btlBossFormationState_tag
{
    u8 pVtbl[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} btlBossFormationState;
SIZE_ASSERT(btlBossFormationState, 632);
OFFSET_ASSERT(btlBossFormationState, pVtbl, 0);
OFFSET_ASSERT(btlBossFormationState, stateFlags, 624);

/// Size 0x278.
typedef struct btlBossInitState_tag
{
    u8 pVtbl[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} btlBossInitState;
SIZE_ASSERT(btlBossInitState, 632);
OFFSET_ASSERT(btlBossInitState, pVtbl, 0);
OFFSET_ASSERT(btlBossInitState, stateFlags, 624);

/// Size 0x28.
typedef struct btlBossReleaseStateData_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossReleaseStateLink *unk20; ///< 0x20
} btlBossReleaseStateData;
SIZE_ASSERT(btlBossReleaseStateData, 40);
OFFSET_ASSERT(btlBossReleaseStateData, unk0, 0);
OFFSET_ASSERT(btlBossReleaseStateData, unk20, 32);

/// Size 0x10.
typedef struct btlBossReleaseStateLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossReleaseStateLink;
SIZE_ASSERT(btlBossReleaseStateLink, 16);
OFFSET_ASSERT(btlBossReleaseStateLink, unk0, 0);
OFFSET_ASSERT(btlBossReleaseStateLink, unk8, 8);

/// Size 0x138.
typedef struct btlBossReleaseState_tag
{
    u8 pVtbl[304]; ///< 0x0
    btlBossReleaseStateData *pEntryList; ///< 0x130
} btlBossReleaseState;
SIZE_ASSERT(btlBossReleaseState, 312);
OFFSET_ASSERT(btlBossReleaseState, pVtbl, 0);
OFFSET_ASSERT(btlBossReleaseState, pEntryList, 304);
